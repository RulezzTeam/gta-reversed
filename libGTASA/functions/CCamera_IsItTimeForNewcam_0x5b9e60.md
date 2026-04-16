# Function: `IsItTimeForNewcam`

> **Qualified Name:** `CCamera::IsItTimeForNewcam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9e60` |
| **Signature** | `bool IsItTimeForNewcam(CCamera * this, Int32 MovieCamMode, Int32 TimeWhenStarted)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 698 |
| **Body Range** | `0x5b9e60` .. `0x5ba947` |

## Function Metadata

**Comment:**

Camera.cpp:11450
DWARF DIE: 962d9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsItTimeForNewcam(CCamera * this, Int32 MovieCamMode, Int32 TimeWhenStarted)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9e60
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsItTimeForNewcam(CCamera * this, Int32 MovieCamMode, Int32 TimeWhenStarted)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CinemaCamera @ 0x330bb0 | CPad
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: Process_DW_HeliChaseCam @ 0x5ac06c | CCam
 * CALLEE: Process_DW_CamManCam @ 0x5acc74 | CCam
 * CALLEE: Process_DW_BirdyCam @ 0x5ad3cc | CCam
 * CALLEE: Process_DW_PlaneSpotterCam @ 0x5add24 | CCam
 * CALLEE: Process_DW_PlaneCam1 @ 0x5ae2d0 | CCam
 * CALLEE: Process_DW_PlaneCam2 @ 0x5ae7cc | CCam
 * CALLEE: Process_DW_PlaneCam3 @ 0x5aecb4 | CCam
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11450
   DWARF DIE: 962d9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsItTimeForNewcam(CCamera * this, Int32 MovieCamMode, Int32
   TimeWhenStarted) */

bool __thiscall CCamera::IsItTimeForNewcam(CCamera *this,Int32 MovieCamMode,Int32 TimeWhenStarted)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  Int16 IVar3;
  CPad *this_00;
  CVehicle *pCVar4;
  CVector *pCVar5;
  uint uVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector CVar12;
  CVector local_60;
  
                    /* Unresolved local var: float maxTimeForAnyCam@[???]
                       Unresolved local var: float aNewReasonableMaxTimeForSomeCams@[???]
                       Unresolved local var: bool
                       gRightStickCinematicCameraSwitchReturnedToZero@[???]
                       Unresolved local var: float NearClipCarOnFloor@[???]
                       Unresolved local var: float NearClipWheelCam@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float tExpired@[???]
                       Unresolved local var: float stickRange@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float stickXAbs@[???]
                       Unresolved local var: CVector Diff@[???] */
  if (MovieCamMode < 0) {
    return true;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar8 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  fVar8 = fVar8 - (float)TimeWhenStarted;
  if (20000.0 < fVar8) {
    return true;
  }
  this_00 = CPad::GetPad(0);
  IVar3 = CPad::CinemaCamera(this_00);
  fVar9 = ABS((float)(int)IVar3);
  if (fVar9 <= 32.0) {
    IsItTimeForNewcam(int,int)::gRightStickCinematicCameraSwitchReturnedToZero = 0;
  }
  else if ((96.0 < fVar9) &&
          ((IsItTimeForNewcam(int,int)::gRightStickCinematicCameraSwitchReturnedToZero & 1) == 0)) {
    gCinematicModeSwitchDir = -1;
    if (0 < IVar3) {
      gCinematicModeSwitchDir = '\x01';
    }
    IsItTimeForNewcam(int,int)::gRightStickCinematicCameraSwitchReturnedToZero = 1;
    return true;
  }
  switch(MovieCamMode) {
  case 0:
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar4 = FindPlayerVehicle(-1,false);
    if (pCVar4 != (CVehicle *)0x0) {
      if ((pCVar4->m_baseVehicleType == 5) && (this->pTargetEntity->m_nModelIndex != 0x1cc)) {
        return true;
      }
      if ((pCVar4->super_CPhysical).super_CEntity.m_nModelIndex == 0x1b0) {
        return true;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (this->pTargetEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(this->pTargetEntity->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      bVar2 = CWorld::GetIsLineOfSightClear
                        (&pCVar1->m_translate,&this->Cams[this->ActiveCam].Source,true,false,false,
                         false,false,false,false);
      if (!bVar2) {
        return true;
      }
    }
    if (CTimer::m_snTimeInMilliseconds <= TimeWhenStarted + 5000U) {
LAB_005ba910:
      RwCameraSetNearClipPlane(Scene.camera,0.15);
      return false;
    }
    break;
  case 1:
    if (15000.0 < fVar8) {
      return true;
    }
    pCVar4 = FindPlayerVehicle(-1,false);
    if (((pCVar4 != (CVehicle *)0x0) &&
        (pCVar4 = FindPlayerVehicle(-1,false), pCVar4->m_baseVehicleType == 5)) &&
       (this->pTargetEntity->m_nModelIndex != 0x1cc)) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
    local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                       false);
    if (!bVar2) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
    fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0);
    if (fVar11 <= 40.0) {
      fVar8 = 4.5;
LAB_005ba93c:
      if (fVar11 < fVar8) {
        return true;
      }
      return false;
    }
    pCVar5 = FindPlayerSpeed(-1);
    fVar10 = 4.5;
    goto LAB_005ba69c;
  case 2:
    if ((fVar8 <= 15000.0) &&
       (((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)0x0 ||
         (pCVar4 = FindPlayerVehicle(-1,false), pCVar4->m_baseVehicleType != 5)) ||
        (this->pTargetEntity->m_nModelIndex == 0x1cc)))) {
      CVar12 = FindPlayerCoors(-1);
      local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
      bVar2 = CWorld::GetIsLineOfSightClear
                        (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                         false);
      if (!bVar2) {
        return true;
      }
      CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
      fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
      fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0);
      if (fVar11 < 2.0) {
                    /* Begin: lexical_block_13
                       Unresolved local var: float TempNearClip@[???] */
                    /* Begin: inline void SetNearClipScript(CCamera * this, float NearClipValue) */
        this->m_fNearClipScript = fVar11 * 0.5;
        this->m_bUseNearClipScript = true;
      }
      if (fVar11 <= 29.0) {
        if (fVar11 < 2.0) {
          return true;
        }
      }
      else {
        pCVar5 = FindPlayerSpeed(-1);
        if (fVar11 < 2.0) {
          return true;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (0.0 < fVar9 * (pCVar5->super_RwV3d).y + (pCVar5->super_RwV3d).x * fVar8 +
                  (pCVar5->super_RwV3d).z * 0.0) {
          return true;
        }
      }
      goto LAB_005ba910;
    }
    break;
  case 3:
    if (fVar8 <= 15000.0) {
      CVar12 = FindPlayerCoors(-1);
      local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
      bVar2 = CWorld::GetIsLineOfSightClear
                        (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                         false);
      if (!bVar2) {
        return true;
      }
      CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
      fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0) <= 48.0) ||
         (pCVar5 = FindPlayerSpeed(-1),
         fVar9 * (pCVar5->super_RwV3d).y + (pCVar5->super_RwV3d).x * fVar8 +
         (pCVar5->super_RwV3d).z * 0.0 <= 0.0)) goto LAB_005ba910;
    }
    break;
  case 4:
  case 6:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar6 = TimeWhenStarted + 3000;
    goto LAB_005ba8f0;
  case 5:
    if ((fVar8 <= 15000.0) &&
       (((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)0x0 ||
         (pCVar4 = FindPlayerVehicle(-1,false), pCVar4->m_baseVehicleType != 5)) ||
        (this->pTargetEntity->m_nModelIndex == 0x1cc)))) {
      CVar12 = FindPlayerCoors(-1);
      local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
      bVar2 = CWorld::GetIsLineOfSightClear
                        (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                         false);
      if (!bVar2) {
        return true;
      }
      CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
      fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if (SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0) <= 38.0) {
        return false;
      }
      pCVar5 = FindPlayerSpeed(-1);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (fVar9 * (pCVar5->super_RwV3d).y + (pCVar5->super_RwV3d).x * fVar8 +
          (pCVar5->super_RwV3d).z * 0.0 <= 0.0) {
        return false;
      }
    }
    break;
  case 7:
    if (CTimer::m_snTimeInMilliseconds <= TimeWhenStarted + 2000U) {
      return false;
    }
    pCVar4 = FindPlayerVehicle(-1,false);
    bVar2 = CEntity::GetIsOnScreen((CEntity *)pCVar4);
    if (bVar2) {
      return false;
    }
    return true;
  case 8:
    if ((fVar8 <= 15000.0) &&
       (((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)0x0 ||
         (pCVar4 = FindPlayerVehicle(-1,false), pCVar4->m_baseVehicleType != 5)) ||
        (this->pTargetEntity->m_nModelIndex == 0x1cc)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (this->pTargetEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(this->pTargetEntity->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      bVar2 = CWorld::GetIsLineOfSightClear
                        (&pCVar1->m_translate,&this->Cams[this->ActiveCam].Source,true,false,false,
                         false,false,false,false);
      if (bVar2) {
        if (CTimer::m_snTimeInMilliseconds <= TimeWhenStarted + 1000U) {
                    /* Begin: inline void SetNearClipScript(CCamera * this, float NearClipValue) */
          this->m_fNearClipScript = 0.6;
          this->m_bUseNearClipScript = true;
          return false;
        }
        return true;
      }
      return true;
    }
    break;
  default:
    goto switchD_005b9f60_caseD_9;
  case 0xf:
    if (15000.0 < fVar8) {
      return true;
    }
    pCVar4 = FindPlayerVehicle(-1,false);
    if (pCVar4 == (CVehicle *)0x0) {
      return false;
    }
    CVar12 = FindPlayerCoors(-1);
    local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                       false);
    if (!bVar2) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
    fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0);
    if (fVar11 <= 44.0) {
      fVar8 = 3.0;
      goto LAB_005ba93c;
    }
    pCVar5 = FindPlayerSpeed(-1);
    fVar10 = 3.0;
    goto LAB_005ba69c;
  case 0x10:
    if (15000.0 < fVar8) {
      return true;
    }
    pCVar4 = FindPlayerVehicle(-1,false);
    if (pCVar4 == (CVehicle *)0x0) {
      return false;
    }
    CVar12 = FindPlayerCoors(-1);
    local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                       false);
    if (!bVar2) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
    fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0);
    if (50.0 < fVar8) {
      return true;
    }
    fVar9 = 3.0;
    goto LAB_005ba7f8;
  case 0x11:
    if (15000.0 < fVar8) {
      return true;
    }
    pCVar4 = FindPlayerVehicle(-1,false);
    if (pCVar4 == (CVehicle *)0x0) {
      return false;
    }
    CVar12 = FindPlayerCoors(-1);
    local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                       false);
    if (!bVar2) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
    fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0);
    if (fVar11 <= 50.0) {
      fVar8 = 2.0;
      goto LAB_005ba93c;
    }
    pCVar5 = FindPlayerSpeed(-1);
    fVar10 = 2.0;
LAB_005ba69c:
    if (fVar11 < fVar10) {
      return true;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.0 < fVar9 * (pCVar5->super_RwV3d).y + (pCVar5->super_RwV3d).x * fVar8 +
              (pCVar5->super_RwV3d).z * 0.0) {
      return true;
    }
switchD_005b9f60_caseD_9:
    return false;
  case 0x12:
    if (15000.0 < fVar8) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
    local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                       false);
    if (!bVar2) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
    fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = CVar12.super_RwV3d.z - (this->m_vecFixedModeSource).super_RwV3d.z;
    fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar11 * fVar11);
    if (57.0 < fVar8) {
      return true;
    }
    fVar9 = 1.0;
    goto LAB_005ba7f8;
  case 0x13:
    if (15000.0 < fVar8) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
    local_60.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar12.super_RwV3d.x;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_60,&this->m_vecFixedModeSource,true,false,false,false,false,false,
                       false);
    if (!bVar2) {
      return true;
    }
    CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar12.super_RwV3d.y - (this->m_vecFixedModeSource).super_RwV3d.y;
    fVar8 = CVar12.super_RwV3d.x - (this->m_vecFixedModeSource).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 0.0);
    if (36.0 < fVar8) {
      return true;
    }
    fVar9 = 2.0;
LAB_005ba7f8:
    if (fVar9 <= fVar8) {
      return false;
    }
    return true;
  case 0x14:
    bVar2 = CCam::Process_DW_HeliChaseCam(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x15:
    bVar2 = CCam::Process_DW_CamManCam(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x16:
    bVar2 = CCam::Process_DW_BirdyCam(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x17:
    bVar2 = CCam::Process_DW_PlaneSpotterCam(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x18:
  case 0x19:
    TheCamera.m_bUseNearClipScript = false;
    break;
  case 0x1a:
    bVar2 = CCam::Process_DW_PlaneCam1(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x1b:
    bVar2 = CCam::Process_DW_PlaneCam2(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x1c:
    bVar2 = CCam::Process_DW_PlaneCam3(this->Cams + this->ActiveCam,false);
    if (bVar2) {
      return false;
    }
    break;
  case 0x1d:
    uVar6 = TimeWhenStarted + 5000;
LAB_005ba8f0:
    if (uVar6 < CTimer::m_snTimeInMilliseconds) {
      return true;
    }
    goto switchD_005b9f60_caseD_9;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9e88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x5b9e88` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b9e9c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 3 | `0x5b9ea4` | **CALLOTHER** | `(unique, 0x10000bbd, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x5b9ea4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bbd, 4)` | Type cast without changing bit representation |
| 5 | `0x5b9ea8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 6 | `0x5b9eb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x469c4000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 7 | `0x5b9eb0` | **CBRANCH** | `` | `(ram, 0x5b9ed8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b9eb4` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5b9eb4` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b9eb4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5b9eb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5b9eb4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5b9eb8` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 14 | `0x5b9eb8` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 15 | `0x5b9eb8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 16 | `0x5b9eb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x5b9eb8` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 18 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 21 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 22 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 23 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 25 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 27 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 28 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 29 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 30 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 31 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 34 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 35 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 36 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 38 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 41 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 42 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 43 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 44 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 45 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 48 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 49 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 50 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 52 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 55 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 56 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 57 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 58 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 59 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 62 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 63 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 64 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 66 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 69 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 70 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 71 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 73 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 76 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 77 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 78 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 80 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 83 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 84 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 85 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 86 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 87 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 90 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 91 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 92 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 93 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 94 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 97 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 98 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 99 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 100 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 101 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 104 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 105 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 106 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 108 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 109 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 111 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 112 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 113 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 114 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 115 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 118 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 119 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 120 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 121 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 122 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 125 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 126 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 127 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 128 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 129 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 132 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 133 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 134 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 135 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 136 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 139 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 140 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 141 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 142 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 143 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 144 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 146 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 147 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 148 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 149 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 150 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 153 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 154 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 155 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 156 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 157 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 158 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 160 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 161 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 162 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 163 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 164 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 165 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 167 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 168 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 169 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 170 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 171 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 172 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 174 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 175 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 176 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 177 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 178 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 179 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 180 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(unique, 0x39c00, 1)` | Direct copy/assignment of a value |
| 182 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 183 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 184 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 185 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 186 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 188 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 189 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 190 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 191 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 192 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 193 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 195 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 196 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 197 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 198 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 199 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 200 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 201 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 202 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 203 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 204 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 205 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 206 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 207 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 208 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 209 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 210 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 211 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 212 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 213 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 214 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 215 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 216 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 217 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 218 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 219 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 220 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 221 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 222 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 223 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 224 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 225 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 226 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 227 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 228 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 229 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 230 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 231 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 232 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 233 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 234 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 235 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 236 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 237 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 238 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 239 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 241 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 242 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 243 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 244 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 245 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 246 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 247 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 248 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 249 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 250 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 251 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 252 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 253 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 254 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 255 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 256 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 257 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 258 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 259 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 260 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 261 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 262 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 263 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 265 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 266 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 267 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 268 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 269 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 270 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 271 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 272 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 273 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 274 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 275 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 276 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 277 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 278 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 279 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 280 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 281 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 282 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 283 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 284 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 285 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 286 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 287 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 288 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 289 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 290 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 291 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 292 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 293 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 294 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 295 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 296 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 297 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 298 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 300 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 301 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 302 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 303 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 304 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 305 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 306 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 307 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 308 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 309 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 310 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 311 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 312 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 314 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 315 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 316 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 317 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 318 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 319 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 320 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 321 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 322 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 323 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 324 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 325 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 326 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 327 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 328 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 329 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 330 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 331 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 332 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 333 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 334 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 335 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 336 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 337 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 338 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 339 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 340 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 341 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 342 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 343 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 344 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 345 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 346 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 347 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 348 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 349 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 350 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 351 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 352 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 353 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 354 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 356 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 357 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 358 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 359 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 360 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 361 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 363 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 364 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 365 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 366 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 367 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 368 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 369 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 370 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 371 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 372 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 373 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 374 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 375 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 376 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 377 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 378 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 379 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 380 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 381 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 382 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 383 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 384 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 385 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 386 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 387 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 388 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 389 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 390 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 391 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 392 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 393 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 394 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 395 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 396 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 397 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 398 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 399 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 400 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 401 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 402 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 403 | `0x5b9ed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 404 | `0x5b9ed4` | **COPY** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1)` | Direct copy/assignment of a value |
| 405 | `0x5b9ed4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 406 | `0x5b9ed4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 407 | `0x5b9ed4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 408 | `0x5b9ed4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 409 | `0x5b9ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 410 | `0x5b9edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 411 | `0x5b9edc` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5b9edc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5b9edc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5b9edc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5b9edc` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5b9edc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5b9edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5b9edc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5b9ee0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330bb0, 8), (register, 0x4000, 8)` | Direct function call |
| 420 | `0x5b9ee0` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5b9ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5b9ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5b9ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5b9ee0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5b9ee0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5b9ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5b9ee0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5b9eec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 429 | `0x5b9ef0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 430 | `0x5b9ef4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 431 | `0x5b9efc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point less-than-or-equal |
| 432 | `0x5b9efc` | **CBRANCH** | `` | `(ram, 0x5b9f3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5b9f0c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 434 | `0x5b9f0c` | **CBRANCH** | `` | `(ram, 0x5b9f44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5b9f18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000401, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 436 | `0x5b9f18` | **CBRANCH** | `` | `(ram, 0x5b9f44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x5b9f18` | **INT_AND** | `(unique, 0x10000401, 1)` | `(ram, 0xcbb92d, 1), (const, 0x1, 1)` | Bitwise AND |
| 438 | `0x5b9f2c` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(const, 0x0, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 439 | `0x5b9f2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5d00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5b9f2c` | **COPY** | `(unique, 0x39c00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 441 | `0x5b9f2c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 442 | `0x5b9f2c` | **MULTIEQUAL** | `(unique, 0x39c00, 1)` | `(unique, 0x10000bbb, 1), (unique, 0x10000bbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5b9f2c` | **COPY** | `(unique, 0x10000bbb, 1)` | `(unique, 0x39c00, 1)` | Direct copy/assignment of a value |
| 444 | `0x5b9f2c` | **COPY** | `(unique, 0x10000bbc, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 445 | `0x5b9f40` | **COPY** | `(ram, 0xcbb92d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 446 | `0x5b9f44` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5b9f60` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 448 | `0x5b9f68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0xbb8, 4)` | Integer addition |
| 449 | `0x5b9f6c` | **BRANCH** | `` | `(ram, 0x5ba8f0, 1)` | Unconditional jump to target address |
| 450 | `0x5b9f78` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 451 | `0x5b9f7c` | **BRANCH** | `` | `(ram, 0x5b9eb4, 1)` | Unconditional jump to target address |
| 452 | `0x5b9f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 453 | `0x5b9f88` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5b9f88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5b9f88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5b9f88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5b9f88` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5b9f88` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5b9f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5b9f88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5b9f8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x5b9f8c` | **CBRANCH** | `` | `(ram, 0x5ba008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5b9f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x5b9f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5b9f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 466 | `0x5b9f98` | **CBRANCH** | `` | `(ram, 0x5b9fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5b9f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x5b9f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5b9fa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 470 | `0x5b9fa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5b9fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 472 | `0x5b9fa8` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5b9fac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 474 | `0x5b9fac` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5b9fac` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5b9fac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000955, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5b9fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 478 | `0x5b9fb4` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x5b9fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x5b9fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5b9fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 482 | `0x5b9fbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 483 | `0x5b9fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5b9fc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x5b9fc8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5b9fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5b9fcc` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5b9fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5b9fd4` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5b9fd4` | **PTRADD** | `(unique, 0x10000975, 8)` | `(unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x5b9fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000975, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5b9fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5b9fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 494 | `0x5b9fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x5b9fe0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bab, 8), (unique, 0x10000bb3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5b9fe0` | **COPY** | `(unique, 0x10000bab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 497 | `0x5b9fe0` | **COPY** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000bd9, 8)` | Direct copy/assignment of a value |
| 498 | `0x5b9fe0` | **CAST** | `(unique, 0x10000bd9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 499 | `0x5ba000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000be1, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 500 | `0x5ba000` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5ba000` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5ba000` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5ba000` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5ba000` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5ba000` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5ba000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5ba000` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5ba000` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x5ba004` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 510 | `0x5ba004` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5ba008` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5ba008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5ba008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5ba008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5ba008` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5ba008` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5ba008` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5ba008` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5ba010` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x1388, 4)` | Integer addition |
| 520 | `0x5ba018` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 521 | `0x5ba018` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 522 | `0x5ba02c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x466a6000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 523 | `0x5ba02c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 524 | `0x5ba038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 525 | `0x5ba038` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5ba038` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ba038` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5ba038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5ba038` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5ba03c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 531 | `0x5ba03c` | **CBRANCH** | `` | `(ram, 0x5ba068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 532 | `0x5ba048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 533 | `0x5ba048` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5ba048` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5ba048` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5ba048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5ba048` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5ba04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 539 | `0x5ba04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5ba050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 541 | `0x5ba054` | **CBRANCH** | `` | `(ram, 0x5ba068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5ba058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x5ba058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5ba05c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 545 | `0x5ba05c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5ba060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 547 | `0x5ba064` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x5ba068` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5ba068` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5ba068` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5ba068` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5ba068` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5ba06c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 554 | `0x5ba06c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 555 | `0x5ba06c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 556 | `0x5ba06c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 557 | `0x5ba06c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ba06c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5ba06c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5ba06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5ba06c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5ba070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5ba074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5ba0a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 565 | `0x5ba0a0` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5ba0a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5ba0a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5ba0a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5ba0a0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5ba0a0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5ba0a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5ba0a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5ba0a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 574 | `0x5ba0a4` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 575 | `0x5ba0ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 576 | `0x5ba0ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x5ba0ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x5ba0ac` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5ba0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5ba0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5ba0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5ba0ac` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5ba0ac` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5ba0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5ba0ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5ba0b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 587 | `0x5ba0b0` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5ba0b0` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5ba0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000985, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5ba0b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000995, 8)` | Load value from memory address |
| 591 | `0x5ba0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5ba0b4` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5ba0b4` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5ba0c0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 595 | `0x5ba0c4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 596 | `0x5ba0c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 597 | `0x5ba0cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 598 | `0x5ba0cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 599 | `0x5ba0d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 600 | `0x5ba0d8` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 601 | `0x5ba0e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 602 | `0x5ba0e0` | **CBRANCH** | `` | `(ram, 0x5ba900, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x5ba0e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 604 | `0x5ba0e8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5ba0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5ba0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5ba0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5ba0e8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5ba0e8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5ba0e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5ba0e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5ba0ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 613 | `0x5ba0f0` | **BRANCH** | `` | `(ram, 0x5ba69c, 1)` | Unconditional jump to target address |
| 614 | `0x5ba100` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x466a6000, 4)` | Floating-point less-than-or-equal |
| 615 | `0x5ba100` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 616 | `0x5ba10c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 617 | `0x5ba10c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5ba10c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5ba10c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5ba10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5ba10c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5ba110` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 623 | `0x5ba110` | **CBRANCH** | `` | `(ram, 0x5ba13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 624 | `0x5ba11c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 625 | `0x5ba11c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5ba11c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5ba11c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5ba11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5ba11c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5ba120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x5ba120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5ba124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 633 | `0x5ba128` | **CBRANCH** | `` | `(ram, 0x5ba13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x5ba12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 635 | `0x5ba12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5ba130` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 637 | `0x5ba130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5ba134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 639 | `0x5ba138` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 640 | `0x5ba13c` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5ba13c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5ba13c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5ba13c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5ba13c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5ba140` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 646 | `0x5ba140` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x5ba140` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x5ba140` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5ba140` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5ba140` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5ba140` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5ba140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5ba140` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5ba144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5ba148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5ba174` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 657 | `0x5ba174` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5ba174` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5ba174` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5ba174` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5ba174` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5ba174` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5ba174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5ba174` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5ba178` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 666 | `0x5ba178` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x5ba180` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 668 | `0x5ba180` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 669 | `0x5ba180` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x5ba180` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5ba180` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5ba180` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5ba180` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5ba180` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5ba180` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5ba180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5ba180` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5ba184` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 679 | `0x5ba184` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5ba184` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5ba184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5ba188` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ad, 8)` | Load value from memory address |
| 683 | `0x5ba188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5ba188` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5ba188` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5ba194` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 687 | `0x5ba198` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 688 | `0x5ba19c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 689 | `0x5ba1a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 690 | `0x5ba1a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 691 | `0x5ba1a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 692 | `0x5ba1a8` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 693 | `0x5ba1ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 694 | `0x5ba1b0` | **CBRANCH** | `` | `(ram, 0x5ba1d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 695 | `0x5ba1c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 696 | `0x5ba1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 697 | `0x5ba1cc` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5ba1cc` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5ba1cc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5ba1cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5ba1cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5ba1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5ba1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 704 | `0x5ba1d0` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5ba1d0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5ba1d0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5ba1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5ba1d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5ba1d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5ba1d4` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5ba1d4` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5ba1d4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5ba1d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5ba1d4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5ba1dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (const, 0x41e80000, 4)` | Floating-point less-than-or-equal |
| 716 | `0x5ba1dc` | **CBRANCH** | `` | `(ram, 0x5ba908, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 717 | `0x5ba1e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 718 | `0x5ba1e4` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5ba1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5ba1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5ba1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5ba1e4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5ba1e4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5ba1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5ba1e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5ba1e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 727 | `0x5ba1f0` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 728 | `0x5ba1f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8)` | Load value from memory address |
| 729 | `0x5ba1f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 730 | `0x5ba1f4` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5ba1f4` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5ba1f4` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5ba1f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5ba1f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 735 | `0x5ba1f8` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5ba1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5ba1fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 738 | `0x5ba200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 739 | `0x5ba200` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 740 | `0x5ba208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 741 | `0x5ba208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 742 | `0x5ba210` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 743 | `0x5ba210` | **CBRANCH** | `` | `(ram, 0x5ba910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 744 | `0x5ba224` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x466a6000, 4)` | Floating-point less-than-or-equal |
| 745 | `0x5ba224` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 746 | `0x5ba22c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 747 | `0x5ba22c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 748 | `0x5ba22c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x5ba22c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x5ba22c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5ba22c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5ba22c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5ba22c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5ba22c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5ba230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5ba234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5ba260` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 758 | `0x5ba260` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5ba260` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5ba260` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5ba260` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5ba260` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5ba260` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5ba260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5ba260` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5ba264` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 767 | `0x5ba264` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 768 | `0x5ba26c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 769 | `0x5ba26c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x5ba26c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x5ba26c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5ba26c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5ba26c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5ba26c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5ba26c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5ba26c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5ba26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5ba26c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5ba270` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 780 | `0x5ba270` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5ba270` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5ba270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5ba274` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8)` | Load value from memory address |
| 784 | `0x5ba274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5ba274` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5ba274` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x5ba280` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 788 | `0x5ba284` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 789 | `0x5ba288` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 790 | `0x5ba28c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 791 | `0x5ba28c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 792 | `0x5ba294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 793 | `0x5ba298` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 794 | `0x5ba2a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42400000, 4)` | Floating-point less-than-or-equal |
| 795 | `0x5ba2a0` | **CBRANCH** | `` | `(ram, 0x5ba910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 796 | `0x5ba2a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 797 | `0x5ba2a8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5ba2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5ba2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5ba2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5ba2a8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5ba2a8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5ba2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5ba2a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5ba2ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8)` | Load value from memory address |
| 806 | `0x5ba2ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 807 | `0x5ba2ac` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5ba2ac` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5ba2ac` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5ba2ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000601, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5ba2b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x5ba2b0` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5ba2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000611, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5ba2b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 815 | `0x5ba2b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 816 | `0x5ba2b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 817 | `0x5ba2bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 818 | `0x5ba2bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 819 | `0x5ba2c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 820 | `0x5ba2c4` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 821 | `0x5ba2d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x466a6000, 4)` | Floating-point less-than-or-equal |
| 822 | `0x5ba2d8` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 823 | `0x5ba2e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 824 | `0x5ba2e4` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5ba2e4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5ba2e4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5ba2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5ba2e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5ba2e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 830 | `0x5ba2e8` | **CBRANCH** | `` | `(ram, 0x5ba314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 831 | `0x5ba2f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 832 | `0x5ba2f4` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5ba2f4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5ba2f4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5ba2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5ba2f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5ba2f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 838 | `0x5ba2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5ba2fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 840 | `0x5ba300` | **CBRANCH** | `` | `(ram, 0x5ba314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 841 | `0x5ba304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 842 | `0x5ba304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5ba308` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 844 | `0x5ba308` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5ba30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 846 | `0x5ba310` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 847 | `0x5ba314` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5ba314` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5ba314` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5ba314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5ba314` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5ba318` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 853 | `0x5ba318` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 854 | `0x5ba318` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 855 | `0x5ba318` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 856 | `0x5ba318` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5ba318` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5ba318` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5ba318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5ba318` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ba31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5ba320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x5ba34c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 864 | `0x5ba34c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5ba34c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5ba34c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5ba34c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5ba34c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5ba34c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5ba34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5ba34c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5ba350` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 873 | `0x5ba350` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 874 | `0x5ba358` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 875 | `0x5ba358` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 876 | `0x5ba358` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 877 | `0x5ba358` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5ba358` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5ba358` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5ba358` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5ba358` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5ba358` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5ba358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ba358` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ba35c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 886 | `0x5ba35c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5ba35c` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5ba35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5ba360` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8)` | Load value from memory address |
| 890 | `0x5ba360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x5ba360` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5ba360` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5ba36c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 894 | `0x5ba370` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 895 | `0x5ba374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 896 | `0x5ba378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 897 | `0x5ba378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 898 | `0x5ba380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 899 | `0x5ba384` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 900 | `0x5ba38c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42180000, 4)` | Floating-point less-than-or-equal |
| 901 | `0x5ba38c` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 902 | `0x5ba394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 903 | `0x5ba394` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5ba394` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5ba394` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5ba394` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5ba394` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5ba394` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5ba394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5ba394` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5ba398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a15, 8)` | Load value from memory address |
| 912 | `0x5ba398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 913 | `0x5ba398` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x5ba398` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5ba398` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x5ba398` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000671, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x5ba39c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 918 | `0x5ba39c` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x5ba39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000681, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5ba3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 921 | `0x5ba3a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 922 | `0x5ba3a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 923 | `0x5ba3a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 924 | `0x5ba3a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 925 | `0x5ba3b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 926 | `0x5ba3b0` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 927 | `0x5ba3bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x7d0, 4)` | Integer addition |
| 928 | `0x5ba3c4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 929 | `0x5ba3c4` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 930 | `0x5ba3d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 931 | `0x5ba3d0` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5ba3d0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5ba3d0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5ba3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5ba3d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5ba3d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000bd1, 8)` | Direct function call |
| 937 | `0x5ba3d4` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5ba3d4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5ba3d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5ba3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5ba3d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5ba3d4` | **CAST** | `(unique, 0x10000bd1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 943 | `0x5ba3d8` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 944 | `0x5ba3ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x466a6000, 4)` | Floating-point less-than-or-equal |
| 945 | `0x5ba3ec` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 946 | `0x5ba3f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 947 | `0x5ba3f8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5ba3f8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5ba3f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5ba3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5ba3f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5ba3fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 953 | `0x5ba3fc` | **CBRANCH** | `` | `(ram, 0x5ba428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 954 | `0x5ba408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 955 | `0x5ba408` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5ba408` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5ba408` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5ba408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5ba408` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5ba40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 961 | `0x5ba40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x5ba410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 963 | `0x5ba414` | **CBRANCH** | `` | `(ram, 0x5ba428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 964 | `0x5ba418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 965 | `0x5ba418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5ba41c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 967 | `0x5ba41c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5ba420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 969 | `0x5ba424` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 970 | `0x5ba428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x5ba428` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5ba428` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5ba428` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5ba428` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x5ba428` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x5ba428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5ba42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 978 | `0x5ba42c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 979 | `0x5ba42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5ba438` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 981 | `0x5ba438` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x5ba438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5ba43c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x5ba43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5ba444` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5ba444` | **PTRADD** | `(unique, 0x10000a3d, 8)` | `(unique, 0x100006e9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x5ba444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a3d, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5ba448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5ba44c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 990 | `0x5ba450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 991 | `0x5ba450` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b9b, 8), (unique, 0x10000ba3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5ba450` | **COPY** | `(unique, 0x10000b9b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 993 | `0x5ba450` | **COPY** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000bc1, 8)` | Direct copy/assignment of a value |
| 994 | `0x5ba450` | **CAST** | `(unique, 0x10000bc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 995 | `0x5ba470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000bc9, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 996 | `0x5ba470` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5ba470` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5ba470` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5ba470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5ba470` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5ba470` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5ba474` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x5ba47c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3e8, 4)` | Integer addition |
| 1004 | `0x5ba488` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1005 | `0x5ba488` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x5ba494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 1007 | `0x5ba494` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5ba494` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5ba494` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5ba494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5ba494` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5ba494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5ba498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1014 | `0x5ba498` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5ba498` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5ba498` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5ba498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5ba498` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5ba498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5ba4ac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x466a6000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1021 | `0x5ba4ac` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x5ba4b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1023 | `0x5ba4b8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5ba4b8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5ba4b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5ba4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5ba4b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5ba4bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1029 | `0x5ba4bc` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x5ba4c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1031 | `0x5ba4c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1032 | `0x5ba4c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1033 | `0x5ba4c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1034 | `0x5ba4c4` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5ba4c4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5ba4c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5ba4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5ba4c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5ba4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5ba4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5ba4f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1042 | `0x5ba4f8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5ba4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5ba4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5ba4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5ba4f8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5ba4f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5ba4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5ba4f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5ba4fc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1051 | `0x5ba4fc` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x5ba504` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1053 | `0x5ba504` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1054 | `0x5ba504` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1055 | `0x5ba504` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5ba504` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5ba504` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5ba504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5ba504` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5ba504` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5ba504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5ba504` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5ba508` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1064 | `0x5ba508` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x5ba508` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5ba508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5ba50c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5d, 8)` | Load value from memory address |
| 1068 | `0x5ba50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5ba50c` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x5ba50c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x5ba518` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1072 | `0x5ba51c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1073 | `0x5ba520` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1074 | `0x5ba524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1075 | `0x5ba524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1076 | `0x5ba52c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1077 | `0x5ba530` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1078 | `0x5ba538` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x42300000, 4)` | Floating-point less-than-or-equal |
| 1079 | `0x5ba538` | **CBRANCH** | `` | `(ram, 0x5ba930, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x5ba540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1081 | `0x5ba540` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5ba540` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5ba540` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5ba540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5ba540` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5ba540` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5ba540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5ba540` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5ba544` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1090 | `0x5ba548` | **BRANCH** | `` | `(ram, 0x5ba69c, 1)` | Unconditional jump to target address |
| 1091 | `0x5ba558` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x466a6000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1092 | `0x5ba558` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x5ba564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1094 | `0x5ba564` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5ba564` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5ba564` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5ba564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5ba564` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5ba568` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1100 | `0x5ba568` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x5ba570` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1102 | `0x5ba570` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1103 | `0x5ba570` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x5ba570` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x5ba570` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5ba570` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5ba570` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5ba570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5ba570` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5ba574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5ba578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5ba5a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1113 | `0x5ba5a4` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5ba5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5ba5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5ba5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5ba5a4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5ba5a4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5ba5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5ba5a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5ba5a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1122 | `0x5ba5a8` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x5ba5b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1124 | `0x5ba5b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1125 | `0x5ba5b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1126 | `0x5ba5b0` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5ba5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5ba5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5ba5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5ba5b0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5ba5b0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5ba5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5ba5b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5ba5b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1135 | `0x5ba5b4` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5ba5b4` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x5ba5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x5ba5b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8)` | Load value from memory address |
| 1139 | `0x5ba5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x5ba5b8` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x5ba5b8` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x5ba5c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1143 | `0x5ba5c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1144 | `0x5ba5cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1145 | `0x5ba5d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1146 | `0x5ba5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1147 | `0x5ba5d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1148 | `0x5ba5dc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1149 | `0x5ba5e8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1150 | `0x5ba5e8` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x5ba5ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1152 | `0x5ba5f0` | **BRANCH** | `` | `(ram, 0x5ba7f8, 1)` | Unconditional jump to target address |
| 1153 | `0x5ba600` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x466a6000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1154 | `0x5ba600` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x5ba60c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1156 | `0x5ba60c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5ba60c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5ba60c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5ba60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5ba60c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5ba610` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1162 | `0x5ba610` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x5ba618` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1164 | `0x5ba618` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1165 | `0x5ba618` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1166 | `0x5ba618` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1167 | `0x5ba618` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5ba618` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5ba618` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5ba618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5ba618` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5ba61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5ba620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x5ba64c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1175 | `0x5ba64c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5ba64c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5ba64c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5ba64c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5ba64c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5ba64c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5ba64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5ba64c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5ba650` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1184 | `0x5ba650` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x5ba658` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1186 | `0x5ba658` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1187 | `0x5ba658` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x5ba658` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5ba658` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5ba658` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5ba658` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5ba658` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5ba658` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5ba658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5ba658` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5ba65c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1197 | `0x5ba65c` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5ba65c` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x5ba65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x5ba660` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 1201 | `0x5ba660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x5ba660` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5ba660` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x5ba66c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1205 | `0x5ba670` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1206 | `0x5ba674` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1207 | `0x5ba678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1208 | `0x5ba678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1209 | `0x5ba680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1210 | `0x5ba684` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1211 | `0x5ba68c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 1212 | `0x5ba68c` | **CBRANCH** | `` | `(ram, 0x5ba938, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x5ba694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1214 | `0x5ba694` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5ba694` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5ba694` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5ba694` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5ba694` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5ba694` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5ba694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5ba694` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5ba698` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1223 | `0x5ba69c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5ba69c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5ba69c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5ba69c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5ba69c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5ba69c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1229 | `0x5ba69c` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5ba69c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5ba69c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5ba69c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5ba69c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5ba6a4` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x5ba6a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 1236 | `0x5ba6a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1237 | `0x5ba6a8` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5ba6a8` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x5ba6a8` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x100007a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5ba6a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5ba6ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1242 | `0x5ba6ac` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x5ba6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x5ba6b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1245 | `0x5ba6b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1246 | `0x5ba6b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1247 | `0x5ba6b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1248 | `0x5ba6b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1249 | `0x5ba6c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1250 | `0x5ba6c0` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x5ba6d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x466a6000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1252 | `0x5ba6d4` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x5ba6dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1254 | `0x5ba6dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1255 | `0x5ba6dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1256 | `0x5ba6dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1257 | `0x5ba6dc` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5ba6dc` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5ba6dc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5ba6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5ba6dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5ba6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5ba6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5ba710` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1265 | `0x5ba710` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5ba710` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5ba710` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5ba710` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5ba710` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5ba710` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5ba710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5ba710` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5ba714` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1274 | `0x5ba714` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x5ba71c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1276 | `0x5ba71c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1277 | `0x5ba71c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1278 | `0x5ba71c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1279 | `0x5ba71c` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5ba71c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5ba71c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5ba71c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5ba71c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5ba71c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5ba71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5ba71c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5ba720` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1288 | `0x5ba720` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x5ba720` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x5ba720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x5ba724` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abd, 8)` | Load value from memory address |
| 1292 | `0x5ba724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5ba724` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5ba724` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5ba728` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1296 | `0x5ba728` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5ba728` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x5ba728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5ba730` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1300 | `0x5ba734` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1301 | `0x5ba738` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1302 | `0x5ba740` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1303 | `0x5ba744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1304 | `0x5ba744` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1305 | `0x5ba748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1306 | `0x5ba748` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1307 | `0x5ba74c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1308 | `0x5ba758` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42640000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1309 | `0x5ba758` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1310 | `0x5ba75c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1311 | `0x5ba760` | **BRANCH** | `` | `(ram, 0x5ba7f8, 1)` | Unconditional jump to target address |
| 1312 | `0x5ba770` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x466a6000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1313 | `0x5ba770` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x5ba778` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1315 | `0x5ba778` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1316 | `0x5ba778` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1317 | `0x5ba778` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1318 | `0x5ba778` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5ba778` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5ba778` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5ba778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5ba778` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5ba77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x5ba780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x5ba7ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1326 | `0x5ba7ac` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5ba7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5ba7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5ba7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5ba7ac` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5ba7ac` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5ba7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5ba7ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5ba7b0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1335 | `0x5ba7b0` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x5ba7b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1337 | `0x5ba7b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1338 | `0x5ba7b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1339 | `0x5ba7b8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5ba7b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5ba7b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5ba7b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5ba7b8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5ba7b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5ba7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5ba7b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5ba7bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1348 | `0x5ba7bc` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x5ba7bc` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x5ba7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x5ba7c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 1352 | `0x5ba7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x5ba7c0` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5ba7c0` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x5ba7cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1356 | `0x5ba7d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1357 | `0x5ba7d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1358 | `0x5ba7d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1359 | `0x5ba7d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1360 | `0x5ba7e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1361 | `0x5ba7e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1362 | `0x5ba7f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1363 | `0x5ba7f0` | **CBRANCH** | `` | `(ram, 0x5b9eb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x5ba7f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1365 | `0x5ba7f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5ba7f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5ba7f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1368 | `0x5ba7f8` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5ba7f8` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5ba7f8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5ba7f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5ba7f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5ba7fc` | **CBRANCH** | `` | `(ram, 0x5ba8f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x5ba804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1375 | `0x5ba804` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1376 | `0x5ba804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x5ba814` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x5ba814` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000851, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x5ba818` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ac06c, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1380 | `0x5ba818` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5ba818` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5ba818` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5ba818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5ba818` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5ba81c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1386 | `0x5ba824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1387 | `0x5ba824` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1388 | `0x5ba824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x5ba834` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5ba834` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000879, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x5ba838` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5acc74, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1392 | `0x5ba838` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5ba838` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5ba838` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5ba838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5ba838` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5ba83c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x5ba844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1399 | `0x5ba844` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1400 | `0x5ba844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x5ba854` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x5ba854` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008a1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1403 | `0x5ba858` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ad3cc, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1404 | `0x5ba858` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5ba858` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5ba858` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5ba858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5ba858` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5ba85c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x5ba864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1411 | `0x5ba864` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1412 | `0x5ba864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x5ba874` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x5ba874` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008c9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x5ba878` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5add24, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1416 | `0x5ba878` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5ba878` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5ba878` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5ba878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5ba878` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5ba87c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x5ba884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1423 | `0x5ba884` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1424 | `0x5ba884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x5ba894` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x5ba894` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008f1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1427 | `0x5ba898` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ae2d0, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1428 | `0x5ba898` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5ba898` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5ba898` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5ba898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5ba898` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5ba89c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1434 | `0x5ba8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1435 | `0x5ba8a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1436 | `0x5ba8a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x5ba8b4` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5ba8b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000919, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1439 | `0x5ba8b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ae7cc, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1440 | `0x5ba8b8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5ba8b8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5ba8b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5ba8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5ba8b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5ba8bc` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x5ba8c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1447 | `0x5ba8c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1448 | `0x5ba8c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x5ba8d4` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5ba8d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000941, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x5ba8d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5aecb4, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 1452 | `0x5ba8d8` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5ba8d8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5ba8d8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5ba8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5ba8d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5ba8dc` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x5ba8ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x1388, 4)` | Integer addition |
| 1459 | `0x5ba8f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x5ba8f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1461 | `0x5ba8f4` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x5ba8f8` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x5ba8f8` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5ba8f8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x5ba8f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x5ba8f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x5ba900` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 1468 | `0x5ba904` | **BRANCH** | `` | `(ram, 0x5ba93c, 1)` | Unconditional jump to target address |
| 1469 | `0x5ba908` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 1470 | `0x5ba90c` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x5ba910` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5ba910` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5ba910` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5ba910` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5ba910` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5ba910` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5ba910` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5ba910` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5ba924` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e19999a, 4)` | Direct function call |
| 1480 | `0x5ba924` | **INDIRECT** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5ba924` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5ba924` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5ba924` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5ba924` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5ba924` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5ba924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5ba924` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5ba930` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1489 | `0x5ba934` | **BRANCH** | `` | `(ram, 0x5ba93c, 1)` | Unconditional jump to target address |
| 1490 | `0x5ba938` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1491 | `0x5ba93c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5ba93c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5ba93c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1494 | `0x5ba93c` | **MULTIEQUAL** | `(ram, 0xcbb92d, 1)` | `(ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5ba93c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5ba93c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5ba93c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5ba93c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5ba940` | **CBRANCH** | `` | `(ram, 0x5b9eb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5040, 4) | ? | — | 742 | 749 | 7 |
| fVar11 | (register, 0x5140, 4) | ? | — | 2137 | 8921 | 6784 |
| fVar11 | (register, 0x5160, 4) | ? | — | 8572 | 8822 | 250 |
| fVar11 | (register, 0x5160, 4) | ? | — | 8571 | 8925 | 354 |
| fVar11 | (register, 0x5160, 4) | ? | — | 905 | 8572 | 7667 |
| fVar11 | (register, 0x5160, 4) | ? | — | 1292 | 8572 | 7280 |
| fVar11 | (register, 0x5160, 4) | ? | — | 2456 | 8572 | 6116 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 494 | 2843 | 2349 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 540 | 2847 | 2307 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 655 | 2835 | 2180 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 701 | 2839 | 2138 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 811 | 2827 | 2016 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 857 | 2831 | 1974 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1044 | 2819 | 1775 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1090 | 2823 | 1733 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1198 | 2811 | 1613 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1244 | 2815 | 1571 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1610 | 2803 | 1193 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1656 | 2807 | 1151 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1797 | 2795 | 998 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 1843 | 2799 | 956 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 2045 | 2787 | 742 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 2091 | 2791 | 700 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 2362 | 2779 | 417 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 2408 | 2783 | 375 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 1402 | 10544 | 9142 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 2552 | 10480 | 7928 |
| fVar8 | (register, 0x5000, 4) | ? | — | 64 | 11486 | 11422 |
| fVar8 | (register, 0x5000, 4) | ? | — | 565 | 575 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 5291 | 8884 | 3593 |
| fVar8 | (register, 0x5000, 4) | ? | — | 588 | 5291 | 4703 |
| fVar8 | (register, 0x5000, 4) | ? | — | 751 | 5291 | 4540 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1138 | 5291 | 4153 |
| fVar8 | (register, 0x5000, 4) | ? | — | 726 | 747 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 5286 | 8925 | 3639 |
| fVar8 | (register, 0x5000, 4) | ? | — | 992 | 5286 | 4294 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1321 | 5286 | 3965 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2485 | 5286 | 2801 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1115 | 1125 | 10 |
| fVar8 | (register, 0x5100, 4) | ? | — | 64 | 2314 | 2250 |
| fVar8 | (register, 0x5100, 4) | ? | — | 971 | 8560 | 7589 |
| fVar8 | (register, 0x5100, 4) | ? | — | 882 | 8560 | 7678 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1269 | 8560 | 7291 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2433 | 8560 | 6127 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1681 | 1750 | 69 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1868 | 1937 | 69 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2120 | 2252 | 132 |
| fVar9 | (register, 0x5000, 4) | ? | — | 154 | 194 | 40 |
| fVar9 | (register, 0x5020, 4) | ? | — | 560 | 570 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 5650 | 8884 | 3234 |
| fVar9 | (register, 0x5020, 4) | ? | — | 610 | 5650 | 5040 |
| fVar9 | (register, 0x5020, 4) | ? | — | 773 | 5650 | 4877 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1160 | 5650 | 4490 |
| fVar9 | (register, 0x5020, 4) | ? | — | 721 | 731 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1110 | 1120 | 10 |
| fVar9 | (register, 0x5120, 4) | ? | — | 966 | 8555 | 7589 |
| fVar9 | (register, 0x5120, 4) | ? | — | 877 | 8555 | 7678 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1264 | 8555 | 7291 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2428 | 8555 | 6127 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1676 | 1745 | 69 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1863 | 1932 | 69 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2115 | 2247 | 132 |
| fVar10 | (register, 0x5000, 4) | ? | — | 5287 | 8822 | 3535 |
| fVar10 | (register, 0x5000, 4) | ? | — | 928 | 5287 | 4359 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1315 | 5287 | 3972 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2479 | 5287 | 2808 |
| TimeWhenStarted | (register, 0x4010, 4) | ? | — | 52 | 2619 | 2567 |
| this_00 | (register, 0x4000, 8) | ? | — | 136 | 138 | 2 |
| MovieCamMode | (register, 0x4008, 4) | ? | — | 39 | 268 | 229 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 806 | 807 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1039 | 1040 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1193 | 1194 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1354 | 1355 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1361 | 10531 | 9170 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1521 | 11489 | 9968 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1568 | 1569 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1575 | 10517 | 8942 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2003 | 2004 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2010 | 10490 | 8480 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2320 | 2321 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2327 | 10481 | 8154 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 2495 | 10468 | 7973 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 4219 | 10568 | 6349 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 927 | 4219 | 3292 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1314 | 4219 | 2905 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 2478 | 4219 | 1741 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1726 | 10529 | 8803 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1913 | 10515 | 8602 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 2213 | 10504 | 8291 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 1536 | 8519 | 6983 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 284 | 8519 | 8235 |
| uVar6 | (register, 0x4048, 4) | ? | — | 298 | 8519 | 8221 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3167 | 11488 | 8321 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3170 | 11491 | 8321 |
| pCVar1 | (unique, 0x10000b9b, 8) | ? | — | 3167 | 11480 | 8313 |
| pCVar1 | (unique, 0x10000ba3, 8) | ? | — | 3167 | 11481 | 8314 |
| pCVar1 | (unique, 0x10000bab, 8) | ? | — | 3170 | 11482 | 8312 |
| pCVar1 | (unique, 0x10000bb3, 8) | ? | — | 3170 | 11483 | 8313 |
| bVar2 | (register, 0x4000, 1) | ? | — | 316 | 321 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 339 | 344 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 362 | 367 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 393 | 398 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 416 | 421 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 439 | 444 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 462 | 467 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 532 | 535 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 693 | 696 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 849 | 852 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1082 | 1085 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1236 | 1239 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1456 | 1461 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1523 | 1528 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1648 | 1651 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1835 | 1838 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2083 | 2086 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2400 | 2403 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2606 | 2609 | 3 |
| IVar3 | (register, 0x4000, 2) | ? | — | 138 | 147 | 9 |
| local_60 | (register, 0x5000, 4) | ? | — | 2779 | 9134 | 6355 |
| local_60 | (register, 0x5000, 4) | ? | — | 2787 | 9128 | 6341 |
| local_60 | (register, 0x5000, 4) | ? | — | 2795 | 9122 | 6327 |
| local_60 | (register, 0x5000, 4) | ? | — | 2803 | 9118 | 6315 |
| local_60 | (register, 0x5000, 4) | ? | — | 2811 | 9107 | 6296 |
| local_60 | (register, 0x5000, 4) | ? | — | 2819 | 9103 | 6284 |
| local_60 | (register, 0x5000, 4) | ? | — | 2827 | 9098 | 6271 |
| local_60 | (register, 0x5000, 4) | ? | — | 2835 | 9094 | 6259 |
| local_60 | (register, 0x5000, 4) | ? | — | 2843 | 9091 | 6248 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9081 | 9081 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9081 | 9082 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9082 | 9137 | 55 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9137 | 9145 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9138 | 9145 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9141 | 9145 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9134 | 9135 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9135 | 9136 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9136 | 9136 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9128 | 9129 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9129 | 9141 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9130 | 9141 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9122 | 9123 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9123 | 9141 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9124 | 9141 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9118 | 9119 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9119 | 9120 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9120 | 9120 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9107 | 9108 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9108 | 9109 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9109 | 9109 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9103 | 9104 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9104 | 9104 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9098 | 9099 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9099 | 9100 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9100 | 9100 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9094 | 9095 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9095 | 9095 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9091 | 9092 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9092 | 9092 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9139 | 9141 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 9139 | 9139 | 0 |
| this | (register, 0x4000, 8) | ? | — | 10466 | 10617 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TimeWhenStarted | typedef Int32 sdword | 1 |
| MovieCamMode | typedef Int32 sdword | 1 |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5160, 4) | 0x5ba69c | FLOAT_LESS@0x5ba69c |
| fVar11 | (register, 0x5160, 4) | 0x5ba93c | FLOAT_LESS@0x5ba93c |
| fVar8 | (register, 0x5000, 4) | 0x5ba7f8 | FLOAT_LESSEQUAL@0x5ba7f8 |
| fVar8 | (register, 0x5000, 4) | 0x5ba93c | FLOAT_LESS@0x5ba93c |
| fVar8 | (register, 0x5100, 4) | 0x5ba69c | FLOAT_MULT@0x5ba6b4 |
| fVar9 | (register, 0x5020, 4) | 0x5ba7f8 | FLOAT_LESSEQUAL@0x5ba7f8 |
| fVar9 | (register, 0x5120, 4) | 0x5ba69c | FLOAT_MULT@0x5ba6b0 |
| fVar10 | (register, 0x5000, 4) | 0x5ba69c | FLOAT_LESS@0x5ba69c |
| pCVar5 | (register, 0x4000, 8) | 0x5ba69c | PTRSUB@0x5ba6a8, PTRSUB@0x5ba6a8, PTRSUB@0x5ba6ac |
| uVar6 | (register, 0x4048, 4) | 0x5ba8f0 | INT_LESS@0x5ba8f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ba450 | PTRSUB@0x5ba470 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b9fe0 | PTRSUB@0x5ba000 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ba008 | MULTIEQUAL@0x5ba910 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ba910 | INDIRECT@0x5ba924 |

### SSA Def-Use Graph

Nodes: 160 | Edges: 468

## Decompiler AST

Nodes: 3154 | Edges: 3153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9e60 | — |
| block_1 | BlockNode | B1 | 0x5b9eb4 | — |
| block_2 | BlockNode | B2 | 0x5b9e8c | — |
| block_3 | BlockNode | B3 | 0x5b9eb4 | — |
| block_4 | BlockNode | B4 | 0x5b9ed8 | — |
| block_5 | BlockNode | B5 | 0x5b9f3c | — |
| block_6 | BlockNode | B6 | 0x5b9f00 | — |
| block_7 | BlockNode | B7 | 0x5b9f10 | — |
| block_8 | BlockNode | B8 | 0x5b9f1c | — |
| block_9 | BlockNode | B9 | 0x5b9f2c | — |
| block_10 | BlockNode | B10 | 0x5b9eb8 | — |
| block_11 | BlockNode | B11 | 0x5b9f44 | — |
| block_12 | BlockNode | B12 | 0x5ba8e4 | — |
| block_13 | BlockNode | B13 | 0x5ba8c4 | — |
| block_14 | BlockNode | B14 | 0x5b9eb8 | — |
| block_15 | BlockNode | B15 | 0x5ba8a4 | — |
| block_16 | BlockNode | B16 | 0x5b9eb8 | — |
| block_17 | BlockNode | B17 | 0x5ba884 | — |
| block_18 | BlockNode | B18 | 0x5b9eb8 | — |
| block_19 | BlockNode | B19 | 0x5b9f70 | — |
| block_20 | BlockNode | B20 | 0x5ba864 | — |
| block_21 | BlockNode | B21 | 0x5b9eb8 | — |
| block_22 | BlockNode | B22 | 0x5ba844 | — |
| block_23 | BlockNode | B23 | 0x5b9eb8 | — |
| block_24 | BlockNode | B24 | 0x5ba824 | — |
| block_25 | BlockNode | B25 | 0x5b9eb8 | — |
| block_26 | BlockNode | B26 | 0x5ba804 | — |
| block_27 | BlockNode | B27 | 0x5b9eb8 | — |
| block_28 | BlockNode | B28 | 0x5ba764 | — |
| block_29 | BlockNode | B29 | 0x5b9eb4 | — |
| block_30 | BlockNode | B30 | 0x5ba774 | — |
| block_31 | BlockNode | B31 | 0x5b9eb8 | — |
| block_32 | BlockNode | B32 | 0x5ba7b4 | — |
| block_33 | BlockNode | B33 | 0x5b9eb8 | — |
| block_34 | BlockNode | B34 | 0x5ba7f4 | — |
| block_35 | BlockNode | B35 | 0x5ba6c8 | — |
| block_36 | BlockNode | B36 | 0x5b9eb4 | — |
| block_37 | BlockNode | B37 | 0x5ba6d8 | — |
| block_38 | BlockNode | B38 | 0x5b9eb8 | — |
| block_39 | BlockNode | B39 | 0x5ba718 | — |
| block_40 | BlockNode | B40 | 0x5b9eb8 | — |
| block_41 | BlockNode | B41 | 0x5ba75c | — |
| block_42 | BlockNode | B42 | 0x5ba5f4 | — |
| block_43 | BlockNode | B43 | 0x5b9eb4 | — |
| block_44 | BlockNode | B44 | 0x5ba604 | — |
| block_45 | BlockNode | B45 | 0x5b9eb8 | — |
| block_46 | BlockNode | B46 | 0x5ba614 | — |
| block_47 | BlockNode | B47 | 0x5b9eb8 | — |
| block_48 | BlockNode | B48 | 0x5ba654 | — |
| block_49 | BlockNode | B49 | 0x5ba938 | — |
| block_50 | BlockNode | B50 | 0x5ba690 | — |
| block_51 | BlockNode | B51 | 0x5ba54c | — |
| block_52 | BlockNode | B52 | 0x5b9eb4 | — |
| block_53 | BlockNode | B53 | 0x5ba55c | — |
| block_54 | BlockNode | B54 | 0x5b9eb8 | — |
| block_55 | BlockNode | B55 | 0x5ba56c | — |
| block_56 | BlockNode | B56 | 0x5b9eb8 | — |
| block_57 | BlockNode | B57 | 0x5ba5ac | — |
| block_58 | BlockNode | B58 | 0x5b9eb8 | — |
| block_59 | BlockNode | B59 | 0x5ba5ec | — |
| block_60 | BlockNode | B60 | 0x5ba7f8 | — |
| block_61 | BlockNode | B61 | 0x5b9eb8 | — |
| block_62 | BlockNode | B62 | 0x5b9eb8 | — |
| block_63 | BlockNode | B63 | 0x5ba4a0 | — |
| block_64 | BlockNode | B64 | 0x5b9eb4 | — |
| block_65 | BlockNode | B65 | 0x5ba4b0 | — |
| block_66 | BlockNode | B66 | 0x5b9eb8 | — |
| block_67 | BlockNode | B67 | 0x5ba4c0 | — |
| block_68 | BlockNode | B68 | 0x5b9eb8 | — |
| block_69 | BlockNode | B69 | 0x5ba500 | — |
| block_70 | BlockNode | B70 | 0x5ba930 | — |
| block_71 | BlockNode | B71 | 0x5ba53c | — |
| block_72 | BlockNode | B72 | 0x5ba3e0 | — |
| block_73 | BlockNode | B73 | 0x5ba3f0 | — |
| block_74 | BlockNode | B74 | 0x5ba400 | — |
| block_75 | BlockNode | B75 | 0x5ba418 | — |
| block_76 | BlockNode | B76 | 0x5ba428 | — |
| block_77 | BlockNode | B77 | 0x5ba450 | — |
| block_78 | BlockNode | B78 | 0x5ba450 | — |
| block_79 | BlockNode | B79 | 0x5b9eb8 | — |
| block_80 | BlockNode | B80 | 0x5ba478 | — |
| block_81 | BlockNode | B81 | 0x5b9eb8 | — |
| block_82 | BlockNode | B82 | 0x5b9eb8 | — |
| block_83 | BlockNode | B83 | 0x5ba3b8 | — |
| block_84 | BlockNode | B84 | 0x5ba3c8 | — |
| block_85 | BlockNode | B85 | 0x5b9eb4 | — |
| block_86 | BlockNode | B86 | 0x5b9eb8 | — |
| block_87 | BlockNode | B87 | 0x5b9eb8 | — |
| block_88 | BlockNode | B88 | 0x5ba2cc | — |
| block_89 | BlockNode | B89 | 0x5ba2dc | — |
| block_90 | BlockNode | B90 | 0x5ba2ec | — |
| block_91 | BlockNode | B91 | 0x5ba304 | — |
| block_92 | BlockNode | B92 | 0x5ba314 | — |
| block_93 | BlockNode | B93 | 0x5b9eb8 | — |
| block_94 | BlockNode | B94 | 0x5ba354 | — |
| block_95 | BlockNode | B95 | 0x5b9eb8 | — |
| block_96 | BlockNode | B96 | 0x5ba390 | — |
| block_97 | BlockNode | B97 | 0x5b9eb8 | — |
| block_98 | BlockNode | B98 | 0x5b9f64 | — |
| block_99 | BlockNode | B99 | 0x5ba8f0 | — |
| block_100 | BlockNode | B100 | 0x5b9eb4 | — |
| block_101 | BlockNode | B101 | 0x5ba218 | — |
| block_102 | BlockNode | B102 | 0x5ba228 | — |
| block_103 | BlockNode | B103 | 0x5b9eb8 | — |
| block_104 | BlockNode | B104 | 0x5ba268 | — |
| block_105 | BlockNode | B105 | 0x5ba2a4 | — |
| block_106 | BlockNode | B106 | 0x5ba0f4 | — |
| block_107 | BlockNode | B107 | 0x5ba104 | — |
| block_108 | BlockNode | B108 | 0x5ba114 | — |
| block_109 | BlockNode | B109 | 0x5ba12c | — |
| block_110 | BlockNode | B110 | 0x5ba13c | — |
| block_111 | BlockNode | B111 | 0x5b9eb8 | — |
| block_112 | BlockNode | B112 | 0x5ba17c | — |
| block_113 | BlockNode | B113 | 0x5ba1b4 | — |
| block_114 | BlockNode | B114 | 0x5ba1d4 | — |
| block_115 | BlockNode | B115 | 0x5ba908 | — |
| block_116 | BlockNode | B116 | 0x5b9eb4 | — |
| block_117 | BlockNode | B117 | 0x5ba1e0 | — |
| block_118 | BlockNode | B118 | 0x5b9eb8 | — |
| block_119 | BlockNode | B119 | 0x5ba1f4 | — |
| block_120 | BlockNode | B120 | 0x5b9eb8 | — |
| block_121 | BlockNode | B121 | 0x5ba020 | — |
| block_122 | BlockNode | B122 | 0x5b9eb4 | — |
| block_123 | BlockNode | B123 | 0x5ba030 | — |
| block_124 | BlockNode | B124 | 0x5ba040 | — |
| block_125 | BlockNode | B125 | 0x5ba058 | — |
| block_126 | BlockNode | B126 | 0x5b9eb4 | — |
| block_127 | BlockNode | B127 | 0x5ba068 | — |
| block_128 | BlockNode | B128 | 0x5b9eb8 | — |
| block_129 | BlockNode | B129 | 0x5ba0a8 | — |
| block_130 | BlockNode | B130 | 0x5ba900 | — |
| block_131 | BlockNode | B131 | 0x5ba93c | — |
| block_132 | BlockNode | B132 | 0x5b9eb8 | — |
| block_133 | BlockNode | B133 | 0x5b9eb4 | — |
| block_134 | BlockNode | B134 | 0x5ba0e4 | — |
| block_135 | BlockNode | B135 | 0x5ba69c | — |
| block_136 | BlockNode | B136 | 0x5b9eb8 | — |
| block_137 | BlockNode | B137 | 0x5ba6a8 | — |
| block_138 | BlockNode | B138 | 0x5b9eb8 | — |
| block_139 | BlockNode | B139 | 0x5b9eb8 | — |
| block_140 | BlockNode | B140 | 0x5b9f80 | — |
| block_141 | BlockNode | B141 | 0x5b9f90 | — |
| block_142 | BlockNode | B142 | 0x5b9f9c | — |
| block_143 | BlockNode | B143 | 0x5b9eb4 | — |
| block_144 | BlockNode | B144 | 0x5b9fac | — |
| block_145 | BlockNode | B145 | 0x5b9eb4 | — |
| block_146 | BlockNode | B146 | 0x5b9fb8 | — |
| block_147 | BlockNode | B147 | 0x5b9fe0 | — |
| block_148 | BlockNode | B148 | 0x5b9fe0 | — |
| block_149 | BlockNode | B149 | 0x5b9eb8 | — |
| block_150 | BlockNode | B150 | 0x5ba008 | — |
| block_151 | BlockNode | B151 | 0x5b9eb8 | — |
| block_152 | BlockNode | B152 | 0x5b9eb4 | — |
| stmt_0 | StmtNode | assignment | 0x5b9e88 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5b9e88 | 1 |
| expr_3 | ExprNode | None (ram, 0x5b9eb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9e9c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5b9ea4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000bbd, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9ea4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x10000bbd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9ea8 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9eb0 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x469c4000, 4), (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5b9eb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5b9ed8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b9eb4 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)... | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9eb4 | 9 |
| expr_19 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)... | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9eb4 | 10 |
| expr_21 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)... | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9eb4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9eb4 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x5b9eb8 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9eb8 | 14 |
| expr_29 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9eb8 | 15 |
| expr_31 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b9eb8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b9eb8 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5b9ed4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9ed4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b9ed4 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b9ed4 | 21 |
| expr_43 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b9ed4 | 22 |
| expr_45 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b9ed4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b9ed4 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b9ed4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b9ed4 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9ed4 | 27 |
| expr_55 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b9ed4 | 28 |
| expr_57 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b9ed4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b9ed4 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5b9ed4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b9ed4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b9ed4 | 33 |
| expr_67 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b9ed4 | 34 |
| expr_69 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b9ed4 | 35 |
| expr_71 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b9ed4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b9ed4 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_76 | StmtNode | return | 0x5b9ed4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b9ed4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b9ed4 | 40 |
| expr_81 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b9ed4 | 41 |
| expr_83 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b9ed4 | 42 |
| expr_85 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b9ed4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b9ed4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5b9ed4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b9ed4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b9ed4 | 47 |
| expr_95 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b9ed4 | 48 |
| expr_97 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b9ed4 | 49 |
| expr_99 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b9ed4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b9ed4 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5b9ed4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b9ed4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b9ed4 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b9ed4 | 55 |
| expr_111 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b9ed4 | 56 |
| expr_113 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b9ed4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b9ed4 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_118 | StmtNode | return | 0x5b9ed4 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b9ed4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b9ed4 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b9ed4 | 62 |
| expr_125 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b9ed4 | 63 |
| expr_127 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b9ed4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b9ed4 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_132 | StmtNode | return | 0x5b9ed4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b9ed4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b9ed4 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b9ed4 | 69 |
| expr_139 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b9ed4 | 70 |
| expr_141 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b9ed4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b9ed4 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_146 | StmtNode | return | 0x5b9ed4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b9ed4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b9ed4 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b9ed4 | 76 |
| expr_153 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b9ed4 | 77 |
| expr_155 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b9ed4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b9ed4 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_160 | StmtNode | return | 0x5b9ed4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b9ed4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b9ed4 | 82 |
| expr_165 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b9ed4 | 83 |
| expr_167 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b9ed4 | 84 |
| expr_169 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b9ed4 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b9ed4 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_174 | StmtNode | return | 0x5b9ed4 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b9ed4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b9ed4 | 89 |
| expr_179 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b9ed4 | 90 |
| expr_181 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b9ed4 | 91 |
| expr_183 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b9ed4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b9ed4 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_188 | StmtNode | return | 0x5b9ed4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b9ed4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b9ed4 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b9ed4 | 97 |
| expr_195 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b9ed4 | 98 |
| expr_197 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b9ed4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b9ed4 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_202 | StmtNode | return | 0x5b9ed4 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b9ed4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b9ed4 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b9ed4 | 104 |
| expr_209 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b9ed4 | 105 |
| expr_211 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b9ed4 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b9ed4 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_216 | StmtNode | return | 0x5b9ed4 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b9ed4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b9ed4 | 110 |
| expr_221 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b9ed4 | 111 |
| expr_223 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b9ed4 | 112 |
| expr_225 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b9ed4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b9ed4 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_230 | StmtNode | return | 0x5b9ed4 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b9ed4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b9ed4 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b9ed4 | 118 |
| expr_237 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b9ed4 | 119 |
| expr_239 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b9ed4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b9ed4 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_244 | StmtNode | return | 0x5b9ed4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b9ed4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b9ed4 | 124 |
| expr_249 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b9ed4 | 125 |
| expr_251 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b9ed4 | 126 |
| expr_253 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b9ed4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b9ed4 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_258 | StmtNode | return | 0x5b9ed4 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b9ed4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b9ed4 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b9ed4 | 132 |
| expr_265 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b9ed4 | 133 |
| expr_267 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b9ed4 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b9ed4 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_272 | StmtNode | return | 0x5b9ed4 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b9ed4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b9ed4 | 138 |
| expr_277 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b9ed4 | 139 |
| expr_279 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b9ed4 | 140 |
| expr_281 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b9ed4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b9ed4 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_286 | StmtNode | return | 0x5b9ed4 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b9ed4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b9ed4 | 145 |
| expr_291 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b9ed4 | 146 |
| expr_293 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b9ed4 | 147 |
| expr_295 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b9ed4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b9ed4 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_300 | StmtNode | return | 0x5b9ed4 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b9ed4 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b9ed4 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b9ed4 | 153 |
| expr_307 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b9ed4 | 154 |
| expr_309 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b9ed4 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b9ed4 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_314 | StmtNode | return | 0x5b9ed4 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b9ed4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b9ed4 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b9ed4 | 160 |
| expr_321 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b9ed4 | 161 |
| expr_323 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b9ed4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b9ed4 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_328 | StmtNode | return | 0x5b9ed4 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b9ed4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b9ed4 | 166 |
| expr_333 | ExprNode | (ram, 0xcbb92d, 1) (ram, 0xcbb92d, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b9ed4 | 167 |
| expr_335 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b9ed4 | 168 |
| expr_337 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b9ed4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b9ed4 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_342 | StmtNode | return | 0x5b9ed4 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b9ed4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9e88 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5b9e88 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b9eb4, 1) |  | (ram, 0x5b9eb4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5b9e9c | (register, 0x5040, 4) = int2float((register, 0x4010, 4)) | (register, 0x5040, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x5b9ea4 | (unique, 0x10000bbd, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000bbd, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 4 | 0x5b9ea4 | (register, 0x5000, 4) = cast((unique, 0x10000bbd, 4)) | (register, 0x5000, 4) | (unique, 0x10000bbd, 4) | inferred |
| 5 | 0x5b9ea8 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x5b9eb0 | (unique, 0x2b00, 1) = float_less((const, 0x469c4000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x469c4000, 4), (register, 0x5100, 4) | inferred |
| 7 | 0x5b9eb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b9ed8, 1) |  | (ram, 0x5b9ed8, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x5b9eb4 | (ram, 0xcbb92d, 1) = phi((ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0... | inferred |
| 9 | 0x5b9eb4 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0... | inferred |
| 10 | 0x5b9eb4 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0... | inferred |
| 11 | 0x5b9eb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 12 | 0x5b9eb4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 13 | 0x5b9eb8 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 14 | 0x5b9eb8 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 15 | 0x5b9eb8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 16 | 0x5b9eb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x5b9eb8 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 18 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 21 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 22 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 23 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 25 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 27 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 28 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 29 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 30 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 31 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 34 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 35 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 36 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 38 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 41 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 42 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 43 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 44 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 45 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 48 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 49 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 50 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 52 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 55 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 56 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 57 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 58 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 59 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 62 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 63 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 64 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 66 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 69 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 70 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 71 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 73 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 76 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 77 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 78 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 80 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 83 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 84 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 85 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 86 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 87 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 90 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 91 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 92 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 93 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 94 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 97 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 98 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 99 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 100 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 101 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 104 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 105 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 106 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 108 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 109 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 111 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 112 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 113 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 114 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 115 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 118 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 119 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 120 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 121 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 122 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 125 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 126 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 127 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 128 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 129 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 132 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 133 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 134 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 135 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 136 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 139 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 140 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 141 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 142 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 143 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 144 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 146 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 147 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 148 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 149 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 150 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 153 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 154 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 155 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 156 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 157 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 158 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 160 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 161 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 162 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 163 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 164 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 165 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 167 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 168 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 169 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 170 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 171 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 172 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 174 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 175 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 176 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 177 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 178 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 179 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 180 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((const, 0x1, 1)) | (ram, 0xcbb92d, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((unique, 0x39c00, 1)) | (ram, 0x985501, 1) | (unique, 0x39c00, 1) | inferred |
| 182 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 183 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 184 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 185 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 186 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 187 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 188 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 189 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 190 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 191 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 192 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 193 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 194 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 195 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 196 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 197 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 198 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 199 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 200 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 201 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 202 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 203 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 204 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 205 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 206 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 207 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 208 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 209 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 210 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 211 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 212 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 213 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 214 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 215 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 216 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 217 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 218 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 219 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 220 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 221 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 222 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 223 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 224 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 225 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 226 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 227 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 228 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 229 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 230 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 231 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 232 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 233 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 234 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 235 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 236 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 237 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 238 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 239 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 241 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 242 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 243 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 244 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 245 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 246 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 247 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 248 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 249 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 250 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 251 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 252 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 253 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 254 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 255 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 256 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 257 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 258 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 259 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 260 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 261 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 262 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 263 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 265 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 266 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 267 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 268 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 269 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 270 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 271 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 272 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 273 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 274 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 275 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 276 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 277 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 278 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 279 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 280 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 281 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 282 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 283 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 284 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 285 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 286 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 287 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 288 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 289 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 290 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 291 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 292 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 293 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 294 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 295 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 296 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 297 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 298 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 299 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 300 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 301 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 302 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 303 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 304 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 305 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 306 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 307 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 308 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 309 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 310 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 311 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 312 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 314 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 315 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 316 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 317 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 318 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 319 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 320 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 321 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 322 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 323 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 324 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 325 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 326 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 327 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 328 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 329 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 330 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 331 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 332 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 333 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 334 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 335 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 336 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 337 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 338 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 339 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 340 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 341 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 342 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 343 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 344 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 345 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 346 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 347 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 348 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 349 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 350 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 351 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 352 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 353 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 354 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 356 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 357 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 358 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 359 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 360 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 361 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 363 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 364 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 365 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 366 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 367 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 368 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 369 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 370 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 371 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 372 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 373 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 374 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 375 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 376 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 377 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 378 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 379 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 380 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 381 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 382 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 383 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 384 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 385 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 386 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 387 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 388 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 389 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 390 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 391 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 392 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 393 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 394 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 395 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 396 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 397 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 398 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 399 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 400 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 401 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 402 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 403 | 0x5b9ed4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 404 | 0x5b9ed4 | (ram, 0xcbb92d, 1) = copy((ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1) | inferred |
| 405 | 0x5b9ed4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 406 | 0x5b9ed4 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 407 | 0x5b9ed4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 408 | 0x5b9ed4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 409 | 0x5b9ed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 410 | 0x5b9edc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 411 | 0x5b9edc | (ram, 0xcbb92d, 1) = indirect((ram, 0xcbb92d, 1), (const, 0x88, 4)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1), (const, 0x88, 4) | inferred |
| 412 | 0x5b9edc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x88, 4) | inferred |
| 413 | 0x5b9edc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x88, 4) | inferred |
| 414 | 0x5b9edc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | inferred |
| 415 | 0x5b9edc | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x88, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x88, 4) | inferred |
| 416 | 0x5b9edc | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x88, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x88, 4) | inferred |
| 417 | 0x5b9edc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 418 | 0x5b9edc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x88, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x88, 4) | inferred |
| 419 | 0x5b9ee0 | (register, 0x4000, 2) = (ram, 0x330bb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x330bb0, 8), (register, 0x4000, 8) | inferred |
| 420 | 0x5b9ee0 | (ram, 0xcbb92d, 1) = indirect((ram, 0xcbb92d, 1), (const, 0x8a, 4)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1), (const, 0x8a, 4) | inferred |
| 421 | 0x5b9ee0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4) | inferred |
| 422 | 0x5b9ee0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4) | inferred |
| 423 | 0x5b9ee0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4) | inferred |
| 424 | 0x5b9ee0 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x8a, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x8a, 4) | inferred |
| 425 | 0x5b9ee0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x8a, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x8a, 4) | inferred |
| 426 | 0x5b9ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 427 | 0x5b9ee0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8a, 4) | inferred |
| 428 | 0x5b9eec | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 429 | 0x5b9ef0 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 430 | 0x5b9ef4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 431 | 0x5b9efc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 432 | 0x5b9efc | if ((unique, 0x2b00, 1)) goto (ram, 0x5b9f3c, 1) |  | (ram, 0x5b9f3c, 1), (unique, 0x2b00, 1) | inferred |
| 433 | 0x5b9f0c | (unique, 0x2b00, 1) = float_less((const, 0x42c00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42c00000, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x5b9f0c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b9f44, 1) |  | (ram, 0x5b9f44, 1), (unique, 0x2b00, 1) | inferred |
| 435 | 0x5b9f18 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000401, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000401, 1), (const, 0x0, 1) | inferred |
| 436 | 0x5b9f18 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b9f44, 1) |  | (ram, 0x5b9f44, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x5b9f18 | (unique, 0x10000401, 1) = int_and((ram, 0xcbb92d, 1), (const, 0x1, 1)) | (unique, 0x10000401, 1) | (ram, 0xcbb92d, 1), (const, 0x1, 1) | inferred |
| 438 | 0x5b9f2c | (unique, 0x5d00, 1) = int_sless((const, 0x0, 4), (unique, 0x7cb00, 4)) | (unique, 0x5d00, 1) | (const, 0x0, 4), (unique, 0x7cb00, 4) | inferred |
| 439 | 0x5b9f2c | if ((unique, 0x5d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5d00, 1) | inferred |
| 440 | 0x5b9f2c | (unique, 0x39c00, 1) = copy((const, 0xff, 1)) | (unique, 0x39c00, 1) | (const, 0xff, 1) | inferred |
| 441 | 0x5b9f2c | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 442 | 0x5b9f2c | (unique, 0x39c00, 1) = phi((unique, 0x10000bbb, 1), (unique, 0x10000bbc, 1)) | (unique, 0x39c00, 1) | (unique, 0x10000bbb, 1), (unique, 0x10000bbc, 1) | inferred |
| 443 | 0x5b9f2c | (unique, 0x10000bbb, 1) = copy((unique, 0x39c00, 1)) | (unique, 0x10000bbb, 1) | (unique, 0x39c00, 1) | inferred |
| 444 | 0x5b9f2c | (unique, 0x10000bbc, 1) = copy((register, 0x40a0, 1)) | (unique, 0x10000bbc, 1) | (register, 0x40a0, 1) | inferred |
| 445 | 0x5b9f40 | (ram, 0xcbb92d, 1) = copy((const, 0x0, 1)) | (ram, 0xcbb92d, 1) | (const, 0x0, 1) | inferred |
| 446 | 0x5b9f44 | (ram, 0xcbb92d, 1) = phi((ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1), (ram, 0xcbb92d, 1) | inferred |
| 447 | 0x5b9f60 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 448 | 0x5b9f68 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0xbb8, 4) | exact |
| 449 | 0x5b9f6c | branch((ram, 0x5ba8f0, 1)) |  | (ram, 0x5ba8f0, 1) | inferred |
| 450 | 0x5b9f78 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 451 | 0x5b9f7c | branch((ram, 0x5b9eb4, 1)) |  | (ram, 0x5b9eb4, 1) | inferred |
| 452 | 0x5b9f88 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 453 | 0x5b9f88 | (ram, 0xcbb92d, 1) = indirect((ram, 0xcbb92d, 1), (const, 0x9bf, 4)) | (ram, 0xcbb92d, 1) | (ram, 0xcbb92d, 1), (const, 0x9bf, 4) | inferred |
| 454 | 0x5b9f88 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x9bf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x9bf, 4) | inferred |
| 455 | 0x5b9f88 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x9bf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x9bf, 4) | inferred |
| 456 | 0x5b9f88 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9bf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9bf, 4) | inferred |
| 457 | 0x5b9f88 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x9bf, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x9bf, 4) | inferred |
| 458 | 0x5b9f88 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x9bf, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x9bf, 4) | inferred |
| 459 | 0x5b9f88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9bf, 4) | inferred |
| 460 | 0x5b9f88 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9bf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9bf, 4) | inferred |
| 461 | 0x5b9f8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5b9f8c | if ((unique, 0x31600, 1)) goto (ram, 0x5ba008, 1) |  | (ram, 0x5ba008, 1), (unique, 0x31600, 1) | inferred |
| 463 | 0x5b9f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x5b9f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 465 | 0x5b9f94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 466 | 0x5b9f98 | if ((register, 0x108, 1)) goto (ram, 0x5b9fac, 1) |  | (ram, 0x5b9fac, 1), (register, 0x108, 1) | inferred |
| 467 | 0x5b9f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x5b9f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 469 | 0x5b9fa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 470 | 0x5b9fa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 471 | 0x5b9fa4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 472 | 0x5b9fa8 | if ((register, 0x108, 1)) goto (ram, 0x5b9eb4, 1) |  | (ram, 0x5b9eb4, 1), (register, 0x108, 1) | inferred |
| 473 | 0x5b9fac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 474 | 0x5b9fac | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5b9fac | (unique, 0x10000955, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 476 | 0x5b9fac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000955, 8), (const, 0x32, 8) | inferred |
| 477 | 0x5b9fb0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 478 | 0x5b9fb4 | if ((register, 0x108, 1)) goto (ram, 0x5b9eb4, 1) |  | (ram, 0x5b9eb4, 1), (register, 0x108, 1) | inferred |
| 479 | 0x5b9fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x5b9fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 481 | 0x5b9fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 482 | 0x5b9fbc | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 483 | 0x5b9fbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 484 | 0x5b9fc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x5b9fc8 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 486 | 0x5b9fc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b9, 8), (const, 0x18, 8) | inferred |
| 487 | 0x5b9fcc | (unique, 0x100004c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 488 | 0x5b9fcc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c9, 8), (const, 0x8, 8) | inferred |
| 489 | 0x5b9fd4 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 490 | 0x5b9fd4 | (unique, 0x10000975, 8) = ptradd((unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000975, 8) | (unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 491 | 0x5b9fd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (unique, 0x10000975, 8), (const, 0x174, 8) | inferred |
| 492 | 0x5b9fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 493 | 0x5b9fdc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 494 | 0x5b9fe0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 495 | 0x5b9fe0 | (unique, 0x3b500, 8) = phi((unique, 0x10000bab, 8), (unique, 0x10000bb3, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bab, 8), (unique, 0x10000bb3, 8) | inferred |
| 496 | 0x5b9fe0 | (unique, 0x10000bab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bab, 8) | (unique, 0x23700, 8) | inferred |
| 497 | 0x5b9fe0 | (unique, 0x10000bb3, 8) = copy((unique, 0x10000bd9, 8)) | (unique, 0x10000bb3, 8) | (unique, 0x10000bd9, 8) | inferred |
| 498 | 0x5b9fe0 | (unique, 0x10000bd9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bd9, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x5ba000 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000be1, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000be1, 8), (unique, 0x23700, 8), ... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 153 | **Edges:** 198

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9e60\n0x5b9e88"]
    BB1["Block 1\n0x5b9eb4\n0x5b9ed4"]
    BB2["Block 2\n0x5b9e8c\n0x5b9eb0"]
    BB3["Block 3\n0x5b9eb4\n0x5b9ed4"]
    BB4["Block 4\n0x5b9ed8\n0x5b9efc"]
    BB5["Block 5\n0x5b9f3c\n0x5b9f40"]
    BB6["Block 6\n0x5b9f00\n0x5b9f0c"]
    BB7["Block 7\n0x5b9f10\n0x5b9f18"]
    BB8["Block 8\n0x5b9f1c\n0x5b9f2c"]
    BB9["Block 9\n0x5b9f2c\n0x5b9f2c"]
    BB10["Block 10\n0x5b9eb8\n0x5b9f38"]
    BB11["Block 11\n0x5b9f44\n0x5b9f60"]
    BB12["Block 12\n0x5ba8e4\n0x5ba8ec"]
    BB13["Block 13\n0x5ba8c4\n0x5ba8dc"]
    BB14["Block 14\n0x5b9eb8\n0x5ba8fc"]
    BB15["Block 15\n0x5ba8a4\n0x5ba8bc"]
    BB16["Block 16\n0x5b9eb8\n0x5ba8fc"]
    BB17["Block 17\n0x5ba884\n0x5ba89c"]
    BB18["Block 18\n0x5b9eb8\n0x5ba8fc"]
    BB19["Block 19\n0x5b9f70\n0x5b9f7c"]
    BB20["Block 20\n0x5ba864\n0x5ba87c"]
    BB21["Block 21\n0x5b9eb8\n0x5ba8fc"]
    BB22["Block 22\n0x5ba844\n0x5ba85c"]
    BB23["Block 23\n0x5b9eb8\n0x5ba8fc"]
    BB24["Block 24\n0x5ba824\n0x5ba83c"]
    BB25["Block 25\n0x5b9eb8\n0x5ba8fc"]
    BB26["Block 26\n0x5ba804\n0x5ba81c"]
    BB27["Block 27\n0x5b9eb8\n0x5ba8fc"]
    BB28["Block 28\n0x5ba764\n0x5ba770"]
    BB29["Block 29\n0x5b9eb4\n0x5b9ed4"]
    BB30["Block 30\n0x5ba774\n0x5ba7b0"]
    BB31["Block 31\n0x5b9eb8\n0x5b9ed4"]
    BB32["Block 32\n0x5ba7b4\n0x5ba7f0"]
    BB33["Block 33\n0x5b9eb8\n0x5b9ed4"]
    BB34["Block 34\n0x5ba7f4\n0x5ba7f4"]
    BB35["Block 35\n0x5ba6c8\n0x5ba6d4"]
    BB36["Block 36\n0x5b9eb4\n0x5b9ed4"]
    BB37["Block 37\n0x5ba6d8\n0x5ba714"]
    BB38["Block 38\n0x5b9eb8\n0x5b9ed4"]
    BB39["Block 39\n0x5ba718\n0x5ba758"]
    BB40["Block 40\n0x5b9eb8\n0x5b9ed4"]
    BB41["Block 41\n0x5ba75c\n0x5ba760"]
    BB42["Block 42\n0x5ba5f4\n0x5ba600"]
    BB43["Block 43\n0x5b9eb4\n0x5b9ed4"]
    BB44["Block 44\n0x5ba604\n0x5ba610"]
    BB45["Block 45\n0x5b9eb8\n0x5ba8fc"]
    BB46["Block 46\n0x5ba614\n0x5ba650"]
    BB47["Block 47\n0x5b9eb8\n0x5b9ed4"]
    BB48["Block 48\n0x5ba654\n0x5ba68c"]
    BB49["Block 49\n0x5ba938\n0x5ba938"]
    BB50["Block 50\n0x5ba690\n0x5ba698"]
    BB51["Block 51\n0x5ba54c\n0x5ba558"]
    BB52["Block 52\n0x5b9eb4\n0x5b9ed4"]
    BB53["Block 53\n0x5ba55c\n0x5ba568"]
    BB54["Block 54\n0x5b9eb8\n0x5ba8fc"]
    BB55["Block 55\n0x5ba56c\n0x5ba5a8"]
    BB56["Block 56\n0x5b9eb8\n0x5b9ed4"]
    BB57["Block 57\n0x5ba5ac\n0x5ba5e8"]
    BB58["Block 58\n0x5b9eb8\n0x5b9ed4"]
    BB59["Block 59\n0x5ba5ec\n0x5ba5f0"]
    BB60["Block 60\n0x5ba7f8\n0x5ba7fc"]
    BB61["Block 61\n0x5b9eb8\n0x5b9ed4"]
    BB62["Block 62\n0x5b9eb8\n0x5ba8fc"]
    BB63["Block 63\n0x5ba4a0\n0x5ba4ac"]
    BB64["Block 64\n0x5b9eb4\n0x5b9ed4"]
    BB65["Block 65\n0x5ba4b0\n0x5ba4bc"]
    BB66["Block 66\n0x5b9eb8\n0x5ba8fc"]
    BB67["Block 67\n0x5ba4c0\n0x5ba4fc"]
    BB68["Block 68\n0x5b9eb8\n0x5b9ed4"]
    BB69["Block 69\n0x5ba500\n0x5ba538"]
    BB70["Block 70\n0x5ba930\n0x5ba934"]
    BB71["Block 71\n0x5ba53c\n0x5ba548"]
    BB72["Block 72\n0x5ba3e0\n0x5ba3ec"]
    BB73["Block 73\n0x5ba3f0\n0x5ba3fc"]
    BB74["Block 74\n0x5ba400\n0x5ba414"]
    BB75["Block 75\n0x5ba418\n0x5ba424"]
    BB76["Block 76\n0x5ba428\n0x5ba450"]
    BB77["Block 77\n0x5ba450\n0x5ba450"]
    BB78["Block 78\n0x5ba450\n0x5ba474"]
    BB79["Block 79\n0x5b9eb8\n0x5b9ed4"]
    BB80["Block 80\n0x5ba478\n0x5ba488"]
    BB81["Block 81\n0x5b9eb8\n0x5b9ed4"]
    BB82["Block 82\n0x5b9eb8\n0x5ba8fc"]
    BB83["Block 83\n0x5ba3b8\n0x5ba3c4"]
    BB84["Block 84\n0x5ba3c8\n0x5ba3d8"]
    BB85["Block 85\n0x5b9eb4\n0x5b9ed4"]
    BB86["Block 86\n0x5b9eb8\n0x5ba8fc"]
    BB87["Block 87\n0x5b9eb8\n0x5ba8fc"]
    BB88["Block 88\n0x5ba2cc\n0x5ba2d8"]
    BB89["Block 89\n0x5ba2dc\n0x5ba2e8"]
    BB90["Block 90\n0x5ba2ec\n0x5ba300"]
    BB91["Block 91\n0x5ba304\n0x5ba310"]
    BB92["Block 92\n0x5ba314\n0x5ba350"]
    BB93["Block 93\n0x5b9eb8\n0x5b9ed4"]
    BB94["Block 94\n0x5ba354\n0x5ba38c"]
    BB95["Block 95\n0x5b9eb8\n0x5ba8fc"]
    BB96["Block 96\n0x5ba390\n0x5ba3b0"]
    BB97["Block 97\n0x5b9eb8\n0x5ba8fc"]
    BB98["Block 98\n0x5b9f64\n0x5b9f6c"]
    BB99["Block 99\n0x5ba8f0\n0x5ba8f4"]
    BB100["Block 100\n0x5b9eb4\n0x5b9ed4"]
    BB101["Block 101\n0x5ba218\n0x5ba224"]
    BB102["Block 102\n0x5ba228\n0x5ba264"]
    BB103["Block 103\n0x5b9eb8\n0x5b9ed4"]
    BB104["Block 104\n0x5ba268\n0x5ba2a0"]
    BB105["Block 105\n0x5ba2a4\n0x5ba2c4"]
    BB106["Block 106\n0x5ba0f4\n0x5ba100"]
    BB107["Block 107\n0x5ba104\n0x5ba110"]
    BB108["Block 108\n0x5ba114\n0x5ba128"]
    BB109["Block 109\n0x5ba12c\n0x5ba138"]
    BB110["Block 110\n0x5ba13c\n0x5ba178"]
    BB111["Block 111\n0x5b9eb8\n0x5b9ed4"]
    BB112["Block 112\n0x5ba17c\n0x5ba1b0"]
    BB113["Block 113\n0x5ba1b4\n0x5ba1d0"]
    BB114["Block 114\n0x5ba1d4\n0x5ba1dc"]
    BB115["Block 115\n0x5ba908\n0x5ba90c"]
    BB116["Block 116\n0x5b9eb4\n0x5b9ed4"]
    BB117["Block 117\n0x5ba1e0\n0x5ba1f0"]
    BB118["Block 118\n0x5b9eb8\n0x5b9ed4"]
    BB119["Block 119\n0x5ba1f4\n0x5ba210"]
    BB120["Block 120\n0x5b9eb8\n0x5b9ed4"]
    BB121["Block 121\n0x5ba020\n0x5ba02c"]
    BB122["Block 122\n0x5b9eb4\n0x5b9ed4"]
    BB123["Block 123\n0x5ba030\n0x5ba03c"]
    BB124["Block 124\n0x5ba040\n0x5ba054"]
    BB125["Block 125\n0x5ba058\n0x5ba064"]
    BB126["Block 126\n0x5b9eb4\n0x5b9ed4"]
    BB127["Block 127\n0x5ba068\n0x5ba0a4"]
    BB128["Block 128\n0x5b9eb8\n0x5b9ed4"]
    BB129["Block 129\n0x5ba0a8\n0x5ba0e0"]
    BB130["Block 130\n0x5ba900\n0x5ba904"]
    BB131["Block 131\n0x5ba93c\n0x5ba940"]
    BB132["Block 132\n0x5b9eb8\n0x5ba8fc"]
    BB133["Block 133\n0x5b9eb4\n0x5b9ed4"]
    BB134["Block 134\n0x5ba0e4\n0x5ba0f0"]
    BB135["Block 135\n0x5ba69c\n0x5ba6a4"]
    BB136["Block 136\n0x5b9eb8\n0x5b9ed4"]
    BB137["Block 137\n0x5ba6a8\n0x5ba6c0"]
    BB138["Block 138\n0x5b9eb8\n0x5b9ed4"]
    BB139["Block 139\n0x5b9eb8\n0x5ba8fc"]
    BB140["Block 140\n0x5b9f80\n0x5b9f8c"]
    BB141["Block 141\n0x5b9f90\n0x5b9f98"]
    BB142["Block 142\n0x5b9f9c\n0x5b9fa8"]
    BB143["Block 143\n0x5b9eb4\n0x5b9ed4"]
    BB144["Block 144\n0x5b9fac\n0x5b9fb4"]
    BB145["Block 145\n0x5b9eb4\n0x5b9ed4"]
    BB146["Block 146\n0x5b9fb8\n0x5b9fe0"]
    BB147["Block 147\n0x5b9fe0\n0x5b9fe0"]
    BB148["Block 148\n0x5b9fe0\n0x5ba004"]
    BB149["Block 149\n0x5b9eb8\n0x5b9ed4"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB11 -->|"switch case"| BB140
    BB11 -->|"switch case"| BB121
    BB11 -->|"switch case"| BB106
    BB11 -->|"switch case"| BB101
    BB11 -->|"switch case"| BB98
    BB11 -->|"switch case"| BB88
    BB11 -->|"switch case"| BB83
    BB11 -->|"switch case"| BB72
    BB11 -->|"switch case"| BB63
    BB11 -->|"switch case"| BB51
    BB11 -->|"switch case"| BB42
    BB11 -->|"switch case"| BB35
    BB11 -->|"switch case"| BB28
    BB11 -->|"switch case"| BB26
    BB11 -->|"switch case"| BB24
    BB11 -->|"switch case"| BB22
    BB11 -->|"switch case"| BB20
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB99
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB34 -->|"fallthrough"| BB60
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB60
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB131
    BB50 -->|"fallthrough"| BB135
    BB51 -->|"branch false"| BB53
    BB53 -->|"branch false"| BB55
    BB55 -->|"branch false"| BB57
    BB57 -->|"branch false"| BB59
    BB59 -->|"fallthrough"| BB60
    BB63 -->|"branch false"| BB65
    BB65 -->|"branch false"| BB67
    BB67 -->|"branch false"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB131
    BB71 -->|"fallthrough"| BB135
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB76
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch true"| BB80
    BB83 -->|"branch false"| BB84
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB92
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB94 -->|"branch false"| BB96
    BB98 -->|"fallthrough"| BB99
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB104 -->|"branch false"| BB105
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB110
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB117 -->|"branch false"| BB119
    BB121 -->|"branch false"| BB123
    BB123 -->|"branch false"| BB127
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB127
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB127 -->|"branch false"| BB129
    BB129 -->|"branch false"| BB134
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB144
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB144
    BB144 -->|"branch false"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB148
    BB147 -->|"fallthrough"| BB148
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9e60 | 0x5b9e88 | 0 | 2 |
| 1 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 2 | 0x5b9e8c | 0x5b9eb0 | 1 | 2 |
| 3 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 4 | 0x5b9ed8 | 0x5b9efc | 1 | 2 |
| 5 | 0x5b9f3c | 0x5b9f40 | 1 | 1 |
| 6 | 0x5b9f00 | 0x5b9f0c | 1 | 2 |
| 7 | 0x5b9f10 | 0x5b9f18 | 1 | 2 |
| 8 | 0x5b9f1c | 0x5b9f2c | 1 | 2 |
| 9 | 0x5b9f2c | 0x5b9f2c | 1 | 1 |
| 10 | 0x5b9eb8 | 0x5b9f38 | 2 | 0 |
| 11 | 0x5b9f44 | 0x5b9f60 | 3 | 23 |
| 12 | 0x5ba8e4 | 0x5ba8ec | 1 | 1 |
| 13 | 0x5ba8c4 | 0x5ba8dc | 1 | 2 |
| 14 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 15 | 0x5ba8a4 | 0x5ba8bc | 1 | 2 |
| 16 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 17 | 0x5ba884 | 0x5ba89c | 1 | 2 |
| 18 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 19 | 0x5b9f70 | 0x5b9f7c | 1 | 1 |
| 20 | 0x5ba864 | 0x5ba87c | 1 | 2 |
| 21 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 22 | 0x5ba844 | 0x5ba85c | 1 | 2 |
| 23 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 24 | 0x5ba824 | 0x5ba83c | 1 | 2 |
| 25 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 26 | 0x5ba804 | 0x5ba81c | 1 | 2 |
| 27 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 28 | 0x5ba764 | 0x5ba770 | 1 | 2 |
| 29 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 30 | 0x5ba774 | 0x5ba7b0 | 1 | 2 |
| 31 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 32 | 0x5ba7b4 | 0x5ba7f0 | 1 | 2 |
| 33 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 34 | 0x5ba7f4 | 0x5ba7f4 | 1 | 1 |
| 35 | 0x5ba6c8 | 0x5ba6d4 | 1 | 2 |
| 36 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 37 | 0x5ba6d8 | 0x5ba714 | 1 | 2 |
| 38 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 39 | 0x5ba718 | 0x5ba758 | 1 | 2 |
| 40 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 41 | 0x5ba75c | 0x5ba760 | 1 | 1 |
| 42 | 0x5ba5f4 | 0x5ba600 | 1 | 2 |
| 43 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 44 | 0x5ba604 | 0x5ba610 | 1 | 2 |
| 45 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 46 | 0x5ba614 | 0x5ba650 | 1 | 2 |
| 47 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 48 | 0x5ba654 | 0x5ba68c | 1 | 2 |
| 49 | 0x5ba938 | 0x5ba938 | 1 | 1 |
| 50 | 0x5ba690 | 0x5ba698 | 1 | 1 |
| 51 | 0x5ba54c | 0x5ba558 | 1 | 2 |
| 52 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 53 | 0x5ba55c | 0x5ba568 | 1 | 2 |
| 54 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 55 | 0x5ba56c | 0x5ba5a8 | 1 | 2 |
| 56 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 57 | 0x5ba5ac | 0x5ba5e8 | 1 | 2 |
| 58 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 59 | 0x5ba5ec | 0x5ba5f0 | 1 | 1 |
| 60 | 0x5ba7f8 | 0x5ba7fc | 3 | 2 |
| 61 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 62 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 63 | 0x5ba4a0 | 0x5ba4ac | 1 | 2 |
| 64 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 65 | 0x5ba4b0 | 0x5ba4bc | 1 | 2 |
| 66 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 67 | 0x5ba4c0 | 0x5ba4fc | 1 | 2 |
| 68 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 69 | 0x5ba500 | 0x5ba538 | 1 | 2 |
| 70 | 0x5ba930 | 0x5ba934 | 1 | 1 |
| 71 | 0x5ba53c | 0x5ba548 | 1 | 1 |
| 72 | 0x5ba3e0 | 0x5ba3ec | 1 | 2 |
| 73 | 0x5ba3f0 | 0x5ba3fc | 1 | 2 |
| 74 | 0x5ba400 | 0x5ba414 | 1 | 2 |
| 75 | 0x5ba418 | 0x5ba424 | 1 | 2 |
| 76 | 0x5ba428 | 0x5ba450 | 3 | 2 |
| 77 | 0x5ba450 | 0x5ba450 | 1 | 1 |
| 78 | 0x5ba450 | 0x5ba474 | 2 | 2 |
| 79 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 80 | 0x5ba478 | 0x5ba488 | 1 | 2 |
| 81 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 82 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 83 | 0x5ba3b8 | 0x5ba3c4 | 1 | 2 |
| 84 | 0x5ba3c8 | 0x5ba3d8 | 1 | 2 |
| 85 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 86 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 87 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 88 | 0x5ba2cc | 0x5ba2d8 | 1 | 2 |
| 89 | 0x5ba2dc | 0x5ba2e8 | 1 | 2 |
| 90 | 0x5ba2ec | 0x5ba300 | 1 | 2 |
| 91 | 0x5ba304 | 0x5ba310 | 1 | 2 |
| 92 | 0x5ba314 | 0x5ba350 | 3 | 2 |
| 93 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 94 | 0x5ba354 | 0x5ba38c | 1 | 2 |
| 95 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 96 | 0x5ba390 | 0x5ba3b0 | 1 | 2 |
| 97 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 98 | 0x5b9f64 | 0x5b9f6c | 1 | 1 |
| 99 | 0x5ba8f0 | 0x5ba8f4 | 2 | 2 |
| 100 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 101 | 0x5ba218 | 0x5ba224 | 1 | 2 |
| 102 | 0x5ba228 | 0x5ba264 | 1 | 2 |
| 103 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 104 | 0x5ba268 | 0x5ba2a0 | 1 | 2 |
| 105 | 0x5ba2a4 | 0x5ba2c4 | 1 | 2 |
| 106 | 0x5ba0f4 | 0x5ba100 | 1 | 2 |
| 107 | 0x5ba104 | 0x5ba110 | 1 | 2 |
| 108 | 0x5ba114 | 0x5ba128 | 1 | 2 |
| 109 | 0x5ba12c | 0x5ba138 | 1 | 2 |
| 110 | 0x5ba13c | 0x5ba178 | 3 | 2 |
| 111 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 112 | 0x5ba17c | 0x5ba1b0 | 1 | 2 |
| 113 | 0x5ba1b4 | 0x5ba1d0 | 1 | 1 |
| 114 | 0x5ba1d4 | 0x5ba1dc | 2 | 2 |
| 115 | 0x5ba908 | 0x5ba90c | 1 | 2 |
| 116 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 117 | 0x5ba1e0 | 0x5ba1f0 | 1 | 2 |
| 118 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 119 | 0x5ba1f4 | 0x5ba210 | 1 | 2 |
| 120 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 121 | 0x5ba020 | 0x5ba02c | 1 | 2 |
| 122 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 123 | 0x5ba030 | 0x5ba03c | 1 | 2 |
| 124 | 0x5ba040 | 0x5ba054 | 1 | 2 |
| 125 | 0x5ba058 | 0x5ba064 | 1 | 2 |
| 126 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 127 | 0x5ba068 | 0x5ba0a4 | 3 | 2 |
| 128 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 129 | 0x5ba0a8 | 0x5ba0e0 | 1 | 2 |
| 130 | 0x5ba900 | 0x5ba904 | 1 | 1 |
| 131 | 0x5ba93c | 0x5ba940 | 3 | 2 |
| 132 | 0x5b9eb8 | 0x5ba8fc | 1 | 0 |
| 133 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 134 | 0x5ba0e4 | 0x5ba0f0 | 1 | 1 |
| 135 | 0x5ba69c | 0x5ba6a4 | 3 | 2 |
| 136 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 137 | 0x5ba6a8 | 0x5ba6c0 | 1 | 2 |
| 138 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 139 | 0x5b9eb8 | 0x5ba8fc | 3 | 0 |
| 140 | 0x5b9f80 | 0x5b9f8c | 1 | 2 |
| 141 | 0x5b9f90 | 0x5b9f98 | 1 | 2 |
| 142 | 0x5b9f9c | 0x5b9fa8 | 1 | 2 |
| 143 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 144 | 0x5b9fac | 0x5b9fb4 | 2 | 2 |
| 145 | 0x5b9eb4 | 0x5b9ed4 | 1 | 0 |
| 146 | 0x5b9fb8 | 0x5b9fe0 | 1 | 2 |
| 147 | 0x5b9fe0 | 0x5b9fe0 | 1 | 1 |
| 148 | 0x5b9fe0 | 0x5ba004 | 2 | 2 |
| 149 | 0x5b9eb8 | 0x5b9ed4 | 1 | 0 |
| 150 | 0x5ba008 | 0x5ba018 | 2 | 2 |
| 151 | 0x5b9eb8 | 0x5ba92c | 5 | 0 |
| 152 | 0x5b9eb4 | 0x5b9ed4 | 18 | 0 |

## Assembly CFG

**Basic Blocks:** 114 | **Edges:** 212

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9e60\n0x5b9e8b"]
    BB1["Block 1\n0x5b9e8c\n0x5b9eb3"]
    BB2["Block 2\n0x5b9eb4\n0x5b9eb7"]
    BB3["Block 3\n0x5b9eb8\n0x5b9ed7"]
    BB4["Block 4\n0x5b9ed8\n0x5b9eff"]
    BB5["Block 5\n0x5b9f00\n0x5b9f0f"]
    BB6["Block 6\n0x5b9f10\n0x5b9f1b"]
    BB7["Block 7\n0x5b9f1c\n0x5b9f3b"]
    BB8["Block 8\n0x5b9f3c\n0x5b9f43"]
    BB9["Block 9\n0x5b9f44\n0x5b9f4b"]
    BB10["Block 10\n0x5b9f4c\n0x5b9f5f"]
    BB11["Block 11\n0x5b9f60\n0x5b9f63"]
    BB12["Block 12\n0x5b9f64\n0x5b9f6f"]
    BB13["Block 13\n0x5b9f70\n0x5b9f7f"]
    BB14["Block 14\n0x5b9f80\n0x5b9f8f"]
    BB15["Block 15\n0x5b9f90\n0x5b9f9b"]
    BB16["Block 16\n0x5b9f9c\n0x5b9fab"]
    BB17["Block 17\n0x5b9fac\n0x5b9fb7"]
    BB18["Block 18\n0x5b9fb8\n0x5ba007"]
    BB19["Block 19\n0x5ba008\n0x5ba01b"]
    BB20["Block 20\n0x5ba01c\n0x5ba01f"]
    BB21["Block 21\n0x5ba020\n0x5ba02f"]
    BB22["Block 22\n0x5ba030\n0x5ba03f"]
    BB23["Block 23\n0x5ba040\n0x5ba057"]
    BB24["Block 24\n0x5ba058\n0x5ba067"]
    BB25["Block 25\n0x5ba068\n0x5ba0a7"]
    BB26["Block 26\n0x5ba0a8\n0x5ba0e3"]
    BB27["Block 27\n0x5ba0e4\n0x5ba0f3"]
    BB28["Block 28\n0x5ba0f4\n0x5ba103"]
    BB29["Block 29\n0x5ba104\n0x5ba113"]
    BB30["Block 30\n0x5ba114\n0x5ba12b"]
    BB31["Block 31\n0x5ba12c\n0x5ba13b"]
    BB32["Block 32\n0x5ba13c\n0x5ba17b"]
    BB33["Block 33\n0x5ba17c\n0x5ba1b3"]
    BB34["Block 34\n0x5ba1b4\n0x5ba1d3"]
    BB35["Block 35\n0x5ba1d4\n0x5ba1df"]
    BB36["Block 36\n0x5ba1e0\n0x5ba1f3"]
    BB37["Block 37\n0x5ba1f4\n0x5ba213"]
    BB38["Block 38\n0x5ba214\n0x5ba217"]
    BB39["Block 39\n0x5ba218\n0x5ba227"]
    BB40["Block 40\n0x5ba228\n0x5ba267"]
    BB41["Block 41\n0x5ba268\n0x5ba2a3"]
    BB42["Block 42\n0x5ba2a4\n0x5ba2c7"]
    BB43["Block 43\n0x5ba2c8\n0x5ba2cb"]
    BB44["Block 44\n0x5ba2cc\n0x5ba2db"]
    BB45["Block 45\n0x5ba2dc\n0x5ba2eb"]
    BB46["Block 46\n0x5ba2ec\n0x5ba303"]
    BB47["Block 47\n0x5ba304\n0x5ba313"]
    BB48["Block 48\n0x5ba314\n0x5ba353"]
    BB49["Block 49\n0x5ba354\n0x5ba38f"]
    BB50["Block 50\n0x5ba390\n0x5ba3b3"]
    BB51["Block 51\n0x5ba3b4\n0x5ba3b7"]
    BB52["Block 52\n0x5ba3b8\n0x5ba3c7"]
    BB53["Block 53\n0x5ba3c8\n0x5ba3db"]
    BB54["Block 54\n0x5ba3dc\n0x5ba3df"]
    BB55["Block 55\n0x5ba3e0\n0x5ba3ef"]
    BB56["Block 56\n0x5ba3f0\n0x5ba3ff"]
    BB57["Block 57\n0x5ba400\n0x5ba417"]
    BB58["Block 58\n0x5ba418\n0x5ba427"]
    BB59["Block 59\n0x5ba428\n0x5ba477"]
    BB60["Block 60\n0x5ba478\n0x5ba48b"]
    BB61["Block 61\n0x5ba48c\n0x5ba49f"]
    BB62["Block 62\n0x5ba4a0\n0x5ba4af"]
    BB63["Block 63\n0x5ba4b0\n0x5ba4bf"]
    BB64["Block 64\n0x5ba4c0\n0x5ba4ff"]
    BB65["Block 65\n0x5ba500\n0x5ba53b"]
    BB66["Block 66\n0x5ba53c\n0x5ba54b"]
    BB67["Block 67\n0x5ba54c\n0x5ba55b"]
    BB68["Block 68\n0x5ba55c\n0x5ba56b"]
    BB69["Block 69\n0x5ba56c\n0x5ba5ab"]
    BB70["Block 70\n0x5ba5ac\n0x5ba5eb"]
    BB71["Block 71\n0x5ba5ec\n0x5ba5f3"]
    BB72["Block 72\n0x5ba5f4\n0x5ba603"]
    BB73["Block 73\n0x5ba604\n0x5ba613"]
    BB74["Block 74\n0x5ba614\n0x5ba653"]
    BB75["Block 75\n0x5ba654\n0x5ba68f"]
    BB76["Block 76\n0x5ba690\n0x5ba69b"]
    BB77["Block 77\n0x5ba69c\n0x5ba6a7"]
    BB78["Block 78\n0x5ba6a8\n0x5ba6c3"]
    BB79["Block 79\n0x5ba6c4\n0x5ba6c7"]
    BB80["Block 80\n0x5ba6c8\n0x5ba6d7"]
    BB81["Block 81\n0x5ba6d8\n0x5ba717"]
    BB82["Block 82\n0x5ba718\n0x5ba75b"]
    BB83["Block 83\n0x5ba75c\n0x5ba763"]
    BB84["Block 84\n0x5ba764\n0x5ba773"]
    BB85["Block 85\n0x5ba774\n0x5ba7b3"]
    BB86["Block 86\n0x5ba7b4\n0x5ba7f3"]
    BB87["Block 87\n0x5ba7f4\n0x5ba7f7"]
    BB88["Block 88\n0x5ba7f8\n0x5ba7ff"]
    BB89["Block 89\n0x5ba800\n0x5ba803"]
    BB90["Block 90\n0x5ba804\n0x5ba81f"]
    BB91["Block 91\n0x5ba820\n0x5ba823"]
    BB92["Block 92\n0x5ba824\n0x5ba83f"]
    BB93["Block 93\n0x5ba840\n0x5ba843"]
    BB94["Block 94\n0x5ba844\n0x5ba85f"]
    BB95["Block 95\n0x5ba860\n0x5ba863"]
    BB96["Block 96\n0x5ba864\n0x5ba87f"]
    BB97["Block 97\n0x5ba880\n0x5ba883"]
    BB98["Block 98\n0x5ba884\n0x5ba89f"]
    BB99["Block 99\n0x5ba8a0\n0x5ba8a3"]
    BB100["Block 100\n0x5ba8a4\n0x5ba8bf"]
    BB101["Block 101\n0x5ba8c0\n0x5ba8c3"]
    BB102["Block 102\n0x5ba8c4\n0x5ba8df"]
    BB103["Block 103\n0x5ba8e0\n0x5ba8e3"]
    BB104["Block 104\n0x5ba8e4\n0x5ba8ef"]
    BB105["Block 105\n0x5ba8f0\n0x5ba8f7"]
    BB106["Block 106\n0x5ba8f8\n0x5ba8ff"]
    BB107["Block 107\n0x5ba900\n0x5ba907"]
    BB108["Block 108\n0x5ba908\n0x5ba90f"]
    BB109["Block 109\n0x5ba910\n0x5ba92f"]
    BB110["Block 110\n0x5ba930\n0x5ba937"]
    BB111["Block 111\n0x5ba938\n0x5ba93b"]
    BB112["Block 112\n0x5ba93c\n0x5ba943"]
    BB113["Block 113\n0x5ba944\n0x5ba947"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB106
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB21
    BB11 -->|"COMPUTED JUMP"| BB28
    BB11 -->|"COMPUTED JUMP"| BB39
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB44
    BB11 -->|"COMPUTED JUMP"| BB52
    BB11 -->|"COMPUTED JUMP"| BB55
    BB11 -->|"COMPUTED JUMP"| BB106
    BB11 -->|"COMPUTED JUMP"| BB62
    BB11 -->|"COMPUTED JUMP"| BB67
    BB11 -->|"COMPUTED JUMP"| BB72
    BB11 -->|"COMPUTED JUMP"| BB80
    BB11 -->|"COMPUTED JUMP"| BB84
    BB11 -->|"COMPUTED JUMP"| BB90
    BB11 -->|"COMPUTED JUMP"| BB92
    BB11 -->|"COMPUTED JUMP"| BB94
    BB11 -->|"COMPUTED JUMP"| BB96
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB98
    BB11 -->|"COMPUTED JUMP"| BB100
    BB11 -->|"COMPUTED JUMP"| BB102
    BB11 -->|"COMPUTED JUMP"| BB104
    BB12 -->|"UNCONDITIONAL JUMP"| BB105
    BB13 -->|"UNCONDITIONAL JUMP"| BB2
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB109
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB107
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB77
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB2
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB3
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB108
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB3
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB109
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB3
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB3
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB109
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB2
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB109
    BB44 -->|"CONDITIONAL JUMP"| BB2
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB2
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB3
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB106
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB2
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB106
    BB52 -->|"CONDITIONAL JUMP"| BB106
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB2
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB106
    BB55 -->|"CONDITIONAL JUMP"| BB2
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB2
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB3
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB3
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB106
    BB62 -->|"CONDITIONAL JUMP"| BB2
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB106
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB3
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB110
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB77
    BB67 -->|"CONDITIONAL JUMP"| BB2
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB106
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB3
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB3
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB88
    BB72 -->|"CONDITIONAL JUMP"| BB2
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB106
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB3
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB111
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB3
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB106
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB3
    BB80 -->|"CONDITIONAL JUMP"| BB2
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB3
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB3
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB88
    BB84 -->|"CONDITIONAL JUMP"| BB2
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB3
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB3
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB106
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB3
    BB90 -->|"CONDITIONAL JUMP"| BB2
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB106
    BB92 -->|"CONDITIONAL JUMP"| BB2
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB106
    BB94 -->|"CONDITIONAL JUMP"| BB2
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB106
    BB96 -->|"CONDITIONAL JUMP"| BB2
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB106
    BB98 -->|"CONDITIONAL JUMP"| BB2
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB106
    BB100 -->|"CONDITIONAL JUMP"| BB2
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB106
    BB102 -->|"CONDITIONAL JUMP"| BB2
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB2
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB3
    BB107 -->|"UNCONDITIONAL JUMP"| BB112
    BB108 -->|"CONDITIONAL JUMP"| BB2
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB3
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB2
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB106
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9e60 | 0x5b9e8b | 11 |
| 1 | 0x5b9e8c | 0x5b9eb3 | 10 |
| 2 | 0x5b9eb4 | 0x5b9eb7 | 1 |
| 3 | 0x5b9eb8 | 0x5b9ed7 | 8 |
| 4 | 0x5b9ed8 | 0x5b9eff | 10 |
| 5 | 0x5b9f00 | 0x5b9f0f | 4 |
| 6 | 0x5b9f10 | 0x5b9f1b | 3 |
| 7 | 0x5b9f1c | 0x5b9f3b | 8 |
| 8 | 0x5b9f3c | 0x5b9f43 | 2 |
| 9 | 0x5b9f44 | 0x5b9f4b | 2 |
| 10 | 0x5b9f4c | 0x5b9f5f | 5 |
| 11 | 0x5b9f60 | 0x5b9f63 | 1 |
| 12 | 0x5b9f64 | 0x5b9f6f | 3 |
| 13 | 0x5b9f70 | 0x5b9f7f | 4 |
| 14 | 0x5b9f80 | 0x5b9f8f | 4 |
| 15 | 0x5b9f90 | 0x5b9f9b | 3 |
| 16 | 0x5b9f9c | 0x5b9fab | 4 |
| 17 | 0x5b9fac | 0x5b9fb7 | 3 |
| 18 | 0x5b9fb8 | 0x5ba007 | 20 |
| 19 | 0x5ba008 | 0x5ba01b | 5 |
| 20 | 0x5ba01c | 0x5ba01f | 1 |
| 21 | 0x5ba020 | 0x5ba02f | 4 |
| 22 | 0x5ba030 | 0x5ba03f | 4 |
| 23 | 0x5ba040 | 0x5ba057 | 6 |
| 24 | 0x5ba058 | 0x5ba067 | 4 |
| 25 | 0x5ba068 | 0x5ba0a7 | 16 |
| 26 | 0x5ba0a8 | 0x5ba0e3 | 15 |
| 27 | 0x5ba0e4 | 0x5ba0f3 | 4 |
| 28 | 0x5ba0f4 | 0x5ba103 | 4 |
| 29 | 0x5ba104 | 0x5ba113 | 4 |
| 30 | 0x5ba114 | 0x5ba12b | 6 |
| 31 | 0x5ba12c | 0x5ba13b | 4 |
| 32 | 0x5ba13c | 0x5ba17b | 16 |
| 33 | 0x5ba17c | 0x5ba1b3 | 14 |
| 34 | 0x5ba1b4 | 0x5ba1d3 | 8 |
| 35 | 0x5ba1d4 | 0x5ba1df | 3 |
| 36 | 0x5ba1e0 | 0x5ba1f3 | 5 |
| 37 | 0x5ba1f4 | 0x5ba213 | 8 |
| 38 | 0x5ba214 | 0x5ba217 | 1 |
| 39 | 0x5ba218 | 0x5ba227 | 4 |
| 40 | 0x5ba228 | 0x5ba267 | 16 |
| 41 | 0x5ba268 | 0x5ba2a3 | 15 |
| 42 | 0x5ba2a4 | 0x5ba2c7 | 9 |
| 43 | 0x5ba2c8 | 0x5ba2cb | 1 |
| 44 | 0x5ba2cc | 0x5ba2db | 4 |
| 45 | 0x5ba2dc | 0x5ba2eb | 4 |
| 46 | 0x5ba2ec | 0x5ba303 | 6 |
| 47 | 0x5ba304 | 0x5ba313 | 4 |
| 48 | 0x5ba314 | 0x5ba353 | 16 |
| 49 | 0x5ba354 | 0x5ba38f | 15 |
| 50 | 0x5ba390 | 0x5ba3b3 | 9 |
| 51 | 0x5ba3b4 | 0x5ba3b7 | 1 |
| 52 | 0x5ba3b8 | 0x5ba3c7 | 4 |
| 53 | 0x5ba3c8 | 0x5ba3db | 5 |
| 54 | 0x5ba3dc | 0x5ba3df | 1 |
| 55 | 0x5ba3e0 | 0x5ba3ef | 4 |
| 56 | 0x5ba3f0 | 0x5ba3ff | 4 |
| 57 | 0x5ba400 | 0x5ba417 | 6 |
| 58 | 0x5ba418 | 0x5ba427 | 4 |
| 59 | 0x5ba428 | 0x5ba477 | 20 |
| 60 | 0x5ba478 | 0x5ba48b | 5 |
| 61 | 0x5ba48c | 0x5ba49f | 5 |
| 62 | 0x5ba4a0 | 0x5ba4af | 4 |
| 63 | 0x5ba4b0 | 0x5ba4bf | 4 |
| 64 | 0x5ba4c0 | 0x5ba4ff | 16 |
| 65 | 0x5ba500 | 0x5ba53b | 15 |
| 66 | 0x5ba53c | 0x5ba54b | 4 |
| 67 | 0x5ba54c | 0x5ba55b | 4 |
| 68 | 0x5ba55c | 0x5ba56b | 4 |
| 69 | 0x5ba56c | 0x5ba5ab | 16 |
| 70 | 0x5ba5ac | 0x5ba5eb | 16 |
| 71 | 0x5ba5ec | 0x5ba5f3 | 2 |
| 72 | 0x5ba5f4 | 0x5ba603 | 4 |
| 73 | 0x5ba604 | 0x5ba613 | 4 |
| 74 | 0x5ba614 | 0x5ba653 | 16 |
| 75 | 0x5ba654 | 0x5ba68f | 15 |
| 76 | 0x5ba690 | 0x5ba69b | 3 |
| 77 | 0x5ba69c | 0x5ba6a7 | 3 |
| 78 | 0x5ba6a8 | 0x5ba6c3 | 7 |
| 79 | 0x5ba6c4 | 0x5ba6c7 | 1 |
| 80 | 0x5ba6c8 | 0x5ba6d7 | 4 |
| 81 | 0x5ba6d8 | 0x5ba717 | 16 |
| 82 | 0x5ba718 | 0x5ba75b | 17 |
| 83 | 0x5ba75c | 0x5ba763 | 2 |
| 84 | 0x5ba764 | 0x5ba773 | 4 |
| 85 | 0x5ba774 | 0x5ba7b3 | 16 |
| 86 | 0x5ba7b4 | 0x5ba7f3 | 16 |
| 87 | 0x5ba7f4 | 0x5ba7f7 | 1 |
| 88 | 0x5ba7f8 | 0x5ba7ff | 2 |
| 89 | 0x5ba800 | 0x5ba803 | 1 |
| 90 | 0x5ba804 | 0x5ba81f | 7 |
| 91 | 0x5ba820 | 0x5ba823 | 1 |
| 92 | 0x5ba824 | 0x5ba83f | 7 |
| 93 | 0x5ba840 | 0x5ba843 | 1 |
| 94 | 0x5ba844 | 0x5ba85f | 7 |
| 95 | 0x5ba860 | 0x5ba863 | 1 |
| 96 | 0x5ba864 | 0x5ba87f | 7 |
| 97 | 0x5ba880 | 0x5ba883 | 1 |
| 98 | 0x5ba884 | 0x5ba89f | 7 |
| 99 | 0x5ba8a0 | 0x5ba8a3 | 1 |
| 100 | 0x5ba8a4 | 0x5ba8bf | 7 |
| 101 | 0x5ba8c0 | 0x5ba8c3 | 1 |
| 102 | 0x5ba8c4 | 0x5ba8df | 7 |
| 103 | 0x5ba8e0 | 0x5ba8e3 | 1 |
| 104 | 0x5ba8e4 | 0x5ba8ef | 3 |
| 105 | 0x5ba8f0 | 0x5ba8f7 | 2 |
| 106 | 0x5ba8f8 | 0x5ba8ff | 2 |
| 107 | 0x5ba900 | 0x5ba907 | 2 |
| 108 | 0x5ba908 | 0x5ba90f | 2 |
| 109 | 0x5ba910 | 0x5ba92f | 8 |
| 110 | 0x5ba930 | 0x5ba937 | 2 |
| 111 | 0x5ba938 | 0x5ba93b | 1 |
| 112 | 0x5ba93c | 0x5ba943 | 2 |
| 113 | 0x5ba944 | 0x5ba947 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 15 |
| 11 | 17 |
| 11 | 19 |
| 11 | 20 |
| 11 | 22 |
| 11 | 24 |
| 11 | 26 |
| 11 | 28 |
| 28 | 30 |
| 30 | 32 |
| 32 | 34 |
| 11 | 35 |
| 35 | 37 |
| 37 | 39 |
| 39 | 41 |
| 11 | 42 |
| 42 | 44 |
| 44 | 46 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 11 | 51 |
| 51 | 53 |
| 53 | 55 |
| 55 | 57 |
| 57 | 59 |
| 11 | 60 |
| 11 | 63 |
| 63 | 65 |
| 65 | 67 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 11 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |
| 78 | 80 |
| 11 | 83 |
| 83 | 84 |
| 11 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 92 | 94 |
| 94 | 96 |
| 11 | 98 |
| 11 | 99 |
| 11 | 101 |
| 101 | 102 |
| 102 | 104 |
| 104 | 105 |
| 11 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 107 | 110 |
| 110 | 112 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 114 | 117 |
| 117 | 119 |
| 11 | 121 |
| 121 | 123 |
| 123 | 124 |
| 124 | 125 |
| 123 | 127 |
| 127 | 129 |
| 129 | 130 |
| 11 | 131 |
| 129 | 134 |
| 11 | 135 |
| 135 | 137 |
| 11 | 140 |
| 140 | 141 |
| 141 | 142 |
| 141 | 144 |
| 144 | 146 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 23 | 0..22 | 140, 121, 106, 101, 98, 88, 83, 72, 151, 63, 51, 42, 35, 28, 26, 24, 22, 20, ... | out_edges=23 |
| indirect_branch | 11 | 0x5b9f60 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TimeWhenStarted | typedef Int32 sdword |
| parameter | MovieCamMode | typedef Int32 sdword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsItTimeForNewcam["IsItTimeForNewcam"]
    ProcessObbeCinemaCameraHeli_caller["ProcessObbeCinemaCameraHeli"]
    ProcessObbeCinemaCameraHeli_caller --> IsItTimeForNewcam
    ProcessObbeCinemaCameraTrain_caller["ProcessObbeCinemaCameraTrain"]
    ProcessObbeCinemaCameraTrain_caller --> IsItTimeForNewcam
    ProcessObbeCinemaCameraBoat_caller["ProcessObbeCinemaCameraBoat"]
    ProcessObbeCinemaCameraBoat_caller --> IsItTimeForNewcam
    ProcessObbeCinemaCameraCar_caller["ProcessObbeCinemaCameraCar"]
    ProcessObbeCinemaCameraCar_caller --> IsItTimeForNewcam
    ProcessObbeCinemaCameraPlane_caller["ProcessObbeCinemaCameraPlane"]
    ProcessObbeCinemaCameraPlane_caller --> IsItTimeForNewcam
    None_callee[""]
    IsItTimeForNewcam -->|"call"| None_callee
    GetPad_callee["GetPad"]
    IsItTimeForNewcam -->|"call"| GetPad_callee
    CinemaCamera_callee["CinemaCamera"]
    IsItTimeForNewcam -->|"call"| CinemaCamera_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    IsItTimeForNewcam -->|"call"| FindPlayerSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    IsItTimeForNewcam -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    IsItTimeForNewcam -->|"call"| FindPlayerSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    IsItTimeForNewcam -->|"call"| FindPlayerSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    IsItTimeForNewcam -->|"call"| GetIsOnScreen_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    IsItTimeForNewcam -->|"call"| FindPlayerSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsItTimeForNewcam -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    IsItTimeForNewcam -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsItTimeForNewcam -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsItTimeForNewcam -->|"call"| FindPlayerCoors_callee
    Process_DW_HeliChaseCam_callee["Process_DW_HeliChaseCam"]
    IsItTimeForNewcam -->|"call"| Process_DW_HeliChaseCam_callee
    Process_DW_CamManCam_callee["Process_DW_CamManCam"]
    IsItTimeForNewcam -->|"call"| Process_DW_CamManCam_callee
    Process_DW_BirdyCam_callee["Process_DW_BirdyCam"]
    IsItTimeForNewcam -->|"call"| Process_DW_BirdyCam_callee
    Process_DW_PlaneSpotterCam_callee["Process_DW_PlaneSpotterCam"]
    IsItTimeForNewcam -->|"call"| Process_DW_PlaneSpotterCam_callee
    Process_DW_PlaneCam1_callee["Process_DW_PlaneCam1"]
    IsItTimeForNewcam -->|"call"| Process_DW_PlaneCam1_callee
    Process_DW_PlaneCam2_callee["Process_DW_PlaneCam2"]
    IsItTimeForNewcam -->|"call"| Process_DW_PlaneCam2_callee
    Process_DW_PlaneCam3_callee["Process_DW_PlaneCam3"]
    IsItTimeForNewcam -->|"call"| Process_DW_PlaneCam3_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    IsItTimeForNewcam -->|"call"| RwCameraSetNearClipPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessObbeCinemaCameraHeli` | `CCamera` | `0x5b84c0` |
| `ProcessObbeCinemaCameraTrain` | `CCamera` | `0x5b891c` |
| `ProcessObbeCinemaCameraBoat` | `CCamera` | `0x5b8720` |
| `ProcessObbeCinemaCameraCar` | `CCamera` | `0x5b8b0c` |
| `ProcessObbeCinemaCameraPlane` | `CCamera` | `0x5b8274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b9ea4` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b9edc` | No | Yes | GetPad |
| `CinemaCamera` | `CPad` | `0x330bb0` | `0x5b9ee0` | No | Yes | CinemaCamera |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b9f88` | No | Yes | FindPlayerVehicle |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba000` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba038` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba048` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba06c` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba0a0` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba0ac` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5ba0e8` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba10c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba11c` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba140` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba174` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba180` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5ba1e4` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba22c` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba260` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba26c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5ba2a8` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba2e4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba2f4` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba318` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba34c` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba358` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5ba394` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba3d0` | No | Yes | FindPlayerVehicle |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x5ba3d4` | No | Yes | GetIsOnScreen |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba3f8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba408` | No | Yes | FindPlayerVehicle |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba470` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba4b8` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba4c4` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba4f8` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba504` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5ba540` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba564` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba570` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba5a4` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba5b0` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5ba60c` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba618` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba64c` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba658` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5ba694` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba6dc` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba710` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba71c` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba778` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ba7ac` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5ba7b8` | No | Yes | FindPlayerCoors |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` | `0x5ba818` | No | No |  |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` | `0x5ba838` | No | No |  |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` | `0x5ba858` | No | No |  |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` | `0x5ba878` | No | No |  |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` | `0x5ba898` | No | No |  |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` | `0x5ba8b8` | No | No |  |
| `Process_DW_PlaneCam3` | `CCam` | `0x5aecb4` | `0x5ba8d8` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5ba924` | No | Yes | RwCameraSetNearClipPlane |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d18` | — | — | INDIRECTION | No | Yes |
| `0x8cd548` | — | — | DATA | No | Yes |
| `0x5b830c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8558` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b876c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b896c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8b5c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
