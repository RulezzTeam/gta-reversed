_Part 1 of 2_ | [Next part](CCamera_TryToStartNewCamMode_0x5bd64c_2.md)

---

# Function: `TryToStartNewCamMode`

> **Qualified Name:** `CCamera::TryToStartNewCamMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd64c` |
| **Signature** | `bool TryToStartNewCamMode(CCamera * this, Int32 MovieCamMode)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1653 |
| **Body Range** | `0x5bd64c` .. `0x5bf01f` |

## Function Metadata

**Comment:**

Camera.cpp:15331
DWARF DIE: 9829b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TryToStartNewCamMode(CCamera * this, Int32 MovieCamMode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bd64c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool TryToStartNewCamMode(CCamera * this, Int32 MovieCamMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: FindRoofZFor3DCoord @ 0x3193b0 | CWorld
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: TakeControl @ 0x5bf474 | CCamera
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Process_DW_HeliChaseCam @ 0x5ac06c | CCam
 * CALLEE: Process_DW_CamManCam @ 0x5acc74 | CCam
 * CALLEE: Process_DW_BirdyCam @ 0x5ad3cc | CCam
 * CALLEE: Process_DW_PlaneSpotterCam @ 0x5add24 | CCam
 * CALLEE: Process_DW_PlaneCam1 @ 0x5ae2d0 | CCam
 * CALLEE: Process_DW_PlaneCam2 @ 0x5ae7cc | CCam
 * CALLEE: Process_DW_PlaneCam3 @ 0x5aecb4 | CCam
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: bool[4] | bool[4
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
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint8 * | uint8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:15331
   DWARF DIE: 9829b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TryToStartNewCamMode(CCamera * this, Int32 MovieCamMode) */

bool __thiscall CCamera::TryToStartNewCamMode(CCamera *this,Int32 MovieCamMode)

{
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  uint8 *puVar3;
  long lVar4;
  CVehiclePool *pCVar5;
  bool bVar6;
  CPlayerPed *pCVar7;
  CEntity *pCVar8;
  CVehicle *pCVar9;
  CVector *pCVar10;
  CVehicle *pCVar11;
  Int16 IVar12;
  CMatrix *pCVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  StorageType *pauVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwReal RVar24;
  float fVar25;
  RwReal RVar26;
  CVector CVar27;
  CVector CVar28;
  CVector CVar29;
  CVector local_c8;
  float local_bc;
  bool local_b8 [4];
  bool local_b4 [4];
  RwV3d local_b0;
  CVector local_a0;
  
                    /* Unresolved local var: CVector Speed@[???]
                       Unresolved local var: bool bIs@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: CVector FixedCoors@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float HorizontalAng@[???]
                       Unresolved local var: bool GroundFound@[???]
                       Unresolved local var: float GroundPosZ@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: CVector CamDiff@[???] */
  bVar6 = false;
  switch(MovieCamMode) {
  case 0:
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      return false;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: CVector TempSource@[???]
                       Unresolved local var: CVector TempFront@[???] */
    if ((pCVar9->m_baseVehicleType == 5) && (this->pTargetEntity->m_nModelIndex != 0x1cc)) {
      return false;
    }
    if ((pCVar9->super_CPhysical).super_CEntity.m_nModelIndex == 0x1b0) {
      return false;
    }
    pCVar11 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.x = -1.4;
    local_b0.y = -2.3;
    local_b0.z = 0.3;
    CVar27 = Multiply3x3((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                         (CVector *)&local_b0);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    pCVar11 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + CVar27.super_RwV3d.x;
    local_a0.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + CVar27.super_RwV3d.z;
    FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar13->tx;
    }
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&pCVar1->m_translate,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    IVar12 = 0xe;
    goto LAB_005be654;
  case 1:
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 20.0 + local_b0.y * 3.0;
    local_a0.super_RwV3d.y = (local_a0.super_RwV3d.y + local_b0.y * 20.0) - local_b0.x * 3.0;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 20.0 + 0.0;
    pCVar9 = FindPlayerVehicle(-1,false);
    if (((pCVar9 != (CVehicle *)0x0) &&
        (pCVar9 = FindPlayerVehicle(-1,false), pCVar9->m_baseVehicleType == 5)) &&
       (this->pTargetEntity->m_nModelIndex != 0x1cc)) {
      return false;
    }
    fVar20 = CWorld::FindGroundZFor3DCoord
                       (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z + 5.0,
                        local_b4,(CEntity **)0x0);
    if ((local_b4[0] != false) ||
       (fVar20 = CWorld::FindRoofZFor3DCoord
                           (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,
                            local_a0.super_RwV3d.z + -5.0,local_b4), local_b4[0] != false)) {
      local_a0.super_RwV3d.z = fVar20 + 1.5;
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar21 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
    fVar22 = SQRT(fVar21 * fVar21 + fVar20 * fVar20 + 0.0);
    if (fVar22 <= 40.0) {
      if (fVar22 < 4.5) {
        return false;
      }
    }
    else {
      pCVar10 = FindPlayerSpeed(-1);
      if (fVar22 < 4.5) {
        return false;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar20 = fVar21 * (pCVar10->super_RwV3d).y + (pCVar10->super_RwV3d).x * fVar20 +
               (pCVar10->super_RwV3d).z * 0.0;
joined_r0x005beecc:
      if (0.0 < fVar20) {
        return false;
      }
    }
    break;
  case 2:
    pCVar9 = FindPlayerVehicle(-1,false);
    if (((pCVar9 != (CVehicle *)0x0) &&
        (pCVar9 = FindPlayerVehicle(-1,false), pCVar9->m_baseVehicleType == 5)) &&
       (this->pTargetEntity->m_nModelIndex != 0x1cc)) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 16.0 + local_b0.y * 2.5;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 16.0 + 0.0;
    local_a0.super_RwV3d.y = (local_a0.super_RwV3d.y + local_b0.y * 16.0) - local_b0.x * 2.5;
    fVar20 = CWorld::FindGroundZFor3DCoord
                       (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z + 5.0,
                        local_b4,(CEntity **)0x0);
    if ((local_b4[0] != false) ||
       (fVar20 = CWorld::FindRoofZFor3DCoord
                           (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,
                            local_a0.super_RwV3d.z + -5.0,local_b4), local_b4[0] != false)) {
      local_a0.super_RwV3d.z = fVar20 + 0.5;
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar21 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
    fVar22 = SQRT(fVar21 * fVar21 + fVar20 * fVar20 + 0.0);
    if (fVar22 <= 29.0) {
      if (fVar22 < 2.0) {
        return false;
      }
    }
    else {
      pCVar10 = FindPlayerSpeed(-1);
      if (fVar22 < 2.0) {
        return false;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (0.0 < fVar21 * (pCVar10->super_RwV3d).y + (pCVar10->super_RwV3d).x * fVar20 +
                (pCVar10->super_RwV3d).z * 0.0) {
        return false;
      }
    }
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
    (this->m_vecFixedModeSource).super_RwV3d.z = local_a0.super_RwV3d.z;
    (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
    (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
    (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
    this->m_bGarageFixedCamPositionSet = false;
    (this->m_vecFixedModeSource).super_RwV3d.x = local_a0.super_RwV3d.x;
    (this->m_vecFixedModeSource).super_RwV3d.y = local_a0.super_RwV3d.y;
    pCVar8 = FindPlayerEntity(-1);
    TakeControl(this,pCVar8,0xf,2,2);
    RwCameraSetNearClipPlane(Scene.camera,0.15);
    goto LAB_005befa0;
  case 3:
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 30.0 + local_b0.y * 8.0;
    local_a0.super_RwV3d.y = (local_a0.super_RwV3d.y + local_b0.y * 30.0) - local_b0.x * 8.0;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 30.0 + 0.0 + 16.0;
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
    (this->m_vecFixedModeSource).super_RwV3d.z = local_a0.super_RwV3d.z;
    (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
    (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
    (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
    this->m_bGarageFixedCamPositionSet = false;
    (this->m_vecFixedModeSource).super_RwV3d.x = local_a0.super_RwV3d.x;
    (this->m_vecFixedModeSource).super_RwV3d.y = local_a0.super_RwV3d.y;
    pCVar8 = FindPlayerEntity(-1);
    TakeControl(this,pCVar8,0xf,2,2);
                    /* Begin: inline bool CameraObscuredByWaterLevel(void)
                       Unresolved local var: float LocalWaterHeight@[???] */
    uVar17 = (ulong)TheCamera.ActiveCam;
    bVar6 = CWaterLevel::GetWaterLevel
                      (TheCamera.Cams[uVar17].Source.super_RwV3d.x,
                       TheCamera.Cams[uVar17].Source.super_RwV3d.y,
                       TheCamera.Cams[uVar17].Source.super_RwV3d.z,(float *)&local_c8,true,
                       (CVector *)0x0);
    if ((bVar6) && (TheCamera.Cams[uVar17].Source.super_RwV3d.z <= local_c8.super_RwV3d.x)) {
      return false;
    }
    RwCameraSetNearClipPlane(Scene.camera,0.15);
    goto LAB_005beff0;
  default:
    goto switchD_005bd69c_caseD_4;
  case 5:
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = (local_a0.super_RwV3d.x + local_b0.x * 30.0) - local_b0.y * 6.0;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 30.0 + 0.0;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.y * 30.0 + local_b0.x * 6.0;
    fVar20 = CWorld::FindGroundZFor3DCoord
                       (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z + 5.0,
                        local_b4,(CEntity **)0x0);
    if ((local_b4[0] != false) ||
       (fVar20 = CWorld::FindRoofZFor3DCoord
                           (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,
                            local_a0.super_RwV3d.z + -5.0,local_b4), local_b4[0] != false)) {
      local_a0.super_RwV3d.z = fVar20 + 3.5;
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    break;
  case 6:
    pCVar9 = (CVehicle *)FindPlayerEntity(-1);
    IVar12 = 0x10;
    goto LAB_005be654;
  case 7:
                    /* Begin: lexical_block_25
                       Unresolved local var: CVehiclePool * VehiclePool@[???] */
    pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar7->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1) {
      return false;
    }
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      return false;
    }
    pCVar9 = FindPlayerVehicle(-1,false);
    if (((pCVar9 != (CVehicle *)0x0) &&
        (pCVar9 = FindPlayerVehicle(-1,false), pCVar9->m_baseVehicleType == 5)) &&
       (this->pTargetEntity->m_nModelIndex != 0x1cc)) {
      return false;
    }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pCVar5 = CPools::ms_pVehiclePool;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
    iVar18 = CPools::ms_pVehiclePool->m_nSize;
    if (iVar18 == 0) {
      return false;
    }
    lVar16 = (long)iVar18;
    lVar4 = lVar16 * 0xc68;
    do {
      lVar16 = lVar16 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar5->m_aFlags[lVar16]) {
        pauVar19 = pCVar5->m_aStorage;
        pCVar9 = (CVehicle *)(pauVar19[-1] + lVar4);
        if ((((pCVar9 != (CVehicle *)0x0) && (pCVar9->m_baseVehicleType == 0)) &&
            (pCVar11 = FindPlayerVehicle(-1,false), pCVar9 != pCVar11)) &&
           ((pCVar8 = (CEntity *)(pauVar19[-1] + lVar4), ((ulong)pCVar8[0xe].m_nFlags & 1) != 0 &&
            (((byte)pCVar8->m_info & 0xf8) == 0x18)))) {
                    /* Begin: lexical_block_25_9
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float DiffX@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar3 = pauVar19[-1] + lVar4 + 8;
          puVar2 = puVar3;
          if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
          }
          fVar20 = *(float *)puVar2;
          CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = puVar3;
          if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
          }
          fVar21 = *(float *)(puVar2 + 4);
          CVar28 = FindPlayerCoors(-1);
          CVar29 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
            puVar3 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar23 = CVar29.super_RwV3d.y - *(float *)(puVar3 + 4);
          fVar22 = CVar29.super_RwV3d.x - *(float *)puVar3;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar25 = CVar29.super_RwV3d.z - *(float *)(puVar3 + 8);
          if (SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar25 * fVar25) < 30.0) {
            pCVar9 = FindPlayerVehicle(-1,false);
            fVar22 = ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
            pCVar9 = FindPlayerVehicle(-1,false);
            if ((fVar21 - CVar28.super_RwV3d.y) *
                ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yy +
                fVar22 * (fVar20 - CVar27.super_RwV3d.x) < 0.0) {
              fVar20 = *(float *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x10);
              pCVar9 = FindPlayerVehicle(-1,false);
              fVar21 = ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
              fVar22 = *(float *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x14);
              pCVar9 = FindPlayerVehicle(-1,false);
              if (0.8 < fVar22 * ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->
                                 yy + fVar21 * fVar20) {
                TakeControl(this,pCVar8,0x12,2,2);
                    /* Begin: inline bool CameraObscuredByWaterLevel(void)
                       Unresolved local var: float LocalWaterHeight@[???] */
                uVar17 = (ulong)TheCamera.ActiveCam;
                bVar6 = CWaterLevel::GetWaterLevel
                                  (TheCamera.Cams[uVar17].Source.super_RwV3d.x,
                                   TheCamera.Cams[uVar17].Source.super_RwV3d.y,
                                   TheCamera.Cams[uVar17].Source.super_RwV3d.z,(float *)&local_a0,
                                   true,(CVector *)0x0);
                if ((!bVar6) ||
                   (local_a0.super_RwV3d.x < TheCamera.Cams[uVar17].Source.super_RwV3d.z))
                goto LAB_005beff0;
              }
            }
          }
        }
      }
      iVar18 = iVar18 + -1;
      lVar4 = lVar4 + -0xc68;
      if (iVar18 == 0) {
        return false;
      }
    } while( true );
  case 8:
                    /* Begin: lexical_block_26 - Disjoint
                       Unresolved local var: CVehiclePool * VehiclePool2@[???] */
    pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar7->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1) {
      return false;
    }
    pCVar9 = FindPlayerVehicle(-1,false);
    pCVar5 = CPools::ms_pVehiclePool;
    if (pCVar9 == (CVehicle *)0x0) {
      return false;
    }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
    iVar18 = CPools::ms_pVehiclePool->m_nSize;
    pCVar9 = FindPlayerVehicle(-1,false);
    if ((pCVar9 == (CVehicle *)0x0) ||
       (pCVar9 = FindPlayerVehicle(-1,false), pCVar9->m_baseVehicleType != 5)) {
      if (iVar18 == 0) {
        return false;
      }
    }
    else {
      if (this->pTargetEntity->m_nModelIndex != 0x1cc) {
        return false;
      }
      if (iVar18 == 0) {
        return false;
      }
    }
    lVar16 = (long)iVar18;
    lVar4 = lVar16 * 0xc68;
    do {
      lVar16 = lVar16 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar5->m_aFlags[lVar16]) {
        pauVar19 = pCVar5->m_aStorage;
        pCVar9 = (CVehicle *)(pauVar19[-1] + lVar4);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
        if ((((pCVar9 != (CVehicle *)0x0) && (pCVar9->m_baseVehicleType == 0)) &&
            (pCVar11 = FindPlayerVehicle(-1,false), pCVar9 != pCVar11)) &&
           ((pauVar19[-1][lVar4 + 0x568] & 1) != 0)) {
                    /* Begin: lexical_block_26_8
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float DiffX@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar3 = pauVar19[-1] + lVar4 + 8;
          puVar2 = puVar3;
          if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
          }
          fVar20 = *(float *)puVar2;
          CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = puVar3;
          if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
          }
          fVar21 = *(float *)(puVar2 + 4);
          CVar28 = FindPlayerCoors(-1);
          CVar29 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = puVar3;
          if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar23 = CVar29.super_RwV3d.y - *(float *)(puVar2 + 4);
          fVar22 = CVar29.super_RwV3d.x - *(float *)puVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar25 = CVar29.super_RwV3d.z - *(float *)(puVar2 + 8);
          if (SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar25 * fVar25) < 30.0) {
            pCVar9 = FindPlayerVehicle(-1,false);
            fVar22 = ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
            pCVar9 = FindPlayerVehicle(-1,false);
            if ((fVar21 - CVar28.super_RwV3d.y) *
                ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yy +
                fVar22 * (fVar20 - CVar27.super_RwV3d.x) < 0.0) {
              fVar20 = *(float *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x10);
              pCVar9 = FindPlayerVehicle(-1,false);
              fVar21 = ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
              fVar22 = *(float *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x14);
              pCVar9 = FindPlayerVehicle(-1,false);
              if (0.8 < fVar22 * ((pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->
                                 yy + fVar21 * fVar20) {
                    /* Begin: lexical_block_26_8_11
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: CVector TempSource@[???]
                       Unresolved local var: CVector TempFront@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                local_b0.x = -1.4;
                local_b0.y = -2.3;
                local_b0.z = 0.3;
                CVar27 = Multiply3x3(*(CMatrix **)(pauVar19[-1] + lVar4 + 0x18),(CVector *)&local_b0
                                    );
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                puVar2 = puVar3;
                if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
                  puVar2 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
                }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                local_a0.super_RwV3d.x = *(float *)puVar2 + CVar27.super_RwV3d.x;
                local_a0.super_RwV3d.y = *(float *)(puVar2 + 4) + CVar27.super_RwV3d.y;
                local_a0.super_RwV3d.z = *(float *)(puVar2 + 8) + CVar27.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                if (*(long *)(pauVar19[-1] + lVar4 + 0x18) != 0) {
                  puVar3 = (uint8 *)(*(long *)(pauVar19[-1] + lVar4 + 0x18) + 0x30);
                }
                bVar6 = CWorld::GetIsLineOfSightClear
                                  ((CVector *)puVar3,&local_a0,true,false,false,false,false,false,
                                   false);
                if (!bVar6) {
                  return false;
                }
                TakeControl(this,(CEntity *)(pauVar19[-1] + lVar4),0xe,2,2);
                    /* Begin: inline bool CameraObscuredByWaterLevel(void)
                       Unresolved local var: float LocalWaterHeight@[???] */
                uVar17 = (ulong)TheCamera.ActiveCam;
                bVar6 = CWaterLevel::GetWaterLevel
                                  (TheCamera.Cams[uVar17].Source.super_RwV3d.x,
                                   TheCamera.Cams[uVar17].Source.super_RwV3d.y,
                                   TheCamera.Cams[uVar17].Source.super_RwV3d.z,&local_b0.x,true,
                                   (CVector *)0x0);
                if ((!bVar6) || (local_b0.x < TheCamera.Cams[uVar17].Source.super_RwV3d.z))
                goto LAB_005beff0;
              }
            }
          }
        }
      }
      iVar18 = iVar18 + -1;
      lVar4 = lVar4 + -0xc68;
      if (iVar18 == 0) {
        return false;
      }
    } while( true );
  case 0xf:
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      return false;
    }
                    /* Begin: lexical_block_27 - Disjoint
                       Unresolved local var: CVector CamDiff@[???] */
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 34.0;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.y * 34.0;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 34.0;
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z + 0.5;
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9->m_baseVehicleType == 5) {
      local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + 1.0;
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar22 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
    fVar23 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar25 = CVar27.super_RwV3d.z - local_a0.super_RwV3d.z;
    CVar27 = FindPlayerCoors(-1);
    RVar26 = local_a0.super_RwV3d.y;
    RVar24 = local_a0.super_RwV3d.x;
    fVar21 = CVar27.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar25 * fVar25);
    if (44.0 < fVar22) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar10 = FindPlayerSpeed(-1);
      fVar23 = 3.0;
LAB_005bee98:
      if (fVar22 < fVar23) {
        return false;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar20 = (fVar21 - RVar26) * (pCVar10->super_RwV3d).y +
               (pCVar10->super_RwV3d).x * (fVar20 - RVar24) + (pCVar10->super_RwV3d).z * 0.0;
      goto joined_r0x005beecc;
    }
    if (fVar22 < 3.0) {
      return false;
    }
    break;
  case 0x10:
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      return false;
    }
                    /* Begin: lexical_block_28 - Disjoint
                       Unresolved local var: float HorizontalAng@[???]
                       Unresolved local var: bool RoofFound@[???]
                       Unresolved local var: float RoofPosZ@[???]
                       Unresolved local var: CVector CamDiff@[???] */
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
    fVar20 = CGeneral::GetATanOfXY(local_b0.x,local_b0.y);
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar20 + 1.0471976);
                    /* Begin: inline float Sin(float f) */
    fVar20 = sinf(fVar20 + 1.0471976);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_b0.y = fVar20 + local_b0.y;
    local_b0.x = fVar21 + local_b0.x;
    local_b0.z = local_b0.z + 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 30.0;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.y * 30.0;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 30.0;
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z + -5.5;
    local_b4[0] = false;
    local_bc = CWorld::FindRoofZFor3DCoord
                         (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                          local_b4);
    if (local_b4[0] == false) {
      bVar6 = CWaterLevel::GetWaterLevelNoWaves
                        (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                         &local_bc,(float *)0x0,(float *)0x0);
      fVar20 = fHeliMinHeightAboveWater;
      if (bVar6) {
                    /* Begin: lexical_block_28_5
                       Unresolved local var: float fMinHeightAboveWater@[???] */
        pCVar9 = FindPlayerVehicle(-1,false);
        fVar21 = fVar20;
        if ((pCVar9 != (CVehicle *)0x0) &&
           (pCVar9 = FindPlayerVehicle(-1,false), fVar21 = fSeaplaneMinHeightAboveWater,
           pCVar9->m_baseVehicleType != 5)) {
          fVar21 = fVar20;
        }
        fVar21 = fVar21 + local_bc;
        if (local_a0.super_RwV3d.z < fVar21) goto LAB_005be2c8;
      }
    }
    else {
      fVar21 = local_bc + 0.5;
LAB_005be2c8:
      local_a0.super_RwV3d.z = fVar21;
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar21 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = CVar27.super_RwV3d.z - local_a0.super_RwV3d.z;
    fVar20 = SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22);
    if (50.0 < fVar20) {
      return false;
    }
    if (fVar20 < 3.0) {
      return false;
    }
    break;
  case 0x11:
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      return false;
    }
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: float HorizontalAng@[???]
                       Unresolved local var: bool RoofFound@[???]
                       Unresolved local var: float RoofPosZ@[???] */
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    pCVar10 = FindPlayerSpeed(-1);
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
    fVar20 = CGeneral::GetATanOfXY(local_b0.x,local_b0.y);
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar20 + 3.3161259);
                    /* Begin: inline float Sin(float f) */
    fVar20 = sinf(fVar20 + 3.3161259);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_b0.y = fVar20 + local_b0.y;
    local_b0.x = fVar21 + local_b0.x;
    local_b0.z = local_b0.z + 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 25.0;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.y * 25.0;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 25.0;
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z + -1.0;
    local_b4[0] = false;
    local_bc = CWorld::FindRoofZFor3DCoord
                         (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                          local_b4);
    if (local_b4[0] == false) {
      bVar6 = CWaterLevel::GetWaterLevelNoWaves
                        (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                         &local_bc,(float *)0x0,(float *)0x0);
      fVar20 = fHeliMinHeightAboveWater;
      if (bVar6) {
                    /* Begin: lexical_block_29_5
                       Unresolved local var: float fMinHeightAboveWater@[???] */
        pCVar9 = FindPlayerVehicle(-1,false);
        fVar21 = fVar20;
        if ((pCVar9 != (CVehicle *)0x0) &&
           (pCVar9 = FindPlayerVehicle(-1,false), fVar21 = fSeaplaneMinHeightAboveWater,
           pCVar9->m_baseVehicleType != 5)) {
          fVar21 = fVar20;
        }
        fVar21 = fVar21 + local_bc;
        if (local_a0.super_RwV3d.z < fVar21) goto LAB_005be3cc;
      }
    }
    else {
      fVar21 = local_bc + 0.5;
LAB_005be3cc:
      local_a0.super_RwV3d.z = fVar21;
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar22 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
    fVar23 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar25 = CVar27.super_RwV3d.z - local_a0.super_RwV3d.z;
    CVar27 = FindPlayerCoors(-1);
    RVar26 = local_a0.super_RwV3d.y;
    RVar24 = local_a0.super_RwV3d.x;
    fVar21 = CVar27.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar25 * fVar25);
    if (50.0 < fVar22) {
      pCVar10 = FindPlayerSpeed(-1);
      fVar23 = 2.0;
      goto LAB_005bee98;
    }
    if (fVar22 < 2.0) {
      return false;
    }
    break;
  case 0x12:
                    /* Begin: lexical_block_30 - Disjoint
                       Unresolved local var: CVector CamDiff@[???] */
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      fVar20 = -23.0;
    }
    else {
      pCVar9 = FindPlayerVehicle(-1,false);
      fVar20 = 23.0;
      if (pCVar9->m_baseVehicleType != 5) {
        fVar20 = -23.0;
      }
    }
    local_a0.super_RwV3d.z = fVar20 + CVar27.super_RwV3d.z;
    pCVar10 = FindPlayerSpeed(-1);
    uVar14._0_4_ = (pCVar10->super_RwV3d).x;
    uVar14._4_4_ = (pCVar10->super_RwV3d).y;
    local_b0._0_8_ = uVar14;
    fVar20 = CGeneral::GetATanOfXY((RwReal)uVar14,uVar14._4_4_);
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar20 + 2.5307274);
                    /* Begin: inline float Sin(float f) */
    fVar20 = sinf(fVar20 + 2.5307274);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_b0.y = fVar20 + uVar14._4_4_;
    local_b0.x = fVar21 + (RwReal)uVar14;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 15.0;
    local_b8[0] = false;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.y * 15.0;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 15.0;
    local_bc = CWorld::FindGroundZFor3DCoord
                         (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                          local_b8,(CEntity **)0x0);
    if (local_bc == 1.0) {
      if (local_a0.super_RwV3d.z < 1.0) {
        local_a0.super_RwV3d.z = 1.5;
      }
    }
    else {
      bVar6 = CWaterLevel::GetWaterLevelNoWaves
                        (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                         &local_bc,(float *)0x0,(float *)0x0);
      fVar20 = fHeliMinHeightAboveWater;
      if (bVar6) {
                    /* Begin: lexical_block_30_6
                       Unresolved local var: float fMinHeightAboveWater@[???] */
        pCVar9 = FindPlayerVehicle(-1,false);
        fVar21 = fVar20;
        if ((pCVar9 != (CVehicle *)0x0) &&
           (pCVar9 = FindPlayerVehicle(-1,false), fVar21 = fSeaplaneMinHeightAboveWater,
           pCVar9->m_baseVehicleType != 5)) {
          fVar21 = fVar20;
        }
        if (local_a0.super_RwV3d.z < fVar21 + local_bc) {
          local_a0.super_RwV3d.z = fVar21 + local_bc;
        }
      }
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar21 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = CVar27.super_RwV3d.z - local_a0.super_RwV3d.z;
    fVar20 = SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22);
    if (57.0 < fVar20) {
      return false;
    }
    if (fVar20 < 1.0) {
      return false;
    }
    break;
  case 0x13:
    CVar27 = FindPlayerCoors(-1);
    local_a0.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar27.super_RwV3d.x;
    local_a0.super_RwV3d.z = CVar27.super_RwV3d.z;
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 == (CVehicle *)0x0) {
      fVar20 = -1.0;
    }
    else {
      pCVar9 = FindPlayerVehicle(-1,false);
      fVar20 = 4.0;
      if (pCVar9->m_baseVehicleType != 5) {
        fVar20 = -1.0;
      }
    }
    local_a0.super_RwV3d.z = fVar20 + CVar27.super_RwV3d.z;
    pCVar10 = FindPlayerSpeed(-1);
    uVar15._0_4_ = (pCVar10->super_RwV3d).x;
    uVar15._4_4_ = (pCVar10->super_RwV3d).y;
    local_b0._0_8_ = uVar15;
    fVar20 = CGeneral::GetATanOfXY((RwReal)uVar15,uVar15._4_4_);
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar20 + 0.48869222);
                    /* Begin: inline float Sin(float f) */
    fVar20 = sinf(fVar20 + 0.48869222);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_b0.y = fVar20 + uVar15._4_4_;
    local_b0.x = fVar21 + (RwReal)uVar15;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.x * 12.5;
    local_b8[0] = false;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.y * 12.5;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.z * 12.5;
    local_bc = CWorld::FindGroundZFor3DCoord
                         (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                          local_b8,(CEntity **)0x0);
    if (local_bc == 1.0) {
      if (local_a0.super_RwV3d.z < 1.0) {
        local_a0.super_RwV3d.z = 1.5;
      }
    }
    else {
      bVar6 = CWaterLevel::GetWaterLevelNoWaves
                        (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,local_a0.super_RwV3d.z,
                         &local_bc,(float *)0x0,(float *)0x0);
      fVar20 = fHeliMinHeightAboveWater;
      if (bVar6) {
                    /* Begin: lexical_block_38
                       Unresolved local var: float fMinHeightAboveWater@[???] */
        pCVar9 = FindPlayerVehicle(-1,false);
        fVar21 = fVar20;
        if ((pCVar9 != (CVehicle *)0x0) &&
           (pCVar9 = FindPlayerVehicle(-1,false), fVar21 = fSeaplaneMinHeightAboveWater,
           pCVar9->m_baseVehicleType != 5)) {
          fVar21 = fVar20;
        }
        if (local_a0.super_RwV3d.z < fVar21 + local_bc) {
          local_a0.super_RwV3d.z = fVar21 + local_bc;
        }
      }
    }
    CVar27 = FindPlayerCoors(-1);
    local_c8.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_c8.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_c8.super_RwV3d.x = CVar27.super_RwV3d.x;
    bVar6 = CWorld::GetIsLineOfSightClear
                      (&local_c8,&local_a0,true,false,false,false,false,false,false);
    if (!bVar6) {
      return false;
    }
    CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar21 = CVar27.super_RwV3d.y - local_a0.super_RwV3d.y;
    fVar20 = CVar27.super_RwV3d.x - local_a0.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = CVar27.super_RwV3d.z - local_a0.super_RwV3d.z;
    fVar20 = SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22);
    if (36.0 < fVar20) {
      return false;
    }
    if (fVar20 < 2.0) {
      return false;
    }
    break;
  case 0x14:
    bVar6 = CCam::Process_DW_HeliChaseCam(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x38;
    goto LAB_005be5e8;
  case 0x15:
    bVar6 = CCam::Process_DW_CamManCam(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x39;
    goto LAB_005be5e8;
  case 0x16:
    bVar6 = CCam::Process_DW_BirdyCam(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x3a;
    goto LAB_005be5e8;
  case 0x17:
    bVar6 = CCam::Process_DW_PlaneSpotterCam(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x3b;
    goto LAB_005be5e8;
  case 0x18:
  case 0x19:
    TheCamera.m_bUseNearClipScript = false;
    return false;
  case 0x1a:
    bVar6 = CCam::Process_DW_PlaneCam1(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x3e;
    goto LAB_005be5e8;
  case 0x1b:
    bVar6 = CCam::Process_DW_PlaneCam2(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x3f;
    goto LAB_005be5e8;
  case 0x1c:
    bVar6 = CCam::Process_DW_PlaneCam3(this->Cams + this->ActiveCam,false);
    if (!bVar6) {
      return false;
    }
    pCVar8 = FindPlayerEntity(-1);
    IVar12 = 0x40;
LAB_005be5e8:
    TakeControl(this,pCVar8,IVar12,2,2);
                    /* Begin: inline bool CameraObscuredByWaterLevel(void)
                       Unresolved local var: float LocalWaterHeight@[???] */
    uVar17 = (ulong)TheCamera.ActiveCam;
    bVar6 = CWaterLevel::GetWaterLevel
                      (TheCamera.Cams[uVar17].Source.super_RwV3d.x,
                       TheCamera.Cams[uVar17].Source.super_RwV3d.y,
                       TheCamera.Cams[uVar17].Source.super_RwV3d.z,(float *)&local_a0,true,
                       (CVector *)0x0);
    if (bVar6) goto LAB_005befdc;
    goto LAB_005beff0;
  case 0x1d:
    pCVar9 = (CVehicle *)FindPlayerEntity(-1);
    IVar12 = 0x12;
LAB_005be654:
    TakeControl(this,(CEntity *)pCVar9,IVar12,2,2);
    goto LAB_005beff0;
  }
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
  (this->m_vecFixedModeSource).super_RwV3d.z = local_a0.super_RwV3d.z;
  (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
  (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
  (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
  this->m_bGarageFixedCamPositionSet = false;
  (this->m_vecFixedModeSource).super_RwV3d.x = local_a0.super_RwV3d.x;
  (this->m_vecFixedModeSource).super_RwV3d.y = local_a0.super_RwV3d.y;
  pCVar8 = FindPlayerEntity(-1);
  TakeControl(this,pCVar8,0xf,2,2);
LAB_005befa0:
                    /* Begin: inline bool CameraObscuredByWaterLevel(void)
                       Unresolved local var: float LocalWaterHeight@[???] */
  uVar17 = (ulong)TheCamera.ActiveCam;
  bVar6 = CWaterLevel::GetWaterLevel
                    (TheCamera.Cams[uVar17].Source.super_RwV3d.x,
                     TheCamera.Cams[uVar17].Source.super_RwV3d.y,
                     TheCamera.Cams[uVar17].Source.super_RwV3d.z,(float *)&local_c8,true,
                     (CVector *)0x0);
  local_a0.super_RwV3d.x = local_c8.super_RwV3d.x;
  if (bVar6) {
LAB_005befdc:
    if (TheCamera.Cams[uVar17].Source.super_RwV3d.z <= local_a0.super_RwV3d.x) {
      return false;
    }
  }
LAB_005beff0:
  bVar6 = true;
switchD_005bd69c_caseD_4:
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd680` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5bd69c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x5bd6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3 | `0x5bd6bc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5bd6bc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5bd6bc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5bd6bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5bd6bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5bd6bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5bd6c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5bd6c4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5bd6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5bd6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bd6cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 14 | `0x5bd6d0` | **CBRANCH** | `` | `(ram, 0x5bd6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5bd6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5bd6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bd6d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x5bd6d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bd6dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 20 | `0x5bd6e0` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5bd6e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x5bd6e4` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bd6e4` | **PTRSUB** | `(unique, 0x100015c7, 8)` | `(unique, 0x10000bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bd6e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015c7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bd6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 26 | `0x5bd6ec` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5bd6f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 28 | `0x5bd6f8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5bd6f8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5bd6f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5bd6f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5bd6f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5bd6f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5bd700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x5bd700` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5bd700` | **PTRSUB** | `(unique, 0x100015d7, 8)` | `(unique, 0x10000be9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bd700` | **PTRSUB** | `(unique, 0x10001cb0, 8)` | `(unique, 0x100015d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bd700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cb0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bd70c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 40 | `0x5bd70c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbfb33333, 4)` | Direct copy/assignment of a value |
| 41 | `0x5bd70c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xc0133333, 4)` | Direct copy/assignment of a value |
| 42 | `0x5bd718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5bd71c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 44 | `0x5bd720` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100025fa, 8)` | Direct function call |
| 45 | `0x5bd720` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x5bd720` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5bd720` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5bd720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5bd720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5bd720` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5bd720` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5bd720` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5bd720` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5bd720` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5bd720` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5bd720` | **CAST** | `(unique, 0x100025fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x5bd73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 58 | `0x5bd73c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5bd73c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5bd73c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023c3, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5bd73c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5bd73c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5bd73c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5bd73c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5bd73c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5bd73c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5bd73c` | **COPY** | `(unique, 0x100023c3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 68 | `0x5bd740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5bd740` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5bd740` | **PTRSUB** | `(unique, 0x100015e7, 8)` | `(unique, 0x10000c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5bd740` | **PTRSUB** | `(unique, 0x10001cc0, 8)` | `(unique, 0x100015e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5bd740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cc0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5bd744` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bd744` | **PTRSUB** | `(unique, 0x100015f7, 8)` | `(unique, 0x10000c11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5bd744` | **PTRSUB** | `(unique, 0x10001cd0, 8)` | `(unique, 0x100015f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5bd744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001cd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5bd750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5bd754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x5bd758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5bd758` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000232f, 8), (unique, 0x10002337, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5bd758` | **COPY** | `(unique, 0x1000232f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x5bd758` | **COPY** | `(unique, 0x10002337, 8)` | `(unique, 0x10002602, 8)` | Direct copy/assignment of a value |
| 83 | `0x5bd758` | **CAST** | `(unique, 0x10002602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x5bd75c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ce0, 8)` | Load value from memory address |
| 85 | `0x5bd75c` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5bd75c` | **PTRSUB** | `(unique, 0x10001607, 8)` | `(unique, 0x10000c29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bd75c` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(unique, 0x10001607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5bd760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 89 | `0x5bd768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5bd768` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bd768` | **PTRSUB** | `(unique, 0x1000160f, 8)` | `(unique, 0x10000c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bd768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000160f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5bd76c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 94 | `0x5bd774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x5bd774` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5bd774` | **PTRSUB** | `(unique, 0x1000161f, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5bd774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000161f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5bd778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 99 | `0x5bd780` | **CALL** | `` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 100 | `0x5bd780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5bd780` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5bd780` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5bd780` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5bd780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5bd780` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5bd780` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5bd780` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5bd780` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5bd780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5bd780` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x172d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5bd784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x5bd784` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5bd784` | **PTRSUB** | `(unique, 0x1000162f, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5bd784` | **PTRSUB** | `(unique, 0x10001cf8, 8)` | `(unique, 0x1000162f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5bd784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cf8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5bd788` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5bd788` | **PTRSUB** | `(unique, 0x1000163f, 8)` | `(unique, 0x10000c61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5bd788` | **PTRSUB** | `(unique, 0x10001d08, 8)` | `(unique, 0x1000163f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bd788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5bd78c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5bd794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5bd798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x5bd79c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5bd79c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000231f, 8), (unique, 0x10002327, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5bd79c` | **COPY** | `(unique, 0x1000231f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 126 | `0x5bd79c` | **COPY** | `(unique, 0x10002327, 8)` | `(unique, 0x1000260a, 8)` | Direct copy/assignment of a value |
| 127 | `0x5bd79c` | **CAST** | `(unique, 0x1000260a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x5bd7b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10002612, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 129 | `0x5bd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5bd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5bd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5bd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5bd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5bd7b8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5bd7b8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5bd7b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5bd7b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5bd7b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5bd7b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5bd7b8` | **PTRSUB** | `(unique, 0x10002612, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x5bd7c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 142 | `0x5bd7c4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5bd7c8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xe, 2)` | Direct copy/assignment of a value |
| 144 | `0x5bd7dc` | **BRANCH** | `` | `(ram, 0x5be654, 1)` | Unconditional jump to target address |
| 145 | `0x5bd7e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 146 | `0x5bd7e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x5bd7e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x5bd7e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x5bd7e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5bd7e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5bd7e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5bd7e4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5bd7e4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5bd7e4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5bd7e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5bd7e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5bd7e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5bd7f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 159 | `0x5bd7f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5bd7f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5bd7f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5bd7f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5bd7f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5bd7f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5bd7f4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5bd7f4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5bd7f4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5bd7f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5bd7f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5bd7f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5bd7f8` | **PTRSUB** | `(unique, 0x10002027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5bd7f8` | **PTRSUB** | `(unique, 0x1000202f, 8)` | `(unique, 0x10002027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5bd7f8` | **PTRSUB** | `(unique, 0x10002037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5bd7f8` | **PTRSUB** | `(unique, 0x1000203f, 8)` | `(unique, 0x10002037, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5bd7f8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 176 | `0x5bd7f8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000202f, 8)` | Load value from memory address |
| 177 | `0x5bd7f8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000203f, 8)` | Load value from memory address |
| 178 | `0x5bd7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5bd800` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x5bd808` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100025ea, 8)` | Direct function call |
| 181 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5bd808` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5bd808` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5bd808` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5bd808` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5bd808` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5bd808` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5bd808` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5bd808` | **CAST** | `(unique, 0x100025ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x5bd80c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x5bd80c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x5bd824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 199 | `0x5bd824` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x5bd82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 201 | `0x5bd82c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x5bd830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 203 | `0x5bd830` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x5bd838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 205 | `0x5bd838` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x5bd83c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 207 | `0x5bd83c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 208 | `0x5bd840` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 209 | `0x5bd850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 210 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5bd850` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5bd850` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5bd850` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5bd850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5bd850` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5bd850` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5bd854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x5bd854` | **CBRANCH** | `` | `(ram, 0x5bd880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5bd860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 227 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5bd860` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5bd860` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5bd860` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5bd860` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5bd860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5bd860` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x152f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5bd864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x5bd864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5bd868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 244 | `0x5bd86c` | **CBRANCH** | `` | `(ram, 0x5bd880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5bd870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x5bd870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5bd874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x5bd874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5bd878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 250 | `0x5bd87c` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5bd880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5bd880` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5bd880` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5bd880` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5bd880` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5bd880` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5bd880` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5bd88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5bd890` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 267 | `0x5bd898` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 268 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5bd898` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5bd898` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5bd898` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5bd898` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5bd898` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5bd898` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5bd898` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5bd8a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x5bd8a0` | **CBRANCH** | `` | `(ram, 0x5bd8c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5bd8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5bd8b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 286 | `0x5bd8b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3193b0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 287 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5bd8b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5bd8b8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5bd8b8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5bd8b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5bd8b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5bd8b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5bd8b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5bd8c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 302 | `0x5bd8c0` | **CBRANCH** | `` | `(ram, 0x5bd8d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5bd8c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5bd8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5bd8c4` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5bd8c4` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5bd8c4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5bd8c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5bd8c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5bd8c4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5bd8c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 318 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5bd8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5bd8d0` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5bd8d0` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5bd8d0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5bd8d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5bd8d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5bd8d0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5bd8d4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 333 | `0x5bd8d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5bd8d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x5bd8d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5bd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5bd8d4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5bd8d4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5bd8d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5bd8d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5bd8d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5bd8d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5bd8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5bd8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5bd904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 353 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5bd904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5bd904` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5bd904` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5bd904` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5bd904` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5bd904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5bd904` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5bd910` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 371 | `0x5bd910` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 372 | `0x5bd918` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 373 | `0x5bd918` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x5bd918` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5bd918` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5bd918` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5bd918` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5bd918` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5bd918` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5bd918` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5bd918` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5bd92c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 393 | `0x5bd930` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 394 | `0x5bd934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 395 | `0x5bd938` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 396 | `0x5bd938` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 397 | `0x5bd93c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 398 | `0x5bd940` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 399 | `0x5bd948` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 400 | `0x5bd948` | **CBRANCH** | `` | `(ram, 0x5beed4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5bd950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 402 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5bd950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5bd950` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5bd950` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5bd950` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5bd950` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5bd950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5bd950` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5bd95c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x40900000, 4)` | Floating-point less-than |
| 420 | `0x5bd964` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5bd968` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000164f, 8)` | Load value from memory address |
| 422 | `0x5bd968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 423 | `0x5bd968` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5bd968` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5bd968` | **PTRSUB** | `(unique, 0x1000164f, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5bd968` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cd1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5bd96c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x5bd96c` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5bd96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5bd970` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 431 | `0x5bd974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 432 | `0x5bd974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x5bd978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 434 | `0x5bd978` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 435 | `0x5bd990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 436 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5bd990` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5bd990` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5bd990` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5bd990` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5bd990` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5bd990` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5bd994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x5bd994` | **CBRANCH** | `` | `(ram, 0x5bd9c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x5bd9a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 448 | `0x5bd9a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5bd9a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5bd9a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5bd9a0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5bd9a0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5bd9a0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5bd9a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5bd9a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5bd9a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5bd9a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x5bd9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5bd9a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 460 | `0x5bd9ac` | **CBRANCH** | `` | `(ram, 0x5bd9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 461 | `0x5bd9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x5bd9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5bd9b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 464 | `0x5bd9b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5bd9b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 466 | `0x5bd9bc` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5bd9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5bd9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5bd9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5bd9c0` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5bd9c0` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5bd9c0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5bd9c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5bd9c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5bd9c0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5bd9c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 477 | `0x5bd9c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x5bd9c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x5bd9c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x5bd9c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5bd9c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5bd9c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5bd9c4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5bd9c4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5bd9c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5bd9c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5bd9c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5bd9c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5bd9d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 490 | `0x5bd9d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5bd9d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5bd9d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5bd9d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5bd9d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5bd9d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5bd9d4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5bd9d4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5bd9d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5bd9d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5bd9d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5bd9d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5bd9d8` | **PTRSUB** | `(unique, 0x10002047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5bd9d8` | **PTRSUB** | `(unique, 0x1000204f, 8)` | `(unique, 0x10002047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5bd9d8` | **PTRSUB** | `(unique, 0x10002057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5bd9d8` | **PTRSUB** | `(unique, 0x1000205f, 8)` | `(unique, 0x10002057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5bd9d8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 507 | `0x5bd9d8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000204f, 8)` | Load value from memory address |
| 508 | `0x5bd9d8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000205f, 8)` | Load value from memory address |
| 509 | `0x5bd9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5bd9e0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x5bd9e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100025e2, 8)` | Direct function call |
| 512 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5bd9e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5bd9e8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5bd9e8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5bd9e8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5bd9e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5bd9e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5bd9e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5bd9e8` | **CAST** | `(unique, 0x100025e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 527 | `0x5bd9ec` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x5bd9ec` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x5bda00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5bda04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 531 | `0x5bda04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 532 | `0x5bda0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 533 | `0x5bda0c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 534 | `0x5bda10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 535 | `0x5bda10` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 536 | `0x5bda18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 537 | `0x5bda18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 538 | `0x5bda20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 539 | `0x5bda24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 540 | `0x5bda24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 541 | `0x5bda2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 542 | `0x5bda38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 543 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5bda38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5bda38` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5bda38` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5bda38` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5bda38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5bda38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5bda38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5bda40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 558 | `0x5bda40` | **CBRANCH** | `` | `(ram, 0x5bda64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5bda50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5bda54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 561 | `0x5bda58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3193b0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 562 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5bda58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5bda58` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5bda58` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5bda58` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5bda58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5bda58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5bda58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5bda60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 577 | `0x5bda60` | **CBRANCH** | `` | `(ram, 0x5bda70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 578 | `0x5bda64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5bda64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5bda64` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5bda64` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5bda64` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5bda64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5bda64` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5bda64` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5bda68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 593 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5bda70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5bda70` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5bda70` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5bda70` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5bda70` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5bda70` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5bda70` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5bda74` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 608 | `0x5bda74` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x5bda74` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x5bda74` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5bda74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5bda74` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5bda74` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5bda74` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5bda74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5bda74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5bda74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5bda78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5bda7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5bdaa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 628 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5bdaa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5bdaa4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5bdaa4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5bdaa4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5bdaa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5bdaa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5bdaa4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5bdab0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 646 | `0x5bdab0` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 647 | `0x5bdab8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 648 | `0x5bdab8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5bdab8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5bdab8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5bdab8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5bdab8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5bdab8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5bdab8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5bdab8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5bdab8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5bdac4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 668 | `0x5bdac8` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 669 | `0x5bdacc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 670 | `0x5bdad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 671 | `0x5bdad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 672 | `0x5bdad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 673 | `0x5bdad8` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 674 | `0x5bdae4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x41e80000, 4)` | Floating-point less-than-or-equal |
| 675 | `0x5bdae4` | **CBRANCH** | `` | `(ram, 0x5beee4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 676 | `0x5bdaec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 677 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5bdaec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5bdaec` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5bdaec` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5bdaec` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5bdaec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5bdaec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5bdaec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x143b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5bdaf8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 695 | `0x5bdb00` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 696 | `0x5bdb04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001667, 8)` | Load value from memory address |
| 697 | `0x5bdb04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 698 | `0x5bdb04` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5bdb04` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5bdb04` | **PTRSUB** | `(unique, 0x10001667, 8)` | `(unique, 0x10000d39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5bdb04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d41, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5bdb08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 703 | `0x5bdb08` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5bdb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x5bdb0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 706 | `0x5bdb10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 707 | `0x5bdb10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 708 | `0x5bdb14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 709 | `0x5bdb14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 710 | `0x5bdb1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 711 | `0x5bdb1c` | **CBRANCH** | `` | `(ram, 0x5beef0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 712 | `0x5bdb28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 713 | `0x5bdb28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 714 | `0x5bdb28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 715 | `0x5bdb28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 716 | `0x5bdb28` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5bdb28` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5bdb28` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5bdb28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5bdb28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5bdb28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5bdb38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 723 | `0x5bdb38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5bdb38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5bdb38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5bdb38` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5bdb38` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5bdb38` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5bdb38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5bdb38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5bdb38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5bdb3c` | **PTRSUB** | `(unique, 0x10002067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5bdb3c` | **PTRSUB** | `(unique, 0x1000206f, 8)` | `(unique, 0x10002067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5bdb3c` | **PTRSUB** | `(unique, 0x10002077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5bdb3c` | **PTRSUB** | `(unique, 0x1000207f, 8)` | `(unique, 0x10002077, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5bdb3c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 737 | `0x5bdb3c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000206f, 8)` | Load value from memory address |
| 738 | `0x5bdb3c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000207f, 8)` | Load value from memory address |
| 739 | `0x5bdb40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5bdb44` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 741 | `0x5bdb4c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100025d2, 8)` | Direct function call |
| 742 | `0x5bdb4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5bdb4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5bdb4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5bdb4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5bdb4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5bdb4c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5bdb4c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5bdb4c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5bdb4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5bdb4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5bdb4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5bdb4c` | **CAST** | `(unique, 0x100025d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 754 | `0x5bdb50` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x5bdb50` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 756 | `0x5bdb68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 757 | `0x5bdb68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 758 | `0x5bdb70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 759 | `0x5bdb70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 760 | `0x5bdb74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 761 | `0x5bdb74` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 762 | `0x5bdb7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 763 | `0x5bdb7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 764 | `0x5bdb84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 765 | `0x5bdb84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 766 | `0x5bdb88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 767 | `0x5bdb90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x41800000, 4)` | Floating-point addition |
| 768 | `0x5bdb98` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 769 | `0x5bdb98` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x5bdb98` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x5bdb98` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x5bdb98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5bdb98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5bdb98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5bdb98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5bdb98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5bdb98` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5bdb98` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5bdb98` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5bdb98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5bdb98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5bdb98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5bdb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5bdba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5bdbc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 786 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5bdbc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5bdbc8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5bdbc8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5bdbc8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5bdbc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5bdbc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5bdbc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5bdbd4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 801 | `0x5bdbd4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 802 | `0x5bdbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 803 | `0x5bdbe0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5bdbe0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5bdbe0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5bdbe0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5bdbe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5bdbe0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5bdbe0` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5bdbe0` | **PTRSUB** | `(unique, 0x1000167f, 8)` | `(unique, 0x10000d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5bdbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000167f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5bdbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000168f, 8), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x5bdbe8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5bdbe8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5bdbe8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5bdbe8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5bdbe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5bdbe8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5bdbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5bdbe8` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5bdbe8` | **PTRSUB** | `(unique, 0x1000168f, 8)` | `(unique, 0x10000d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5bdbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002097, 8), (const, 0x0, 4)` | Store value to memory address |
| 823 | `0x5bdbec` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5bdbec` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5bdbec` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5bdbec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5bdbec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5bdbec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5bdbec` | **PTRSUB** | `(unique, 0x10002087, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5bdbec` | **PTRSUB** | `(unique, 0x1000208f, 8)` | `(unique, 0x10002087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5bdbec` | **PTRSUB** | `(unique, 0x10002097, 8)` | `(unique, 0x1000208f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5bdbec` | **PTRSUB** | `(unique, 0x1000209f, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x5bdbec` | **PTRSUB** | `(unique, 0x100020a7, 8)` | `(unique, 0x1000209f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5bdbec` | **PTRSUB** | `(unique, 0x100020af, 8)` | `(unique, 0x100020a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5bdbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020af, 8), (const, 0x0, 4)` | Store value to memory address |
| 836 | `0x5bdbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 837 | `0x5bdbf0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5bdbf0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5bdbf0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5bdbf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5bdbf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5bdbf0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5bdbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5bdbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020c7, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 845 | `0x5bdbf4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5bdbf4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5bdbf4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5bdbf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5bdbf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5bdbf4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5bdbf4` | **PTRSUB** | `(unique, 0x100020b7, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5bdbf4` | **PTRSUB** | `(unique, 0x100020bf, 8)` | `(unique, 0x100020b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5bdbf4` | **PTRSUB** | `(unique, 0x100020c7, 8)` | `(unique, 0x100020bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x5bdbf4` | **PTRSUB** | `(unique, 0x100020cf, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x5bdbf4` | **PTRSUB** | `(unique, 0x100020d7, 8)` | `(unique, 0x100020cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x5bdbf4` | **PTRSUB** | `(unique, 0x100020df, 8)` | `(unique, 0x100020d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5bdbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020df, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 858 | `0x5bdbf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 859 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5bdbf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5bdbf8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5bdbf8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5bdbf8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5bdbf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5bdbf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5bdbf8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5bdc10` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 874 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5bdc10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5bdc10` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5bdc10` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5bdc10` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5bdc10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5bdc10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5bdc10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5bdc20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5bdc28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 890 | `0x5bdc34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f30, 8)` | Load value from memory address |
| 891 | `0x5bdc34` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5bdc34` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(unique, 0x10000a91, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5bdc34` | **PTRADD** | `(unique, 0x100016a7, 8)` | `(unique, 0x100013c1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x5bdc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5bdc34` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x5bdc34` | **PTRSUB** | `(unique, 0x10001f30, 8)` | `(unique, 0x10001d28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5bdc38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 898 | `0x5bdc38` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x5bdc38` | **PTRSUB** | `(unique, 0x100013d9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5bdc38` | **PTRADD** | `(unique, 0x100016b7, 8)` | `(unique, 0x100013d9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x5bdc38` | **PTRSUB** | `(unique, 0x100016bf, 8)` | `(unique, 0x100016b7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5bdc38` | **PTRSUB** | `(unique, 0x10001d30, 8)` | `(unique, 0x100016bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5bdc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d30, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5bdc3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 905 | `0x5bdc3c` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5bdc3c` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0x10000b31, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x5bdc3c` | **PTRADD** | `(unique, 0x100016cf, 8)` | `(unique, 0x100013f1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x5bdc3c` | **PTRSUB** | `(unique, 0x100016d7, 8)` | `(unique, 0x100016cf, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5bdc3c` | **PTRSUB** | `(unique, 0x10001d40, 8)` | `(unique, 0x100016d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5bdc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5bdc40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 912 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5bdc40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5bdc40` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5bdc40` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5bdc40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5bdc40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5bdc40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5bdc40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5bdc40` | **CAST** | `(unique, 0x100025da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 927 | `0x5bdc44` | **CBRANCH** | `` | `(ram, 0x5bdc5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 928 | `0x5bdc48` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5bdc48` | **PTRSUB** | `(unique, 0x10001409, 8)` | `(unique, 0x10000b41, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5bdc48` | **PTRADD** | `(unique, 0x100016e7, 8)` | `(unique, 0x10001409, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x5bdc48` | **PTRSUB** | `(unique, 0x100016ef, 8)` | `(unique, 0x100016e7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x5bdc48` | **PTRSUB** | `(unique, 0x10001d50, 8)` | `(unique, 0x100016ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x5bdc48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5bdc50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 935 | `0x5bdc54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point less-than-or-equal |
| 936 | `0x5bdc58` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 937 | `0x5bdc70` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e19999a, 4)` | Direct function call |
| 938 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5bdc70` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5bdc70` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5bdc70` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5bdc70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5bdc70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5bdc70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5bdc74` | **BRANCH** | `` | `(ram, 0x5beff0, 1)` | Unconditional jump to target address |
| 953 | `0x5bdc7c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 954 | `0x5bdc7c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 955 | `0x5bdc7c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 956 | `0x5bdc7c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 957 | `0x5bdc7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5bdc7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5bdc7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5bdc7c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5bdc7c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5bdc7c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5bdc7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5bdc7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5bdc7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5bdc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 967 | `0x5bdc8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5bdc8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5bdc8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5bdc8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5bdc8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5bdc8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5bdc8c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5bdc8c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5bdc8c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5bdc8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5bdc8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5bdc8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5bdc90` | **PTRSUB** | `(unique, 0x100020e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5bdc90` | **PTRSUB** | `(unique, 0x100020ef, 8)` | `(unique, 0x100020e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x5bdc90` | **PTRSUB** | `(unique, 0x100020f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x5bdc90` | **PTRSUB** | `(unique, 0x100020ff, 8)` | `(unique, 0x100020f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5bdc90` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 984 | `0x5bdc90` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100020ef, 8)` | Load value from memory address |
| 985 | `0x5bdc90` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100020ff, 8)` | Load value from memory address |
| 986 | `0x5bdc94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5bdc98` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 988 | `0x5bdca0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100025ca, 8)` | Direct function call |
| 989 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5bdca0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5bdca0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5bdca0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5bdca0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5bdca0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5bdca0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5bdca0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5bdca0` | **CAST** | `(unique, 0x100025ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1004 | `0x5bdca4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1005 | `0x5bdca4` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1006 | `0x5bdcb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x5bdcbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1008 | `0x5bdcbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1009 | `0x5bdcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1010 | `0x5bdcc4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1011 | `0x5bdcc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1012 | `0x5bdcc8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1013 | `0x5bdcd0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1014 | `0x5bdcd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1015 | `0x5bdcd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 1016 | `0x5bdcdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1017 | `0x5bdcdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1018 | `0x5bdce4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1019 | `0x5bdcf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1020 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5bdcf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5bdcf0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5bdcf0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5bdcf0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5bdcf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5bdcf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5bdcf0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5bdcf8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1035 | `0x5bdcf8` | **CBRANCH** | `` | `(ram, 0x5bdd1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x5bdd08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5bdd0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1038 | `0x5bdd10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3193b0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 1039 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5bdd10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5bdd10` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5bdd10` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5bdd10` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5bdd10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5bdd10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5bdd10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5bdd18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1054 | `0x5bdd18` | **CBRANCH** | `` | `(ram, 0x5bdd28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x5bdd1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5bdd1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5bdd1c` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5bdd1c` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5bdd1c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5bdd1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5bdd1c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5bdd1c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5bdd20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40600000, 4)` | Floating-point addition |
| 1070 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5bdd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5bdd28` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5bdd28` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5bdd28` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5bdd28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5bdd28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x5bdd28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5bdd2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1085 | `0x5bdd2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1086 | `0x5bdd2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1087 | `0x5bdd2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1088 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5bdd2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5bdd2c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5bdd2c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5bdd2c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5bdd2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5bdd2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5bdd2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5bdd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5bdd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x5bdd5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1105 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5bdd5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5bdd5c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5bdd5c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5bdd5c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5bdd5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5bdd5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5bdd5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5bdd68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1123 | `0x5bdd68` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x5bdd74` | **CALL** | `(unique, 0x100025c2, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1125 | `0x5bdd74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5bdd74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5bdd74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5bdd74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5bdd74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5bdd74` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5bdd74` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5bdd74` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5bdd74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5bdd74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5bdd74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5bdd74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100025c2, 8)` | Type cast without changing bit representation |
| 1137 | `0x5bdd7c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x10, 2)` | Direct copy/assignment of a value |
| 1138 | `0x5bdd80` | **BRANCH** | `` | `(ram, 0x5be648, 1)` | Unconditional jump to target address |
| 1139 | `0x5bdd88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1140 | `0x5bdd88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5bdd88` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5bdd88` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5bdd88` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5bdd88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5bdd88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5bdd88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5bdd8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1148 | `0x5bdd8c` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x5bdd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e21, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5bdd90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e31, 8)` | Load value from memory address |
| 1151 | `0x5bdd90` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x5bdd94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1153 | `0x5bdd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x5bdd9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002524, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1155 | `0x5bdd9c` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x5bdd9c` | **CAST** | `(unique, 0x10002524, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1157 | `0x5bdda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1158 | `0x5bdda8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5bdda8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5bdda8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5bdda8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5bdda8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5bdda8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5bdda8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5bddac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1166 | `0x5bddac` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x5bddb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1168 | `0x5bddb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5bddb8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5bddb8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5bddb8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5bddb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5bddb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5bddb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5bddbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1176 | `0x5bddbc` | **CBRANCH** | `` | `(ram, 0x5bdde8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x5bddc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1178 | `0x5bddc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5bddc8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5bddc8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5bddc8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5bddc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5bddc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5bddc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5bddcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1186 | `0x5bddcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5bddd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1188 | `0x5bddd4` | **CBRANCH** | `` | `(ram, 0x5bdde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x5bddd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1190 | `0x5bddd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5bdddc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1192 | `0x5bdddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5bdde0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1194 | `0x5bdde4` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x5bdde8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5bdde8` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5bdde8` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5bdde8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5bdde8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5bdde8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5bdde8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5bdde8` | **COPY** | `(unique, 0x1000227f, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1203 | `0x5bddf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1204 | `0x5bddf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x5bddf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1206 | `0x5bddf8` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x5bde0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 1208 | `0x5bde14` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000098a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1209 | `0x5bde18` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 1210 | `0x5bde1c` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000992, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 1211 | `0x5bde24` | **COPY** | `(unique, 0x1000238b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1212 | `0x5bde28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1213 | `0x5bde28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5bde28` | **MULTIEQUAL** | `(unique, 0x1000098a, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5bde28` | **MULTIEQUAL** | `(unique, 0x10000992, 8)` | `(unique, 0x1000238b, 8), (unique, 0x10002393, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5bde28` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5bde28` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5bde28` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5bde28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5bde28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5bde28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5bde28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000227f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x5bde2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x5bde2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1226 | `0x5bde30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10002528, 1)` | Signed integer less-than (<) |
| 1227 | `0x5bde30` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x5bde30` | **CAST** | `(unique, 0x10002528, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 1229 | `0x5bde34` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e61, 8)` | Load value from memory address |
| 1230 | `0x5bde34` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x1000227f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x5bde38` | **PTRADD** | `(unique, 0x1000170f, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x5bde38` | **PTRSUB** | `(unique, 0x10001717, 8)` | `(unique, 0x1000170f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x5bde38` | **PTRADD** | `(unique, 0x10002529, 8)` | `(unique, 0x10001717, 8), (unique, 0x10000992, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1234 | `0x5bde38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002529, 8)` | Type cast without changing bit representation |
| 1235 | `0x5bde3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1236 | `0x5bde3c` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x5bde40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1238 | `0x5bde40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x5bde44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1240 | `0x5bde44` | **CBRANCH** | `` | `(ram, 0x5bde60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x5bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5bde48` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5bde48` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5bde48` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5bde48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5bde48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5bde48` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5bde50` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1249 | `0x5bde58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1250 | `0x5bde58` | **CBRANCH** | `` | `(ram, 0x5bde28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x5bde58` | **COPY** | `(unique, 0x10002393, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1252 | `0x5bde68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1253 | `0x5bde68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5bde68` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5bde68` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5bde68` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5bde68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5bde68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5bde68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5bde6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1261 | `0x5bde70` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1262 | `0x5bde74` | **PTRADD** | `(unique, 0x10001727, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x5bde74` | **PTRSUB** | `(unique, 0x1000172f, 8)` | `(unique, 0x10001727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5bde74` | **PTRADD** | `(unique, 0x10002531, 8)` | `(unique, 0x1000172f, 8), (unique, 0x10000992, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x5bde74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002531, 8)` | Type cast without changing bit representation |
| 1266 | `0x5bde78` | **LOAD** | `(unique, 0x10002107, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1267 | `0x5bde78` | **PTRADD** | `(unique, 0x10000e71, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x5bde78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e71, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x5bde7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000984, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1270 | `0x5bde7c` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x5bde7c` | **INT_AND** | `(unique, 0x10000984, 1)` | `(unique, 0x10002539, 8), (const, 0x1, 8)` | Bitwise AND |
| 1272 | `0x5bde7c` | **CAST** | `(unique, 0x10002539, 8)` | `(unique, 0x10002107, 8)` | Type cast without changing bit representation |
| 1273 | `0x5bde80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1274 | `0x5bde80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x5bde84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002541, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1276 | `0x5bde84` | **CAST** | `(unique, 0x10002541, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1277 | `0x5bde88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 1278 | `0x5bde8c` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x5bde94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002542, 8)` | Load value from memory address |
| 1280 | `0x5bde94` | **INT_ADD** | `(unique, 0x1000176f, 8)` | `(unique, 0x10000992, 8), (const, 0x18, 8)` | Integer addition |
| 1281 | `0x5bde94` | **PTRADD** | `(unique, 0x10001777, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x5bde94` | **PTRSUB** | `(unique, 0x1000177f, 8)` | `(unique, 0x10001777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x5bde94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000177f, 8), (unique, 0x1000176f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x5bde94` | **CAST** | `(unique, 0x10002542, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1285 | `0x5bde98` | **INT_ADD** | `(unique, 0x1000178f, 8)` | `(unique, 0x10000992, 8), (const, 0x8, 8)` | Integer addition |
| 1286 | `0x5bde98` | **PTRADD** | `(unique, 0x10001797, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x5bde98` | **PTRSUB** | `(unique, 0x1000179f, 8)` | `(unique, 0x10001797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5bde98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000179f, 8), (unique, 0x1000178f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x5bdea0` | **INT_ADD** | `(unique, 0x1000254a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1290 | `0x5bdea0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000254a, 8)` | Type cast without changing bit representation |
| 1291 | `0x5bdea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1292 | `0x5bdea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1293 | `0x5bdea8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100022ef, 8), (unique, 0x100022f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5bdea8` | **COPY** | `(unique, 0x100022ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1295 | `0x5bdea8` | **COPY** | `(unique, 0x100022f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1296 | `0x5bdeac` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10002552, 8)` | Load value from memory address |
| 1297 | `0x5bdeac` | **CAST** | `(unique, 0x10002552, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1298 | `0x5bdeb0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1299 | `0x5bdeb0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1300 | `0x5bdeb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5bdeb0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5bdeb0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5bdeb0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5bdeb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5bdeb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5bdeb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5bdeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000255a, 8)` | Load value from memory address |
| 1308 | `0x5bdeb4` | **INT_ADD** | `(unique, 0x100017af, 8)` | `(unique, 0x10000992, 8), (const, 0x18, 8)` | Integer addition |
| 1309 | `0x5bdeb4` | **PTRADD** | `(unique, 0x100017b7, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x5bdeb4` | **PTRSUB** | `(unique, 0x100017bf, 8)` | `(unique, 0x100017b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x5bdeb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100017bf, 8), (unique, 0x100017af, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x5bdeb4` | **CAST** | `(unique, 0x1000255a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1313 | `0x5bdec0` | **INT_ADD** | `(unique, 0x10002562, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1314 | `0x5bdec0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002562, 8)` | Type cast without changing bit representation |
| 1315 | `0x5bdec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1316 | `0x5bdec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x5bdec8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100022cf, 8), (unique, 0x100022d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x5bdec8` | **COPY** | `(unique, 0x100022cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1319 | `0x5bdec8` | **COPY** | `(unique, 0x100022d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1320 | `0x5bdecc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000256a, 8)` | Load value from memory address |
| 1321 | `0x5bdecc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x5bdecc` | **CAST** | `(unique, 0x1000256a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1323 | `0x5bded0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1324 | `0x5bded0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1325 | `0x5bded0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5bded0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5bded0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5bded0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5bded0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5bded0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5bded0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5bdedc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1333 | `0x5bdedc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1334 | `0x5bdedc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1335 | `0x5bdedc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1336 | `0x5bdedc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5bdedc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5bdedc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5bdedc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5bdedc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5bdedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5bdedc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5bdee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002572, 8)` | Load value from memory address |
| 1344 | `0x5bdee0` | **INT_ADD** | `(unique, 0x100017cf, 8)` | `(unique, 0x10000992, 8), (const, 0x18, 8)` | Integer addition |
| 1345 | `0x5bdee0` | **PTRADD** | `(unique, 0x100017d7, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x5bdee0` | **PTRSUB** | `(unique, 0x100017df, 8)` | `(unique, 0x100017d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x5bdee0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100017df, 8), (unique, 0x100017cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1348 | `0x5bdee0` | **CAST** | `(unique, 0x10002572, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1349 | `0x5bdee4` | **INT_ADD** | `(unique, 0x1000257a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1350 | `0x5bdee4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000257a, 8)` | Type cast without changing bit representation |
| 1351 | `0x5bdee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1352 | `0x5bdeec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x5bdeec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100022bf, 8), (unique, 0x100022c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5bdeec` | **COPY** | `(unique, 0x100022bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1355 | `0x5bdeec` | **COPY** | `(unique, 0x100022c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1356 | `0x5bdef0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002582, 8)` | Load value from memory address |
| 1357 | `0x5bdef0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000258a, 8)` | Load value from memory address |
| 1358 | `0x5bdef0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x5bdef0` | **CAST** | `(unique, 0x10002582, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1360 | `0x5bdef0` | **CAST** | `(unique, 0x1000258a, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 1361 | `0x5bdef4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002592, 8)` | Load value from memory address |
| 1362 | `0x5bdef4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x5bdef4` | **CAST** | `(unique, 0x10002592, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1364 | `0x5bdef8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1365 | `0x5bdefc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1366 | `0x5bdf00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1367 | `0x5bdf04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1368 | `0x5bdf08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1369 | `0x5bdf08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1370 | `0x5bdf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1371 | `0x5bdf0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1372 | `0x5bdf10` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1373 | `0x5bdf14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 1374 | `0x5bdf18` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x5bdf24` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1376 | `0x5bdf28` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1377 | `0x5bdf2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1378 | `0x5bdf2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5bdf2c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5bdf2c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5bdf2c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5bdf2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5bdf2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5bdf2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5bdf30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1386 | `0x5bdf30` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x5bdf30` | **PTRSUB** | `(unique, 0x100017ef, 8)` | `(unique, 0x10000ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x5bdf30` | **PTRSUB** | `(unique, 0x10001d60, 8)` | `(unique, 0x100017ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x5bdf30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d60, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5bdf3c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1391 | `0x5bdf3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5bdf40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1393 | `0x5bdf40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5bdf40` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5bdf40` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5bdf40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5bdf40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5bdf40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5bdf40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5bdf44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1401 | `0x5bdf44` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x5bdf44` | **PTRSUB** | `(unique, 0x100017ff, 8)` | `(unique, 0x10000eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x5bdf44` | **PTRSUB** | `(unique, 0x10001d70, 8)` | `(unique, 0x100017ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5bdf44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d70, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x5bdf48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1406 | `0x5bdf48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x5bdf4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1408 | `0x5bdf50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1409 | `0x5bdf50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1410 | `0x5bdf54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1411 | `0x5bdf58` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x5bdf5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000259a, 8)` | Load value from memory address |
| 1413 | `0x5bdf5c` | **INT_ADD** | `(unique, 0x1000180f, 8)` | `(unique, 0x10000992, 8), (const, 0x18, 8)` | Integer addition |
| 1414 | `0x5bdf5c` | **PTRADD** | `(unique, 0x10001817, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x5bdf5c` | **PTRSUB** | `(unique, 0x1000181f, 8)` | `(unique, 0x10001817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x5bdf5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000181f, 8), (unique, 0x1000180f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x5bdf5c` | **CAST** | `(unique, 0x1000259a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1418 | `0x5bdf68` | **INT_ADD** | `(unique, 0x100025a2, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 1419 | `0x5bdf68` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1420 | `0x5bdf68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100025a2, 8)` | Type cast without changing bit representation |
| 1421 | `0x5bdf6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1422 | `0x5bdf6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5bdf6c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5bdf6c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5bdf6c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5bdf6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5bdf6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5bdf6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5bdf70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1430 | `0x5bdf70` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x5bdf70` | **PTRSUB** | `(unique, 0x1000182f, 8)` | `(unique, 0x10000ed1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x5bdf70` | **PTRSUB** | `(unique, 0x10001d80, 8)` | `(unique, 0x1000182f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x5bdf70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d80, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x5bdf74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100025aa, 8)` | Load value from memory address |
| 1435 | `0x5bdf74` | **INT_ADD** | `(unique, 0x1000183f, 8)` | `(unique, 0x10000992, 8), (const, 0x18, 8)` | Integer addition |
| 1436 | `0x5bdf74` | **PTRADD** | `(unique, 0x10001847, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1437 | `0x5bdf74` | **PTRSUB** | `(unique, 0x1000184f, 8)` | `(unique, 0x10001847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5bdf74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000184f, 8), (unique, 0x1000183f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1439 | `0x5bdf74` | **CAST** | `(unique, 0x100025aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1440 | `0x5bdf80` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1441 | `0x5bdf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5bdf84` | **INT_ADD** | `(unique, 0x100025b2, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1443 | `0x5bdf84` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1444 | `0x5bdf84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100025b2, 8)` | Type cast without changing bit representation |
| 1445 | `0x5bdf88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1446 | `0x5bdf88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5bdf88` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5bdf88` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5bdf88` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5bdf88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5bdf88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5bdf88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5bdf8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1454 | `0x5bdf8c` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x5bdf8c` | **PTRSUB** | `(unique, 0x1000185f, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x5bdf8c` | **PTRSUB** | `(unique, 0x10001d90, 8)` | `(unique, 0x1000185f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x5bdf8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x5bdf90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1459 | `0x5bdf90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x5bdf94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1461 | `0x5bdf98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1462 | `0x5bdf98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1463 | `0x5bdfa0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1464 | `0x5bdfa0` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x5bdfb8` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 1466 | `0x5bdfb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5bdfb8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5bdfb8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5bdfb8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5bdfb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5bdfb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5bdfb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5bdfbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1474 | `0x5bdfc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5bdfd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f70, 8)` | Load value from memory address |
| 1476 | `0x5bdfd0` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x5bdfd0` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(unique, 0x10000aa1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x5bdfd0` | **PTRADD** | `(unique, 0x1000186f, 8)` | `(unique, 0x10001421, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x5bdfd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000186f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x5bdfd0` | **PTRSUB** | `(unique, 0x10001da0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x5bdfd0` | **PTRSUB** | `(unique, 0x10001f70, 8)` | `(unique, 0x10001da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x5bdfd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1483 | `0x5bdfd4` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x5bdfd4` | **PTRSUB** | `(unique, 0x10001439, 8)` | `(unique, 0x10000af1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x5bdfd4` | **PTRADD** | `(unique, 0x1000187f, 8)` | `(unique, 0x10001439, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x5bdfd4` | **PTRSUB** | `(unique, 0x10001887, 8)` | `(unique, 0x1000187f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5bdfd4` | **PTRSUB** | `(unique, 0x10001da8, 8)` | `(unique, 0x10001887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5bdfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001da8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x5bdfd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1490 | `0x5bdfd8` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x5bdfd8` | **PTRSUB** | `(unique, 0x10001451, 8)` | `(unique, 0x10000b51, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x5bdfd8` | **PTRADD** | `(unique, 0x10001897, 8)` | `(unique, 0x10001451, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1493 | `0x5bdfd8` | **PTRSUB** | `(unique, 0x1000189f, 8)` | `(unique, 0x10001897, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x5bdfd8` | **PTRSUB** | `(unique, 0x10001db8, 8)` | `(unique, 0x1000189f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x5bdfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001db8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x5bdfdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1497 | `0x5bdfdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5bdfdc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5bdfdc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5bdfdc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5bdfdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5bdfdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5bdfdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5bdfdc` | **CAST** | `(unique, 0x100025ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1505 | `0x5bdfe0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1506 | `0x5bdfe0` | **CBRANCH** | `` | `(ram, 0x5beff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x5bdfe4` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x5bdfe4` | **PTRSUB** | `(unique, 0x10001469, 8)` | `(unique, 0x10000b61, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x5bdfe4` | **PTRADD** | `(unique, 0x100018af, 8)` | `(unique, 0x10001469, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x5bdfe4` | **PTRSUB** | `(unique, 0x100018b7, 8)` | `(unique, 0x100018af, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5bdfe4` | **PTRSUB** | `(unique, 0x10001dc8, 8)` | `(unique, 0x100018b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5bdfe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001dc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x5bdfec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1514 | `0x5bdff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1515 | `0x5bdff4` | **CBRANCH** | `` | `(ram, 0x5bde48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x5be000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1517 | `0x5be000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5be000` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5be000` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5be000` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5be000` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5be000` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5be000` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5be000` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5be000` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5be000` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5be000` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5be004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1529 | `0x5be004` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x5be004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f29, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x5be008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f39, 8)` | Load value from memory address |
| 1532 | `0x5be008` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5be00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1534 | `0x5be00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5be014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000243f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1536 | `0x5be014` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x5be014` | **CAST** | `(unique, 0x1000243f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1538 | `0x5be020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1539 | `0x5be020` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5be020` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5be020` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5be020` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5be020` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5be020` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5be020` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5be020` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5be020` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5be020` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5be020` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5be020` | **COPY** | `(unique, 0x10002287, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1551 | `0x5be024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1552 | `0x5be024` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1553 | `0x5be03c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1554 | `0x5be03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x5be040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1556 | `0x5be040` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5be040` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5be040` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5be040` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5be040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5be040` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5be040` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5be040` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5be040` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5be040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5be040` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5be044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1568 | `0x5be044` | **CBRANCH** | `` | `(ram, 0x5be9f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1569 | `0x5be050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1570 | `0x5be050` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5be050` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5be050` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5be050` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5be050` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5be050` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5be050` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5be050` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5be050` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5be050` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5be050` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5be054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1582 | `0x5be054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x5be058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1584 | `0x5be05c` | **CBRANCH** | `` | `(ram, 0x5be9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x5be060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1586 | `0x5be060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x5be068` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1588 | `0x5be068` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x5be06c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1590 | `0x5be070` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1591 | `0x5be074` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1592 | `0x5be074` | **CBRANCH** | `` | `(ram, 0x5be9fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x5be084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1594 | `0x5be084` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5be084` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5be084` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5be084` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5be084` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5be084` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5be084` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5be084` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5be084` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5be088` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1604 | `0x5be088` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x5be090` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1606 | `0x5be090` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1607 | `0x5be090` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1608 | `0x5be090` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1609 | `0x5be090` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5be090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5be090` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5be090` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5be090` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5be090` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5be090` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5be090` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5be090` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xac7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5be0a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1619 | `0x5be0a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5be0a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5be0a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5be0a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5be0a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5be0a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5be0a0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5be0a0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5be0a0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5be0a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5be0a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5be0a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5be0a4` | **PTRSUB** | `(unique, 0x1000210f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x5be0a4` | **PTRSUB** | `(unique, 0x10002117, 8)` | `(unique, 0x1000210f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5be0a4` | **PTRSUB** | `(unique, 0x1000211f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x5be0a4` | **PTRSUB** | `(unique, 0x10002127, 8)` | `(unique, 0x1000211f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x5be0a4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1636 | `0x5be0a4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002117, 8)` | Load value from memory address |
| 1637 | `0x5be0a4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002127, 8)` | Load value from memory address |
| 1638 | `0x5be0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x5be0ac` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1640 | `0x5be0b4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002437, 8)` | Direct function call |
| 1641 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5be0b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5be0b4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5be0b4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5be0b4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5be0b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5be0b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5be0b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5be0b4` | **CAST** | `(unique, 0x10002437, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1656 | `0x5be0bc` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1657 | `0x5be0bc` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1658 | `0x5be0cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| 1659 | `0x5be0cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1660 | `0x5be0dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| 1661 | `0x5be0dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1662 | `0x5be0e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| 1663 | `0x5be0e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1664 | `0x5be0f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1665 | `0x5be0f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1666 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5be0f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5be0f0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5be0f0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5be0f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5be0f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5be0f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5be0f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5be0f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1681 | `0x5be108` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1682 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5be108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5be108` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5be108` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5be108` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5be108` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5be108` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5be108` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5be10c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1697 | `0x5be10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5be110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1699 | `0x5be114` | **CBRANCH** | `` | `(ram, 0x5be128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1700 | `0x5be120` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1701 | `0x5be128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5be12c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1703 | `0x5be12c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1704 | `0x5be12c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1705 | `0x5be12c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1706 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5be12c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5be12c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5be12c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5be12c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5be12c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5be12c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5be12c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5be130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5be134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x5be15c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1723 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5be15c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5be15c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5be15c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5be15c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5be15c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5be15c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5be15c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5be168` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1741 | `0x5be168` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1742 | `0x5be170` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1743 | `0x5be170` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1744 | `0x5be170` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1745 | `0x5be170` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1746 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5be170` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5be170` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5be170` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5be170` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5be170` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5be170` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5be170` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5be180` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 1764 | `0x5be184` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 1765 | `0x5be188` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 1766 | `0x5be18c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1767 | `0x5be18c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1768 | `0x5be18c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1769 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5be18c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5be18c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5be18c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5be18c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5be18c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5be18c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5be18c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5be18c` | **COPY** | `(unique, 0x1000228f, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1787 | `0x5be18c` | **COPY** | `(unique, 0x10002297, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1788 | `0x5be198` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1789 | `0x5be1a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1790 | `0x5be1a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1791 | `0x5be1a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1792 | `0x5be1a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1793 | `0x5be1a8` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1794 | `0x5be1b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42300000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1795 | `0x5be1b4` | **CBRANCH** | `` | `(ram, 0x5bef48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x5be1c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1797 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5be1c0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5be1c0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5be1c0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5be1c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5be1c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5be1c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5be1c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1815 | `0x5be1c8` | **BRANCH** | `` | `(ram, 0x5bee98, 1)` | Unconditional jump to target address |
| 1816 | `0x5be1d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1817 | `0x5be1d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5be1d4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5be1d4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5be1d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5be1d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5be1d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5be1d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5be1d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1825 | `0x5be1d8` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1826 | `0x5be1e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1827 | `0x5be1e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1828 | `0x5be1e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1829 | `0x5be1e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1830 | `0x5be1e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5be1e0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5be1e0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5be1e0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5be1e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5be1e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5be1e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5be1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1838 | `0x5be1f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5be1f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5be1f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5be1f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5be1f0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5be1f0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5be1f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5be1f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5be1f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5be1f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5be1f4` | **PTRSUB** | `(unique, 0x1000212f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x5be1f4` | **PTRSUB** | `(unique, 0x10002137, 8)` | `(unique, 0x1000212f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x5be1f4` | **PTRSUB** | `(unique, 0x1000213f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x5be1f4` | **PTRSUB** | `(unique, 0x10002147, 8)` | `(unique, 0x1000213f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x5be1f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1853 | `0x5be1f4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002137, 8)` | Load value from memory address |
| 1854 | `0x5be1f4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002147, 8)` | Load value from memory address |
| 1855 | `0x5be1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x5be1fc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1857 | `0x5be204` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002427, 8)` | Direct function call |
| 1858 | `0x5be204` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5be204` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5be204` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5be204` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5be204` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5be204` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5be204` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5be204` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5be204` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5be204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5be204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5be204` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5be204` | **CAST** | `(unique, 0x10002427, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1871 | `0x5be208` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1872 | `0x5be208` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1873 | `0x5be20c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 1874 | `0x5be20c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5be20c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5be20c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5be20c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5be20c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5be20c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5be20c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5be20c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5be20c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5be20c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5be20c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5be20c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5be218` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f860a92, 4)` | Floating-point addition |
| 1887 | `0x5be220` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1888 | `0x5be220` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5be220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5be220` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5be220` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5be220` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5be220` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5be220` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5be220` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5be220` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5be220` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5be220` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5be220` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5be22c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1901 | `0x5be22c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5be22c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5be22c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5be22c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5be22c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5be22c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5be22c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5be22c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5be22c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5be22c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5be22c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5be22c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5be230` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1914 | `0x5be234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x5be238` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 1916 | `0x5be23c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1917 | `0x5be244` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 1918 | `0x5be248` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1919 | `0x5be248` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1920 | `0x5be248` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1921 | `0x5be254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Floating-point addition |
| 1922 | `0x5be25c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000242f, 8)` | Direct function call |
| 1923 | `0x5be25c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5be25c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5be25c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5be25c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5be25c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5be25c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5be25c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5be25c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5be25c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5be25c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5be25c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5be25c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5be25c` | **CAST** | `(unique, 0x1000242f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1936 | `0x5be260` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1937 | `0x5be260` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1938 | `0x5be270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1939 | `0x5be270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1940 | `0x5be280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1941 | `0x5be280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1942 | `0x5be28c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1943 | `0x5be28c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1944 | `0x5be294` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1945 | `0x5be294` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1946 | `0x5be294` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5be294` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5be294` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5be294` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5be294` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5be294` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5be294` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5be294` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5be294` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5be294` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5be294` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5be294` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5be29c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0b00000, 4)` | Floating-point addition |
| 1959 | `0x5be2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x5be2ac` | **COPY** | `(stack, 0xffffffffffffff4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1961 | `0x5be2b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3193b0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 1962 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5be2b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5be2b0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5be2b0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5be2b0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5be2b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5be2b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5be2b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5be2bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1976 | `0x5be2bc` | **CBRANCH** | `` | `(ram, 0x5bec84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1977 | `0x5be2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1978 | `0x5be2c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5be2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5be2c8` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5be2c8` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5be2c8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5be2c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5be2c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5be2c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5be2cc` | **BRANCH** | `` | `(ram, 0x5becf4, 1)` | Unconditional jump to target address |
| 1993 | `0x5be2cc` | **COPY** | `(unique, 0x100023ef, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1994 | `0x5be2d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1995 | `0x5be2d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5be2d8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5be2d8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5be2d8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5be2d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5be2d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5be2d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5be2dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2003 | `0x5be2dc` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2004 | `0x5be2e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2005 | `0x5be2e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2006 | `0x5be2e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2007 | `0x5be2e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2008 | `0x5be2e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5be2e4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5be2e4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5be2e4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5be2e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5be2e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5be2e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5be2f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2016 | `0x5be2f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5be2f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5be2f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5be2f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5be2f4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5be2f4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5be2f4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5be2f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5be2f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5be2f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5be2f8` | **PTRSUB** | `(unique, 0x1000214f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x5be2f8` | **PTRSUB** | `(unique, 0x10002157, 8)` | `(unique, 0x1000214f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x5be2f8` | **PTRSUB** | `(unique, 0x1000215f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x5be2f8` | **PTRSUB** | `(unique, 0x10002167, 8)` | `(unique, 0x1000215f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x5be2f8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2031 | `0x5be2f8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002157, 8)` | Load value from memory address |
| 2032 | `0x5be2f8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002167, 8)` | Load value from memory address |
| 2033 | `0x5be2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x5be300` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2035 | `0x5be308` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002417, 8)` | Direct function call |
| 2036 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5be308` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5be308` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5be308` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5be308` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5be308` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5be308` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5be308` | **CAST** | `(unique, 0x10002417, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2049 | `0x5be30c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2050 | `0x5be30c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2051 | `0x5be310` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 2052 | `0x5be310` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5be310` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5be310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5be310` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5be310` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5be310` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5be310` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5be310` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5be310` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5be310` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5be310` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5be310` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5be31c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40543b68, 4)` | Floating-point addition |
| 2065 | `0x5be324` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2066 | `0x5be324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5be324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5be324` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5be324` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5be324` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5be324` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5be324` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5be324` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5be324` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5be324` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5be324` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5be324` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5be330` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2079 | `0x5be330` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5be330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5be330` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5be330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5be330` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5be330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5be330` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5be330` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5be330` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5be330` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5be330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5be330` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5be334` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2092 | `0x5be338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x5be33c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 2094 | `0x5be340` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2095 | `0x5be348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 2096 | `0x5be34c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2097 | `0x5be34c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2098 | `0x5be34c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2099 | `0x5be358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Floating-point addition |
| 2100 | `0x5be360` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000241f, 8)` | Direct function call |
| 2101 | `0x5be360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5be360` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5be360` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5be360` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5be360` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5be360` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5be360` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5be360` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5be360` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5be360` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5be360` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5be360` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5be360` | **CAST** | `(unique, 0x1000241f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2114 | `0x5be364` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2115 | `0x5be364` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2116 | `0x5be374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 2117 | `0x5be374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2118 | `0x5be384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 2119 | `0x5be384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2120 | `0x5be390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 2121 | `0x5be390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2122 | `0x5be398` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2123 | `0x5be398` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2124 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5be398` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5be398` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5be398` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5be398` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5be398` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5be398` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5be3a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2137 | `0x5be3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x5be3b0` | **COPY** | `(stack, 0xffffffffffffff4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2139 | `0x5be3b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3193b0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 2140 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5be3b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5be3b4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5be3b4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5be3b4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5be3b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5be3b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5be3b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5be3c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2154 | `0x5be3c0` | **CBRANCH** | `` | `(ram, 0x5bed88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2155 | `0x5be3c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 2156 | `0x5be3cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x5be3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x5be3cc` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x5be3cc` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x5be3cc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x5be3cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x5be3cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x5be3cc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x5be3d0` | **BRANCH** | `` | `(ram, 0x5bedf8, 1)` | Unconditional jump to target address |
| 2171 | `0x5be3d0` | **COPY** | `(unique, 0x100023f3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2172 | `0x5be3d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2173 | `0x5be3d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2174 | `0x5be3d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2175 | `0x5be3d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2176 | `0x5be3d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5be3d8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5be3d8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5be3d8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5be3d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5be3d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5be3d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5be3f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2184 | `0x5be3f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5be3f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5be3f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5be3f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023bf, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5be3f0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5be3f0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5be3f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5be3f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5be3f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5be3f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5be3f0` | **COPY** | `(unique, 0x100023bf, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2195 | `0x5be3f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2196 | `0x5be3f4` | **CBRANCH** | `` | `(ram, 0x5be65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2197 | `0x5be400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2198 | `0x5be400` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5be400` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5be400` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5be400` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5be400` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5be400` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5be400` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5be400` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5be400` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5be400` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5be404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2209 | `0x5be404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x5be408` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1b80000, 4)` | Direct copy/assignment of a value |
| 2211 | `0x5be40c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41b80000, 4)` | Direct copy/assignment of a value |
| 2212 | `0x5be410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2213 | `0x5be414` | **CBRANCH** | `` | `(ram, 0x5be418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x5be414` | **COPY** | `(unique, 0x10002343, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2215 | `0x5be414` | **COPY** | `(unique, 0x10002347, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2216 | `0x5be420` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2217 | `0x5be420` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2218 | `0x5be420` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2219 | `0x5be420` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2220 | `0x5be420` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5be420` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5be420` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5be420` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5be420` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5be420` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5be420` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5be438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2228 | `0x5be438` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5be438` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5be438` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5be438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023bb, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5be438` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5be438` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5be438` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5be438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5be438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5be438` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5be438` | **COPY** | `(unique, 0x100023bb, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2239 | `0x5be43c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2240 | `0x5be43c` | **CBRANCH** | `` | `(ram, 0x5be724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2241 | `0x5be448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2242 | `0x5be448` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5be448` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5be448` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5be448` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5be448` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5be448` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5be448` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5be448` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5be448` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5be448` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5be44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2253 | `0x5be44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5be450` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2255 | `0x5be454` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 2256 | `0x5be458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2257 | `0x5be45c` | **CBRANCH** | `` | `(ram, 0x5be460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2258 | `0x5be45c` | **COPY** | `(unique, 0x1000234f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2259 | `0x5be45c` | **COPY** | `(unique, 0x10002353, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2260 | `0x5be464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2261 | `0x5be464` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2262 | `0x5be464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x5be474` | **PTRSUB** | `(unique, 0x10000ff1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x5be474` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ff1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x5be478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ac06c, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2266 | `0x5be478` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5be478` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5be478` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5be478` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5be478` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5be478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5be478` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5be484` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2274 | `0x5be484` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x5be48c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2276 | `0x5be48c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5be48c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5be48c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5be48c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5be48c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5be48c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5be48c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5be494` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 2284 | `0x5be498` | **BRANCH** | `` | `(ram, 0x5be5e8, 1)` | Unconditional jump to target address |
| 2285 | `0x5be49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2286 | `0x5be49c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2287 | `0x5be49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x5be4ac` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x5be4ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001019, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2290 | `0x5be4b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5acc74, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2291 | `0x5be4b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5be4b0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5be4b0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5be4b0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5be4b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5be4b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5be4b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5be4bc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2299 | `0x5be4bc` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2300 | `0x5be4c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2301 | `0x5be4c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5be4c4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5be4c4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5be4c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5be4c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5be4c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5be4c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5be4cc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x39, 2)` | Direct copy/assignment of a value |
| 2309 | `0x5be4d0` | **BRANCH** | `` | `(ram, 0x5be5e8, 1)` | Unconditional jump to target address |
| 2310 | `0x5be4d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2311 | `0x5be4d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2312 | `0x5be4d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x5be4e4` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x5be4e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001041, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2315 | `0x5be4e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ad3cc, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2316 | `0x5be4e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5be4e8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5be4e8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5be4e8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5be4e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5be4e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5be4e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5be4f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2324 | `0x5be4f4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2325 | `0x5be4fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2326 | `0x5be4fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5be4fc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5be4fc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5be4fc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5be4fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5be4fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5be4fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5be504` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3a, 2)` | Direct copy/assignment of a value |
| 2334 | `0x5be508` | **BRANCH** | `` | `(ram, 0x5be5e8, 1)` | Unconditional jump to target address |
| 2335 | `0x5be50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2336 | `0x5be50c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2337 | `0x5be50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x5be51c` | **PTRSUB** | `(unique, 0x10001069, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x5be51c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001069, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2340 | `0x5be520` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5add24, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2341 | `0x5be520` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5be520` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5be520` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5be520` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5be520` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5be520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5be520` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5be52c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2349 | `0x5be52c` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2350 | `0x5be534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2351 | `0x5be534` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5be534` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5be534` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5be534` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5be534` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5be534` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5be534` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5be53c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3b, 2)` | Direct copy/assignment of a value |
| 2359 | `0x5be540` | **BRANCH** | `` | `(ram, 0x5be5e8, 1)` | Unconditional jump to target address |
| 2360 | `0x5be544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2361 | `0x5be544` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2362 | `0x5be544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x5be554` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x5be554` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001091, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2365 | `0x5be558` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ae2d0, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2366 | `0x5be558` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5be558` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5be558` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5be558` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5be558` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5be558` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5be558` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5be564` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2374 | `0x5be564` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2375 | `0x5be56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2376 | `0x5be56c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5be56c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5be56c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5be56c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5be56c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5be56c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5be56c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5be574` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 2384 | `0x5be578` | **BRANCH** | `` | `(ram, 0x5be5e8, 1)` | Unconditional jump to target address |
| 2385 | `0x5be57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2386 | `0x5be57c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2387 | `0x5be57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x5be58c` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x5be58c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010b9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2390 | `0x5be590` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ae7cc, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2391 | `0x5be590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5be590` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5be590` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5be590` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5be590` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5be590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5be590` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5be59c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2399 | `0x5be59c` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2400 | `0x5be5a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2401 | `0x5be5a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5be5a4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5be5a4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5be5a4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5be5a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5be5a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5be5a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5be5ac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3f, 2)` | Direct copy/assignment of a value |
| 2409 | `0x5be5b0` | **BRANCH** | `` | `(ram, 0x5be5e8, 1)` | Unconditional jump to target address |
| 2410 | `0x5be5b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2411 | `0x5be5b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2412 | `0x5be5b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x5be5c4` | **PTRSUB** | `(unique, 0x100010e1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5be5c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010e1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2415 | `0x5be5c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5aecb4, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2416 | `0x5be5c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5be5c8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5be5c8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5be5c8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5be5c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5be5c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5be5c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5be5d4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2424 | `0x5be5d4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2425 | `0x5be5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2426 | `0x5be5dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5be5dc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5be5dc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5be5dc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5be5dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5be5dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5be5dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5be5e4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 2434 | `0x5be5e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x5be5e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x5be5e8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x5be5e8` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5be5e8` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x5be5e8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5be5e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x5be5e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5be5e8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x5be5f4` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2444 | `0x5be5f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5be5f4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5be5f4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5be5f4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5be5f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5be5f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5be5f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5be604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x5be60c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2453 | `0x5be618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f90, 8)` | Load value from memory address |
| 2454 | `0x5be618` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x5be618` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(unique, 0x10000ab1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x5be618` | **PTRADD** | `(unique, 0x1000190f, 8)` | `(unique, 0x10001481, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2457 | `0x5be618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000190f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x5be618` | **PTRSUB** | `(unique, 0x10001dd8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x5be618` | **PTRSUB** | `(unique, 0x10001f90, 8)` | `(unique, 0x10001dd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x5be61c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2461 | `0x5be61c` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2462 | `0x5be61c` | **PTRSUB** | `(unique, 0x10001499, 8)` | `(unique, 0x10000b01, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x5be61c` | **PTRADD** | `(unique, 0x1000191f, 8)` | `(unique, 0x10001499, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2464 | `0x5be61c` | **PTRSUB** | `(unique, 0x10001927, 8)` | `(unique, 0x1000191f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x5be61c` | **PTRSUB** | `(unique, 0x10001de0, 8)` | `(unique, 0x10001927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x5be61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001de0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x5be620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2468 | `0x5be620` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x5be620` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x10000b71, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x5be620` | **PTRADD** | `(unique, 0x10001937, 8)` | `(unique, 0x100014b1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2471 | `0x5be620` | **PTRSUB** | `(unique, 0x1000193f, 8)` | `(unique, 0x10001937, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x5be620` | **PTRSUB** | `(unique, 0x10001df0, 8)` | `(unique, 0x1000193f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2473 | `0x5be620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001df0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x5be624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2475 | `0x5be624` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5be624` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5be624` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5be624` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5be624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5be624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5be624` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5be624` | **CAST** | `(unique, 0x100023ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2483 | `0x5be628` | **CBRANCH** | `` | `(ram, 0x5beff0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x5be62c` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x5be62c` | **PTRSUB** | `(unique, 0x100014c9, 8)` | `(unique, 0x10000bb1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x5be62c` | **PTRADD** | `(unique, 0x10001e08, 8)` | `(unique, 0x100014c9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2487 | `0x5be62c` | **PTRSUB** | `(unique, 0x10001e10, 8)` | `(unique, 0x10001e08, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x5be62c` | **PTRSUB** | `(unique, 0x10001fa8, 8)` | `(unique, 0x10001e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x5be62c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10001fa8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x5be63c` | **CALL** | `(unique, 0x100023f7, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2491 | `0x5be63c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5be63c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5be63c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5be63c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5be63c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5be63c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5be63c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5be63c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5be63c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5be63c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5be63c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5be63c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100023f7, 8)` | Type cast without changing bit representation |
| 2503 | `0x5be644` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 2504 | `0x5be654` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (unique, 0x1000261a, 8), (...` | Direct function call |
| 2505 | `0x5be654` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5be654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5be654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5be654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5be654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5be654` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5be654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5be654` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5be654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5be654` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5be654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5be654` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x5be654` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5be654` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5be654` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5be654` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x5be654` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5be654` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5be654` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5be654` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5be654` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5be654` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x5be654` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5be654` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x5be654` | **CAST** | `(unique, 0x1000261a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2530 | `0x5be658` | **BRANCH** | `` | `(ram, 0x5beff0, 1)` | Unconditional jump to target address |
| 2531 | `0x5be65c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1b80000, 4)` | Direct copy/assignment of a value |
| 2532 | `0x5be65c` | **COPY** | `(unique, 0x1000233f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2533 | `0x5be660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2534 | `0x5be660` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000233f, 4), (unique, 0x10002343, 4), (unique, 0x10002347...` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x5be660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x5be660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x5be660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x5be660` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x5be660` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x5be660` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x5be660` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x5be660` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x5be660` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x5be66c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2545 | `0x5be66c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5be66c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5be66c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5be66c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5be66c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5be66c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5be66c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5be66c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5be66c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5be66c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5be670` | **PTRSUB** | `(unique, 0x1000216f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x5be670` | **PTRSUB** | `(unique, 0x10002177, 8)` | `(unique, 0x1000216f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x5be670` | **PTRSUB** | `(unique, 0x1000217f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x5be670` | **PTRSUB** | `(unique, 0x10002187, 8)` | `(unique, 0x1000217f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x5be670` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2560 | `0x5be670` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002177, 8)` | Load value from memory address |
| 2561 | `0x5be670` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002187, 8)` | Load value from memory address |
| 2562 | `0x5be684` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x4040, 4), (register, 0x4044, 4)` | Direct function call |
| 2563 | `0x5be684` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5be684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100023b3, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5be684` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5be684` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5be684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5be684` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5be684` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5be684` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5be684` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5be684` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5be684` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5be684` | **COPY** | `(unique, 0x100023b3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2575 | `0x5be690` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x4021f770, 4)` | Floating-point addition |
| 2576 | `0x5be698` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2577 | `0x5be698` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5be698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5be698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5be698` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5be698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5be698` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5be698` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5be698` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5be698` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5be698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5be698` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5be6a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 2589 | `0x5be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5be6a4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5be6a4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5be6a4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5be6a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5be6a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5be6a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5be6a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x4040, 4)` | Floating-point addition |
| 2601 | `0x5be6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4044, 4)` | Floating-point addition |
| 2602 | `0x5be6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x5be6b4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2604 | `0x5be6b4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2605 | `0x5be6b4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2606 | `0x5be6b8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2607 | `0x5be6bc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000240f, 8)` | Direct function call |
| 2608 | `0x5be6bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5be6bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5be6bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5be6bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5be6bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5be6bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5be6bc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5be6bc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5be6bc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5be6bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5be6bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5be6bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5be6bc` | **CAST** | `(unique, 0x1000240f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2621 | `0x5be6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2622 | `0x5be6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2623 | `0x5be6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x5be6d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 2625 | `0x5be6d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2626 | `0x5be6e0` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2627 | `0x5be6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 2628 | `0x5be6e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2629 | `0x5be6f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 2630 | `0x5be6f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2631 | `0x5be6f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2632 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5be6f8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5be6f8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5be6f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5be6f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5be6f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5be6f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5be700` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 2646 | `0x5be708` | **CBRANCH** | `` | `(ram, 0x5be7ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2647 | `0x5be710` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2648 | `0x5be714` | **CBRANCH** | `` | `(ram, 0x5be860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2649 | `0x5be714` | **COPY** | `(unique, 0x100023db, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2650 | `0x5be71c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 2651 | `0x5be720` | **BRANCH** | `` | `(ram, 0x5be860, 1)` | Unconditional jump to target address |
| 2652 | `0x5be720` | **COPY** | `(unique, 0x100023df, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2653 | `0x5be724` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2654 | `0x5be724` | **COPY** | `(unique, 0x1000234b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2655 | `0x5be728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2656 | `0x5be728` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000234b, 4), (unique, 0x1000234f, 4), (unique, 0x10002353...` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x5be728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5be728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5be728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x5be728` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x5be728` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x5be728` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x5be728` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x5be728` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x5be728` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x5be734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2667 | `0x5be734` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5be734` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5be734` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5be734` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5be734` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5be734` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5be734` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5be734` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5be734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5be734` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5be738` | **PTRSUB** | `(unique, 0x1000218f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x5be738` | **PTRSUB** | `(unique, 0x10002197, 8)` | `(unique, 0x1000218f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x5be738` | **PTRSUB** | `(unique, 0x1000219f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x5be738` | **PTRSUB** | `(unique, 0x100021a7, 8)` | `(unique, 0x1000219f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x5be738` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2682 | `0x5be738` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002197, 8)` | Load value from memory address |
| 2683 | `0x5be738` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100021a7, 8)` | Load value from memory address |
| 2684 | `0x5be74c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x4040, 4), (register, 0x4044, 4)` | Direct function call |
| 2685 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100023ab, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5be74c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5be74c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5be74c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5be74c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5be74c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5be74c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5be74c` | **COPY** | `(unique, 0x100023ab, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2697 | `0x5be758` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3efa35de, 4)` | Floating-point addition |
| 2698 | `0x5be760` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2699 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5be760` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5be760` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5be760` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5be760` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5be760` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5be760` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5be76c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 2711 | `0x5be76c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5be76c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5be76c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5be76c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5be76c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5be76c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5be76c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5be76c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5be76c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5be76c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5be76c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5be770` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x4040, 4)` | Floating-point addition |
| 2723 | `0x5be774` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4044, 4)` | Floating-point addition |
| 2724 | `0x5be778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x5be77c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2726 | `0x5be77c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2727 | `0x5be77c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2728 | `0x5be780` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2729 | `0x5be784` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002407, 8)` | Direct function call |
| 2730 | `0x5be784` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5be784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5be784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5be784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5be784` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5be784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5be784` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5be784` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5be784` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5be784` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5be784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5be784` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5be784` | **CAST** | `(unique, 0x10002407, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2743 | `0x5be788` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2744 | `0x5be788` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2745 | `0x5be798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2746 | `0x5be79c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41480000, 4)` | Floating-point multiplication |
| 2747 | `0x5be79c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2748 | `0x5be7a8` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2749 | `0x5be7ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41480000, 4)` | Floating-point multiplication |
| 2750 | `0x5be7ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2751 | `0x5be7b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41480000, 4)` | Floating-point multiplication |
| 2752 | `0x5be7b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2753 | `0x5be7c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2754 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5be7c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5be7c0` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5be7c0` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5be7c0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5be7c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5be7c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5be7c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5be7c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 2768 | `0x5be7d0` | **CBRANCH** | `` | `(ram, 0x5be8f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2769 | `0x5be7d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2770 | `0x5be7dc` | **CBRANCH** | `` | `(ram, 0x5be964, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2771 | `0x5be7dc` | **COPY** | `(unique, 0x100023c7, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2772 | `0x5be7e4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 2773 | `0x5be7e8` | **BRANCH** | `` | `(ram, 0x5be964, 1)` | Unconditional jump to target address |
| 2774 | `0x5be7e8` | **COPY** | `(unique, 0x100023cb, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2775 | `0x5be7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5be800` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 2777 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5be800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5be800` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5be800` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5be800` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5be800` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5be800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5be800` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5be800` | **COPY** | `(unique, 0x1000226f, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 2792 | `0x5be804` | **CBRANCH** | `` | `(ram, 0x5be860, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2793 | `0x5be804` | **COPY** | `(unique, 0x100023e3, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2794 | `0x5be81c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2795 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5be81c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5be81c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5be81c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5be81c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5be81c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5be81c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5be81c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5be820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2810 | `0x5be820` | **CBRANCH** | `` | `(ram, 0x5be848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2811 | `0x5be820` | **COPY** | `(unique, 0x1000235b, 4)` | `(unique, 0x1000226f, 4)` | Direct copy/assignment of a value |
| 2812 | `0x5be82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2813 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5be82c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5be82c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5be82c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5be82c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5be82c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5be82c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5be82c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5be834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2828 | `0x5be834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x5be83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2830 | `0x5be844` | **CBRANCH** | `` | `(ram, 0x5be848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2831 | `0x5be844` | **COPY** | `(unique, 0x1000235f, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 2832 | `0x5be844` | **COPY** | `(unique, 0x10002363, 4)` | `(unique, 0x1000226f, 4)` | Direct copy/assignment of a value |
| 2833 | `0x5be848` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000235b, 4), (unique, 0x1000235f, 4), (unique, 0x10002363...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5be848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5be848` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5be848` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5be848` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5be848` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5be848` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5be848` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5be850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 2849 | `0x5be854` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2850 | `0x5be858` | **CBRANCH** | `` | `(ram, 0x5be860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2851 | `0x5be858` | **COPY** | `(unique, 0x100023e7, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2852 | `0x5be85c` | **COPY** | `(unique, 0x100023eb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2853 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x5be860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023db, 4), (unique, 0x100023df, 4), (unique, 0x100023e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x5be860` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x5be860` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x5be860` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5be860` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5be860` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5be860` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5be864` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2868 | `0x5be864` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2869 | `0x5be864` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2870 | `0x5be864` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2871 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5be864` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5be864` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5be864` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5be864` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5be864` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5be864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5be864` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5be868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x5be86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x5be894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2888 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5be894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5be894` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5be894` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5be894` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5be894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5be894` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5be894` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5be8a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2906 | `0x5be8a0` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2907 | `0x5be8a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2908 | `0x5be8a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2909 | `0x5be8a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2910 | `0x5be8a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2911 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5be8a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5be8a8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5be8a8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5be8a8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5be8a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5be8a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5be8a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5be8bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 2929 | `0x5be8c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 2930 | `0x5be8c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2931 | `0x5be8cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 2932 | `0x5be8d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2933 | `0x5be8d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2934 | `0x5be8d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2935 | `0x5be8d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2936 | `0x5be8d8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2937 | `0x5be8e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42640000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2938 | `0x5be8e0` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2939 | `0x5be8e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2940 | `0x5be8e8` | **CBRANCH** | `` | `(ram, 0x5bef64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2941 | `0x5be8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x5be904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 2943 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5be904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5be904` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5be904` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5be904` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5be904` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5be904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5be904` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5be904` | **COPY** | `(unique, 0x10002273, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 2958 | `0x5be908` | **CBRANCH** | `` | `(ram, 0x5be964, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2959 | `0x5be908` | **COPY** | `(unique, 0x100023cf, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 2960 | `0x5be920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2961 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5be920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5be920` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5be920` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5be920` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5be920` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5be920` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5be920` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5be924` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2976 | `0x5be924` | **CBRANCH** | `` | `(ram, 0x5be94c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2977 | `0x5be924` | **COPY** | `(unique, 0x10002367, 4)` | `(unique, 0x10002273, 4)` | Direct copy/assignment of a value |
| 2978 | `0x5be930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2979 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5be930` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5be930` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5be930` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5be930` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5be930` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5be930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5be930` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5be938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2994 | `0x5be938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x5be940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2996 | `0x5be948` | **CBRANCH** | `` | `(ram, 0x5be94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2997 | `0x5be948` | **COPY** | `(unique, 0x1000236b, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 2998 | `0x5be948` | **COPY** | `(unique, 0x1000236f, 4)` | `(unique, 0x10002273, 4)` | Direct copy/assignment of a value |
| 2999 | `0x5be94c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002367, 4), (unique, 0x1000236b, 4), (unique, 0x1000236f...` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x5be94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x5be94c` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x5be94c` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x5be94c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x5be94c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x5be94c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x5be94c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x5be954` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 3015 | `0x5be958` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3016 | `0x5be95c` | **CBRANCH** | `` | `(ram, 0x5be964, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3017 | `0x5be95c` | **COPY** | `(unique, 0x100023d3, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 3018 | `0x5be960` | **COPY** | `(unique, 0x100023d7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3019 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x5be964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023c7, 4), (unique, 0x100023cb, 4), (unique, 0x100023cf...` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5be964` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5be964` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5be964` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5be964` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5be964` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5be964` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5be968` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3034 | `0x5be968` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3035 | `0x5be968` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3036 | `0x5be968` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3037 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5be968` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5be968` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5be968` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5be968` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5be968` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5be968` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5be96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x5be970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x5be998` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 3054 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5be998` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5be998` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5be998` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5be998` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5be998` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5be998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5be998` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5be9a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3072 | `0x5be9a4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3073 | `0x5be9ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3074 | `0x5be9ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3075 | `0x5be9ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3076 | `0x5be9ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3077 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5be9ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5be9ac` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5be9ac` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5be9ac` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5be9ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5be9ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5be9ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5be9c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 3095 | `0x5be9c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 3096 | `0x5be9c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3097 | `0x5be9d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 3098 | `0x5be9d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3099 | `0x5be9d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3100 | `0x5be9d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3101 | `0x5be9d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3102 | `0x5be9dc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3103 | `0x5be9e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3104 | `0x5be9e4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3105 | `0x5be9ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 3106 | `0x5be9f0` | **CBRANCH** | `` | `(ram, 0x5bef64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3107 | `0x5be9f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3108 | `0x5be9f8` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3109 | `0x5be9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x5be9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x5be9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x5be9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x5be9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x5be9f8` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x5be9f8` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x5be9f8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x5be9f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x5be9f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x5be9f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x5be9fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x5be9fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x5be9fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x5be9fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x5be9fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x5be9fc` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x5be9fc` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x5be9fc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x5be9fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x5be9fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x5be9fc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x5bea0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 3132 | `0x5bea14` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000099a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3133 | `0x5bea18` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 3134 | `0x5bea20` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100009a2, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 3135 | `0x5bea24` | **COPY** | `(unique, 0x1000239b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3136 | `0x5bea28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3137 | `0x5bea28` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x5bea28` | **MULTIEQUAL** | `(unique, 0x1000099a, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x5bea28` | **MULTIEQUAL** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000239b, 8), (unique, 0x100023a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x5bea28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x5bea28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x5bea28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x5bea28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x5bea28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x5bea28` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x5bea28` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x5bea28` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x5bea28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x5bea28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x5bea28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x5bea28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x5bea2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3153 | `0x5bea2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3154 | `0x5bea30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10002443, 1)` | Signed integer less-than (<) |
| 3155 | `0x5bea30` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3156 | `0x5bea30` | **CAST** | `(unique, 0x10002443, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 3157 | `0x5bea34` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001191, 8)` | Load value from memory address |
| 3158 | `0x5bea34` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(unique, 0x10002287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x5bea38` | **PTRADD** | `(unique, 0x10001967, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3160 | `0x5bea38` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(unique, 0x10001967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3161 | `0x5bea38` | **PTRADD** | `(unique, 0x10002444, 8)` | `(unique, 0x1000196f, 8), (unique, 0x100009a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3162 | `0x5bea38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002444, 8)` | Type cast without changing bit representation |
| 3163 | `0x5bea3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3164 | `0x5bea3c` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3165 | `0x5bea40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3166 | `0x5bea40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x5bea44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3168 | `0x5bea44` | **CBRANCH** | `` | `(ram, 0x5bea60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3169 | `0x5bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x5bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x5bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x5bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x5bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x5bea48` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x5bea48` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x5bea48` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x5bea48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x5bea48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x5bea48` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x5bea50` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3181 | `0x5bea58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3182 | `0x5bea58` | **CBRANCH** | `` | `(ram, 0x5bea28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3183 | `0x5bea58` | **COPY** | `(unique, 0x100023a3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 3184 | `0x5bea68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3185 | `0x5bea68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5bea68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5bea68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5bea68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5bea68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5bea68` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5bea68` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5bea68` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5bea68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5bea68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5bea68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5bea6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3197 | `0x5bea70` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3198 | `0x5bea78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3199 | `0x5bea78` | **INT_ADD** | `(unique, 0x100019cf, 8)` | `(unique, 0x100009a2, 8), (const, 0x568, 8)` | Integer addition |
| 3200 | `0x5bea78` | **PTRADD** | `(unique, 0x100019d7, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3201 | `0x5bea78` | **PTRSUB** | `(unique, 0x100019df, 8)` | `(unique, 0x100019d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x5bea78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100019df, 8), (unique, 0x100019cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3203 | `0x5bea7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000989, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3204 | `0x5bea7c` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3205 | `0x5bea7c` | **INT_AND** | `(unique, 0x10000989, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3206 | `0x5bea80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000244c, 8)` | Load value from memory address |
| 3207 | `0x5bea80` | **INT_ADD** | `(unique, 0x100019ef, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3208 | `0x5bea80` | **PTRADD** | `(unique, 0x100019f7, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3209 | `0x5bea80` | **PTRSUB** | `(unique, 0x100019ff, 8)` | `(unique, 0x100019f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x5bea80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100019ff, 8), (unique, 0x100019ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3211 | `0x5bea80` | **CAST** | `(unique, 0x1000244c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3212 | `0x5bea84` | **INT_ADD** | `(unique, 0x10001a0f, 8)` | `(unique, 0x100009a2, 8), (const, 0x8, 8)` | Integer addition |
| 3213 | `0x5bea84` | **PTRADD** | `(unique, 0x10001a17, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3214 | `0x5bea84` | **PTRSUB** | `(unique, 0x10001a1f, 8)` | `(unique, 0x10001a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3215 | `0x5bea84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001a1f, 8), (unique, 0x10001a0f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3216 | `0x5bea8c` | **INT_ADD** | `(unique, 0x10002454, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 3217 | `0x5bea8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002454, 8)` | Type cast without changing bit representation |
| 3218 | `0x5bea90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3219 | `0x5bea94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3220 | `0x5bea94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000230f, 8), (unique, 0x10002317, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x5bea94` | **COPY** | `(unique, 0x1000230f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3222 | `0x5bea94` | **COPY** | `(unique, 0x10002317, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3223 | `0x5bea98` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1000245c, 8)` | Load value from memory address |
| 3224 | `0x5bea98` | **CAST** | `(unique, 0x1000245c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3225 | `0x5bea9c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3226 | `0x5bea9c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3227 | `0x5bea9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5bea9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5bea9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5bea9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5bea9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5bea9c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5bea9c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5bea9c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5bea9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5bea9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5bea9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xccc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5beaa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002464, 8)` | Load value from memory address |
| 3239 | `0x5beaa0` | **INT_ADD** | `(unique, 0x10001a37, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3240 | `0x5beaa0` | **PTRADD** | `(unique, 0x10001a3f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3241 | `0x5beaa0` | **PTRSUB** | `(unique, 0x10001a47, 8)` | `(unique, 0x10001a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x5beaa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001a47, 8), (unique, 0x10001a37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3243 | `0x5beaa0` | **CAST** | `(unique, 0x10002464, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3244 | `0x5beaac` | **INT_ADD** | `(unique, 0x1000246c, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 3245 | `0x5beaac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000246c, 8)` | Type cast without changing bit representation |
| 3246 | `0x5beab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3247 | `0x5beab4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3248 | `0x5beab4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100022ff, 8), (unique, 0x10002307, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x5beab4` | **COPY** | `(unique, 0x100022ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3250 | `0x5beab4` | **COPY** | `(unique, 0x10002307, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3251 | `0x5beab8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002474, 8)` | Load value from memory address |
| 3252 | `0x5beab8` | **PTRADD** | `(unique, 0x100011a9, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3253 | `0x5beab8` | **CAST** | `(unique, 0x10002474, 8)` | `(unique, 0x100011a9, 8)` | Type cast without changing bit representation |
| 3254 | `0x5beabc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3255 | `0x5beabc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3256 | `0x5beabc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5beabc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5beabc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5beabc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5beabc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5beabc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5beabc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5beabc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5beabc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5beabc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5beabc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5beac8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3268 | `0x5beac8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3269 | `0x5beac8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3270 | `0x5beac8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3271 | `0x5beac8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5beac8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5beac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5beac8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5beac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5beac8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5beac8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5beac8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5beac8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5beac8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5beac8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5beacc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000247c, 8)` | Load value from memory address |
| 3283 | `0x5beacc` | **INT_ADD** | `(unique, 0x10001a5f, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3284 | `0x5beacc` | **PTRADD** | `(unique, 0x10001a67, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3285 | `0x5beacc` | **PTRSUB** | `(unique, 0x10001a6f, 8)` | `(unique, 0x10001a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x5beacc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001a6f, 8), (unique, 0x10001a5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3287 | `0x5beacc` | **CAST** | `(unique, 0x1000247c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3288 | `0x5bead0` | **INT_ADD** | `(unique, 0x10002484, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 3289 | `0x5bead0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002484, 8)` | Type cast without changing bit representation |
| 3290 | `0x5bead4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3291 | `0x5bead8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3292 | `0x5bead8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100022df, 8), (unique, 0x100022e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x5bead8` | **COPY** | `(unique, 0x100022df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3294 | `0x5bead8` | **COPY** | `(unique, 0x100022e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3295 | `0x5beadc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000248c, 8)` | Load value from memory address |
| 3296 | `0x5beadc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10002494, 8)` | Load value from memory address |
| 3297 | `0x5beadc` | **PTRADD** | `(unique, 0x100011c1, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3298 | `0x5beadc` | **CAST** | `(unique, 0x1000248c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3299 | `0x5beadc` | **CAST** | `(unique, 0x10002494, 8)` | `(unique, 0x100011c1, 8)` | Type cast without changing bit representation |
| 3300 | `0x5beae0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000249c, 8)` | Load value from memory address |
| 3301 | `0x5beae0` | **PTRADD** | `(unique, 0x100011d1, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3302 | `0x5beae0` | **CAST** | `(unique, 0x1000249c, 8)` | `(unique, 0x100011d1, 8)` | Type cast without changing bit representation |
| 3303 | `0x5beae4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3304 | `0x5beae8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3305 | `0x5beaec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3306 | `0x5beaf0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3307 | `0x5beaf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3308 | `0x5beaf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3309 | `0x5beaf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3310 | `0x5beaf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3311 | `0x5beafc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3312 | `0x5beb00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 3313 | `0x5beb04` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3314 | `0x5beb10` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3315 | `0x5beb14` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3316 | `0x5beb18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3317 | `0x5beb18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5beb18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5beb18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5beb18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5beb18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5beb18` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5beb18` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5beb18` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5beb18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5beb18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5beb18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5beb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3329 | `0x5beb1c` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3330 | `0x5beb1c` | **PTRSUB** | `(unique, 0x10001a97, 8)` | `(unique, 0x100011e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3331 | `0x5beb1c` | **PTRSUB** | `(unique, 0x10001e38, 8)` | `(unique, 0x10001a97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3332 | `0x5beb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e38, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x5beb28` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3334 | `0x5beb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x5beb2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3336 | `0x5beb2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5beb2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5beb2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5beb2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5beb2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5beb2c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5beb2c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5beb2c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5beb2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5beb2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5beb2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5beb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3348 | `0x5beb30` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x5beb30` | **PTRSUB** | `(unique, 0x10001aa7, 8)` | `(unique, 0x100011f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5beb30` | **PTRSUB** | `(unique, 0x10001e48, 8)` | `(unique, 0x10001aa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5beb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e48, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5beb34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3353 | `0x5beb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x5beb38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3355 | `0x5beb3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3356 | `0x5beb3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3357 | `0x5beb40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3358 | `0x5beb44` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3359 | `0x5beb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100024a4, 8)` | Load value from memory address |
| 3360 | `0x5beb48` | **INT_ADD** | `(unique, 0x10001ab7, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3361 | `0x5beb48` | **PTRADD** | `(unique, 0x10001abf, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3362 | `0x5beb48` | **PTRSUB** | `(unique, 0x10001ac7, 8)` | `(unique, 0x10001abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x5beb48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001ac7, 8), (unique, 0x10001ab7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3364 | `0x5beb48` | **CAST** | `(unique, 0x100024a4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3365 | `0x5beb54` | **INT_ADD** | `(unique, 0x100024ac, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 3366 | `0x5beb54` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3367 | `0x5beb54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100024ac, 8)` | Type cast without changing bit representation |
| 3368 | `0x5beb58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3369 | `0x5beb58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5beb58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5beb58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5beb58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5beb58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5beb58` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5beb58` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5beb58` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5beb58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5beb58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5beb58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5beb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3381 | `0x5beb5c` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x5beb5c` | **PTRSUB** | `(unique, 0x10001ad7, 8)` | `(unique, 0x10001211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x5beb5c` | **PTRSUB** | `(unique, 0x10001e58, 8)` | `(unique, 0x10001ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3384 | `0x5beb5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e58, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3385 | `0x5beb60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100024b4, 8)` | Load value from memory address |
| 3386 | `0x5beb60` | **INT_ADD** | `(unique, 0x10001ae7, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3387 | `0x5beb60` | **PTRADD** | `(unique, 0x10001aef, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3388 | `0x5beb60` | **PTRSUB** | `(unique, 0x10001af7, 8)` | `(unique, 0x10001aef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x5beb60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001af7, 8), (unique, 0x10001ae7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3390 | `0x5beb60` | **CAST** | `(unique, 0x100024b4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3391 | `0x5beb6c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3392 | `0x5beb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x5beb70` | **INT_ADD** | `(unique, 0x100024bc, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 3394 | `0x5beb70` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3395 | `0x5beb70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100024bc, 8)` | Type cast without changing bit representation |
| 3396 | `0x5beb74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3397 | `0x5beb74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5beb74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5beb74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5beb74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5beb74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5beb74` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5beb74` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5beb74` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5beb74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5beb74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5beb74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5beb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3409 | `0x5beb78` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x5beb78` | **PTRSUB** | `(unique, 0x10001b07, 8)` | `(unique, 0x10001229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x5beb78` | **PTRSUB** | `(unique, 0x10001e68, 8)` | `(unique, 0x10001b07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3412 | `0x5beb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e68, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x5beb7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3414 | `0x5beb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x5beb80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3416 | `0x5beb84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3417 | `0x5beb84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3418 | `0x5beb8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3419 | `0x5beb8c` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3420 | `0x5beb94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100024c4, 8)` | Load value from memory address |
| 3421 | `0x5beb94` | **INT_ADD** | `(unique, 0x10001b17, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3422 | `0x5beb94` | **PTRADD** | `(unique, 0x10001b1f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3423 | `0x5beb94` | **PTRSUB** | `(unique, 0x10001b27, 8)` | `(unique, 0x10001b1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3424 | `0x5beb94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b27, 8), (unique, 0x10001b17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3425 | `0x5beb94` | **CAST** | `(unique, 0x100024c4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3426 | `0x5beba0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3427 | `0x5beba0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbfb33333, 4)` | Direct copy/assignment of a value |
| 3428 | `0x5beba0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xc0133333, 4)` | Direct copy/assignment of a value |
| 3429 | `0x5bebac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x5bebb0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3431 | `0x5bebb4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100024cc, 8)` | Direct function call |
| 3432 | `0x5bebb4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3433 | `0x5bebb4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3434 | `0x5bebb4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3435 | `0x5bebb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5bebb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5bebb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5bebb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5bebb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5bebb4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5bebb4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5bebb4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5bebb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5bebb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5bebb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5bebb4` | **CAST** | `(unique, 0x100024cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3447 | `0x5bebc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100024d4, 8)` | Load value from memory address |
| 3448 | `0x5bebc0` | **INT_ADD** | `(unique, 0x10001b37, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3449 | `0x5bebc0` | **PTRADD** | `(unique, 0x10001b3f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3450 | `0x5bebc0` | **PTRSUB** | `(unique, 0x10001b47, 8)` | `(unique, 0x10001b3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3451 | `0x5bebc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b47, 8), (unique, 0x10001b37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3452 | `0x5bebc0` | **CAST** | `(unique, 0x100024d4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3453 | `0x5bebc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3454 | `0x5bebd0` | **INT_ADD** | `(unique, 0x100024dc, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 3455 | `0x5bebd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100024dc, 8)` | Type cast without changing bit representation |
| 3456 | `0x5bebd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3457 | `0x5bebd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3458 | `0x5bebd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100022af, 8), (unique, 0x100022b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x5bebd8` | **COPY** | `(unique, 0x100022af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3460 | `0x5bebd8` | **COPY** | `(unique, 0x100022b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3461 | `0x5bebdc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100024e4, 8)` | Load value from memory address |
| 3462 | `0x5bebdc` | **CAST** | `(unique, 0x100024e4, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3463 | `0x5bebec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3464 | `0x5bebf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024ec, 8)` | Load value from memory address |
| 3465 | `0x5bebf4` | **PTRADD** | `(unique, 0x10001259, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3466 | `0x5bebf4` | **CAST** | `(unique, 0x100024ec, 8)` | `(unique, 0x10001259, 8)` | Type cast without changing bit representation |
| 3467 | `0x5bebfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3468 | `0x5bec04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024f4, 8)` | Load value from memory address |
| 3469 | `0x5bec04` | **PTRADD** | `(unique, 0x10001269, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3470 | `0x5bec04` | **CAST** | `(unique, 0x100024f4, 8)` | `(unique, 0x10001269, 8)` | Type cast without changing bit representation |
| 3471 | `0x5bec08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3472 | `0x5bec10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100024fc, 8)` | Load value from memory address |
| 3473 | `0x5bec10` | **INT_ADD** | `(unique, 0x10001b6f, 8)` | `(unique, 0x100009a2, 8), (const, 0x18, 8)` | Integer addition |
| 3474 | `0x5bec10` | **PTRADD** | `(unique, 0x10001b77, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3475 | `0x5bec10` | **PTRSUB** | `(unique, 0x10001b7f, 8)` | `(unique, 0x10001b77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x5bec10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b7f, 8), (unique, 0x10001b6f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3477 | `0x5bec10` | **CAST** | `(unique, 0x100024fc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3478 | `0x5bec18` | **INT_ADD** | `(unique, 0x10002504, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 3479 | `0x5bec18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002504, 8)` | Type cast without changing bit representation |
| 3480 | `0x5bec1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3481 | `0x5bec20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3482 | `0x5bec20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000229f, 8), (unique, 0x100022a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x5bec20` | **COPY** | `(unique, 0x1000229f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3484 | `0x5bec20` | **COPY** | `(unique, 0x100022a7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3485 | `0x5bec24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000250c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 3486 | `0x5bec24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5bec24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5bec24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5bec24` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5bec24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5bec24` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5bec24` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5bec24` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5bec24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5bec24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5bec24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5bec24` | **CAST** | `(unique, 0x1000250c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3498 | `0x5bec28` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3499 | `0x5bec28` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3500 | `0x5bec2c` | **PTRADD** | `(unique, 0x10001b8f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3501 | `0x5bec2c` | **PTRSUB** | `(unique, 0x10001b97, 8)` | `(unique, 0x10001b8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x5bec2c` | **PTRADD** | `(unique, 0x10002514, 8)` | `(unique, 0x10001b97, 8), (unique, 0x100009a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3503 | `0x5bec2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002514, 8)` | Type cast without changing bit representation |
| 3504 | `0x5bec40` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 3505 | `0x5bec40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5bec40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5bec40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5bec40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5bec40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5bec40` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5bec40` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5bec40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5bec40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5bec40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5bec40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5bec44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 3517 | `0x5bec48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x5bec58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fd8, 8)` | Load value from memory address |
| 3519 | `0x5bec58` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x5bec58` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x10000ac1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3521 | `0x5bec58` | **PTRADD** | `(unique, 0x10001ba7, 8)` | `(unique, 0x100014e1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3522 | `0x5bec58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ba7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x5bec58` | **PTRSUB** | `(unique, 0x10001e88, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3524 | `0x5bec58` | **PTRSUB** | `(unique, 0x10001fd8, 8)` | `(unique, 0x10001e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x5bec5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3526 | `0x5bec5c` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x5bec5c` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(unique, 0x10000b11, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3528 | `0x5bec5c` | **PTRADD** | `(unique, 0x10001bb7, 8)` | `(unique, 0x100014f9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3529 | `0x5bec5c` | **PTRSUB** | `(unique, 0x10001bbf, 8)` | `(unique, 0x10001bb7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3530 | `0x5bec5c` | **PTRSUB** | `(unique, 0x10001e90, 8)` | `(unique, 0x10001bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3531 | `0x5bec5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e90, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3532 | `0x5bec60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3533 | `0x5bec60` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x5bec60` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(unique, 0x10000b81, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x5bec60` | **PTRADD** | `(unique, 0x10001bcf, 8)` | `(unique, 0x10001511, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x5bec60` | **PTRSUB** | `(unique, 0x10001bd7, 8)` | `(unique, 0x10001bcf, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x5bec60` | **PTRSUB** | `(unique, 0x10001ea0, 8)` | `(unique, 0x10001bd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3538 | `0x5bec60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ea0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3539 | `0x5bec64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 3540 | `0x5bec64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5bec64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5bec64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5bec64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5bec64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5bec64` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5bec64` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5bec64` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5bec64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5bec64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5bec64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5bec64` | **PTRSUB** | `(unique, 0x1000251c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3552 | `0x5bec68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3553 | `0x5bec68` | **CBRANCH** | `` | `(ram, 0x5beff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3554 | `0x5bec6c` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3555 | `0x5bec6c` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(unique, 0x10000b91, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x5bec6c` | **PTRADD** | `(unique, 0x10001be7, 8)` | `(unique, 0x10001529, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3557 | `0x5bec6c` | **PTRSUB** | `(unique, 0x10001bef, 8)` | `(unique, 0x10001be7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x5bec6c` | **PTRSUB** | `(unique, 0x10001eb0, 8)` | `(unique, 0x10001bef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x5bec6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001eb0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x5bec70` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3561 | `0x5bec74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3562 | `0x5bec78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3563 | `0x5bec7c` | **CBRANCH** | `` | `(ram, 0x5bea48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3564 | `0x5bec8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x5bec98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 3566 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5bec98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5bec98` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5bec98` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5bec98` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5bec98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5bec98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5bec98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5bec98` | **COPY** | `(unique, 0x10002277, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 3581 | `0x5bec9c` | **CBRANCH** | `` | `(ram, 0x5becf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3582 | `0x5becb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3583 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5becb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5becb4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5becb4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5becb4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5becb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x5becb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x5becb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5becb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3598 | `0x5becb8` | **CBRANCH** | `` | `(ram, 0x5bece0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3599 | `0x5becb8` | **COPY** | `(unique, 0x10002373, 4)` | `(unique, 0x10002277, 4)` | Direct copy/assignment of a value |
| 3600 | `0x5becc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3601 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5becc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5becc4` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5becc4` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5becc4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5becc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5becc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5becc4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5beccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3616 | `0x5beccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x5becd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 3618 | `0x5becdc` | **CBRANCH** | `` | `(ram, 0x5bece0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3619 | `0x5becdc` | **COPY** | `(unique, 0x10002377, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 3620 | `0x5becdc` | **COPY** | `(unique, 0x1000237b, 4)` | `(unique, 0x10002277, 4)` | Direct copy/assignment of a value |
| 3621 | `0x5bece0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002373, 4), (unique, 0x10002377, 4), (unique, 0x1000237b...` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x5bece0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x5bece0` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x5bece0` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x5bece0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x5bece0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x5bece0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x5bece0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x5bece8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 3637 | `0x5becec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3638 | `0x5becf0` | **CBRANCH** | `` | `(ram, 0x5be2c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3639 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x5becf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023ef, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x5becf4` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x5becf4` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x5becf4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x5becf4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x5becf4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x5becf4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x5becf8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3654 | `0x5becf8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3655 | `0x5becf8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3656 | `0x5becf8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3657 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5becf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5becf8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5becf8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5becf8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5becf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5becf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5becf8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5becfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3672 | `0x5bed00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x5bed28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 3674 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5bed28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5bed28` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5bed28` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5bed28` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5bed28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5bed28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5bed28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5bed34` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3692 | `0x5bed34` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3693 | `0x5bed3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3694 | `0x5bed3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3695 | `0x5bed3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3696 | `0x5bed3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3697 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5bed3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5bed3c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5bed3c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5bed3c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5bed3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5bed3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5bed3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5bed50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 3715 | `0x5bed54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 3716 | `0x5bed58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3717 | `0x5bed60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 3718 | `0x5bed64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3719 | `0x5bed64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3720 | `0x5bed68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3721 | `0x5bed68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3722 | `0x5bed6c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3723 | `0x5bed74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3724 | `0x5bed74` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3725 | `0x5bed7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 3726 | `0x5bed80` | **CBRANCH** | `` | `(ram, 0x5bef64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3727 | `0x5bed90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x5bed9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 3729 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5bed9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5bed9c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5bed9c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5bed9c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5bed9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5bed9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5bed9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5bed9c` | **COPY** | `(unique, 0x1000227b, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 3744 | `0x5beda0` | **CBRANCH** | `` | `(ram, 0x5bedf8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3745 | `0x5bedb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3746 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5bedb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5bedb8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5bedb8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5bedb8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5bedb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5bedb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5bedb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5bedbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3761 | `0x5bedbc` | **CBRANCH** | `` | `(ram, 0x5bede4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3762 | `0x5bedbc` | **COPY** | `(unique, 0x1000237f, 4)` | `(unique, 0x1000227b, 4)` | Direct copy/assignment of a value |
| 3763 | `0x5bedc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3764 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5bedc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5bedc8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5bedc8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5bedc8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5bedc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5bedc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5bedc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5bedd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3779 | `0x5bedd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x5bedd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 3781 | `0x5bede0` | **CBRANCH** | `` | `(ram, 0x5bede4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3782 | `0x5bede0` | **COPY** | `(unique, 0x10002383, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 3783 | `0x5bede0` | **COPY** | `(unique, 0x10002387, 4)` | `(unique, 0x1000227b, 4)` | Direct copy/assignment of a value |
| 3784 | `0x5bede4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000237f, 4), (unique, 0x10002383, 4), (unique, 0x10002387...` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x5bede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x5bede4` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x5bede4` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x5bede4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x5bede4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x5bede4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x5bede4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x5bedec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 3800 | `0x5bedf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3801 | `0x5bedf4` | **CBRANCH** | `` | `(ram, 0x5be3cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3802 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x5bedf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100023f3, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x5bedf8` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x5bedf8` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x5bedf8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x5bedf8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x5bedf8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x5bedf8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x5bedfc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3817 | `0x5bedfc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3818 | `0x5bedfc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3819 | `0x5bedfc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3820 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5bedfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5bedfc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5bedfc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5bedfc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5bedfc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5bedfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5bedfc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5bee00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3835 | `0x5bee04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3836 | `0x5bee2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 3837 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5bee2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5bee2c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5bee2c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5bee2c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5bee2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5bee2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5bee2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5bee38` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3855 | `0x5bee38` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3856 | `0x5bee40` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3857 | `0x5bee40` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3858 | `0x5bee40` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3859 | `0x5bee40` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3860 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5bee40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x5bee40` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5bee40` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5bee40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5bee40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5bee40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5bee40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5bee50` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 3878 | `0x5bee54` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 3879 | `0x5bee58` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 3880 | `0x5bee5c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3881 | `0x5bee5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3882 | `0x5bee5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3883 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5bee5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5bee5c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5bee5c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5bee5c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5bee5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5bee5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5bee5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5bee5c` | **COPY** | `(unique, 0x10002293, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 3901 | `0x5bee5c` | **COPY** | `(unique, 0x1000229b, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 3902 | `0x5bee68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3903 | `0x5bee70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3904 | `0x5bee70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3905 | `0x5bee74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3906 | `0x5bee74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3907 | `0x5bee78` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3908 | `0x5bee84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 3909 | `0x5bee84` | **CBRANCH** | `` | `(ram, 0x5bef58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3910 | `0x5bee90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3911 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5bee90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5bee90` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5bee90` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5bee90` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5bee90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5bee90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5bee90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5bee94` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 3929 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002293, 4), (unique, 0x1000228f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x1000229b, 4), (unique, 0x10002297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x5bee98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x5bee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5bee98` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x5bee98` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x5bee98` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5bee98` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5bee98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5bee98` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5bee9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3954 | `0x5beea4` | **CBRANCH** | `` | `(ram, 0x5beff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3955 | `0x5beea8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bff, 8)` | Load value from memory address |
| 3956 | `0x5beea8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3957 | `0x5beea8` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3958 | `0x5beea8` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3959 | `0x5beea8` | **PTRSUB** | `(unique, 0x10001bff, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x5beea8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x5beeac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3962 | `0x5beeac` | **PTRSUB** | `(unique, 0x100012f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x5beeac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3964 | `0x5beeb0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 3965 | `0x5beeb4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3966 | `0x5beeb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3967 | `0x5beebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3968 | `0x5beebc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3969 | `0x5beec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 3970 | `0x5beec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3971 | `0x5beecc` | **FLOAT_LESS** | `(unique, 0x10001581, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3972 | `0x5beecc` | **CBRANCH** | `` | `(ram, 0x5bef64, 1), (unique, 0x10001581, 1)` | Conditional branch based on boolean condition |
| 3973 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x10001582, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x10001586, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x1000158a, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x1000158e, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x10001592, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x10001593, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x10001594, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x1000159c, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015a0, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015a4, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015a8, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015ac, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015b0, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015b4, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015b5, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015b6, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5beecc` | **MULTIEQUAL** | `(unique, 0x100015be, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5beecc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5beed8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x40900000, 4)` | Floating-point less-than |
| 3992 | `0x5beedc` | **CBRANCH** | `` | `(ram, 0x5bef64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3993 | `0x5beee8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 3994 | `0x5beeec` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3995 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x5beef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x5beef0` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x5beef0` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x5beef0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x5beef0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x5beef0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x5beef0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x5beef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 4013 | `0x5beef8` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5beef8` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5beef8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5beef8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5beef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5beef8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5beef8` | **PTRSUB** | `(unique, 0x10001309, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 4020 | `0x5beef8` | **PTRSUB** | `(unique, 0x10001c17, 8)` | `(unique, 0x10001309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4021 | `0x5beef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4022 | `0x5bef00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c27, 8), (const, 0x0, 4)` | Store value to memory address |
| 4023 | `0x5bef00` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5bef00` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5bef00` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5bef00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5bef00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5bef00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5bef00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 4030 | `0x5bef00` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4031 | `0x5bef00` | **PTRSUB** | `(unique, 0x10001c27, 8)` | `(unique, 0x10001321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x5bef04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 4033 | `0x5bef04` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5bef04` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5bef04` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5bef04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5bef04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5bef04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5bef04` | **PTRSUB** | `(unique, 0x100021af, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x5bef04` | **PTRSUB** | `(unique, 0x100021b7, 8)` | `(unique, 0x100021af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4041 | `0x5bef04` | **PTRSUB** | `(unique, 0x100021bf, 8)` | `(unique, 0x100021b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4042 | `0x5bef04` | **PTRSUB** | `(unique, 0x100021c7, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 4043 | `0x5bef04` | **PTRSUB** | `(unique, 0x100021cf, 8)` | `(unique, 0x100021c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4044 | `0x5bef04` | **PTRSUB** | `(unique, 0x100021d7, 8)` | `(unique, 0x100021cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4045 | `0x5bef04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 4046 | `0x5bef08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4047 | `0x5bef08` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5bef08` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5bef08` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x148f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5bef08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x148f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5bef08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x148f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5bef08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x148f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5bef08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4054 | `0x5bef0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021ef, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 4055 | `0x5bef0c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5bef0c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5bef0c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5bef0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5bef0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5bef0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5bef0c` | **PTRSUB** | `(unique, 0x100021df, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 4062 | `0x5bef0c` | **PTRSUB** | `(unique, 0x100021e7, 8)` | `(unique, 0x100021df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4063 | `0x5bef0c` | **PTRSUB** | `(unique, 0x100021ef, 8)` | `(unique, 0x100021e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4064 | `0x5bef0c` | **PTRSUB** | `(unique, 0x100021f7, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 4065 | `0x5bef0c` | **PTRSUB** | `(unique, 0x100021ff, 8)` | `(unique, 0x100021f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4066 | `0x5bef0c` | **PTRSUB** | `(unique, 0x10002207, 8)` | `(unique, 0x100021ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4067 | `0x5bef0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002207, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 4068 | `0x5bef10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4069 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5bef10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5bef10` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5bef10` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5bef10` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5bef10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5bef10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5bef10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5bef28` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 4087 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5bef28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5bef28` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5bef28` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5bef28` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5bef28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5bef28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5bef28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5bef40` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e19999a, 4)` | Direct function call |
| 4105 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5bef40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5bef40` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5bef40` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5bef40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5bef40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5bef40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5bef40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5bef44` | **BRANCH** | `` | `(ram, 0x5befa0, 1)` | Unconditional jump to target address |
| 4123 | `0x5bef4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 4124 | `0x5bef50` | **CBRANCH** | `` | `(ram, 0x5bef64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4125 | `0x5bef5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 4126 | `0x5bef60` | **CBRANCH** | `` | `(ram, 0x5befe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4127 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x5bef64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x5bef64` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (unique, 0x100015ac, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x5bef64` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (unique, 0x100015b0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x5bef64` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (unique, 0x100015b4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x5bef64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x100015b5, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x5bef64` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x100015b6, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x5bef64` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (unique, 0x100015be, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x5bef6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 4145 | `0x5bef6c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x5bef6c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x5bef6c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x5bef6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x5bef6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x5bef6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5bef6c` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 4152 | `0x5bef6c` | **PTRSUB** | `(unique, 0x10001c3f, 8)` | `(unique, 0x10001351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4153 | `0x5bef6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c3f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4154 | `0x5bef74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c4f, 8), (const, 0x0, 4)` | Store value to memory address |
| 4155 | `0x5bef74` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x5bef74` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x5bef74` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x5bef74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x5bef74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x5bef74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5bef74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 4162 | `0x5bef74` | **PTRSUB** | `(unique, 0x10001369, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4163 | `0x5bef74` | **PTRSUB** | `(unique, 0x10001c4f, 8)` | `(unique, 0x10001369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4164 | `0x5bef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000221f, 8), (const, 0x0, 4)` | Store value to memory address |
| 4165 | `0x5bef78` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5bef78` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x5bef78` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x5bef78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x5bef78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x5bef78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x5bef78` | **PTRSUB** | `(unique, 0x1000220f, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 4172 | `0x5bef78` | **PTRSUB** | `(unique, 0x10002217, 8)` | `(unique, 0x1000220f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4173 | `0x5bef78` | **PTRSUB** | `(unique, 0x1000221f, 8)` | `(unique, 0x10002217, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4174 | `0x5bef78` | **PTRSUB** | `(unique, 0x10002227, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 4175 | `0x5bef78` | **PTRSUB** | `(unique, 0x1000222f, 8)` | `(unique, 0x10002227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4176 | `0x5bef78` | **PTRSUB** | `(unique, 0x10002237, 8)` | `(unique, 0x1000222f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4177 | `0x5bef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002237, 8), (const, 0x0, 4)` | Store value to memory address |
| 4178 | `0x5bef7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4179 | `0x5bef7c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x5bef7c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x5bef7c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x5bef7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x5bef7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x5bef7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x5bef7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4186 | `0x5bef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000224f, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 4187 | `0x5bef80` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5bef80` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5bef80` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5bef80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5bef80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5bef80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5bef80` | **PTRSUB** | `(unique, 0x1000223f, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x5bef80` | **PTRSUB** | `(unique, 0x10002247, 8)` | `(unique, 0x1000223f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4195 | `0x5bef80` | **PTRSUB** | `(unique, 0x1000224f, 8)` | `(unique, 0x10002247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x5bef80` | **PTRSUB** | `(unique, 0x10002257, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 4197 | `0x5bef80` | **PTRSUB** | `(unique, 0x1000225f, 8)` | `(unique, 0x10002257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4198 | `0x5bef80` | **PTRSUB** | `(unique, 0x10002267, 8)` | `(unique, 0x1000225f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4199 | `0x5bef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002267, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 4200 | `0x5bef84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4201 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5bef84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5bef84` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5bef84` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5bef84` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5bef84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5bef84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5bef84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5bef9c` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 4219 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5bef9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5bef9c` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5bef9c` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5bef9c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5bef9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5bef9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5bef9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x5befa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x5befa0` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x5befa0` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x5befa0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x5befa0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x5befa0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x5befa0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x5befac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 4254 | `0x5befb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 4255 | `0x5befc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ff8, 8)` | Load value from memory address |
| 4256 | `0x5befc0` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x5befc0` | **PTRSUB** | `(unique, 0x10001541, 8)` | `(unique, 0x10000ad1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4258 | `0x5befc0` | **PTRADD** | `(unique, 0x10001c67, 8)` | `(unique, 0x10001541, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 4259 | `0x5befc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c67, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 4260 | `0x5befc0` | **PTRSUB** | `(unique, 0x10001ee0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4261 | `0x5befc0` | **PTRSUB** | `(unique, 0x10001ff8, 8)` | `(unique, 0x10001ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4262 | `0x5befc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4263 | `0x5befc4` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4264 | `0x5befc4` | **PTRSUB** | `(unique, 0x10001559, 8)` | `(unique, 0x10000b21, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4265 | `0x5befc4` | **PTRADD** | `(unique, 0x10001c77, 8)` | `(unique, 0x10001559, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 4266 | `0x5befc4` | **PTRSUB** | `(unique, 0x10001c7f, 8)` | `(unique, 0x10001c77, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 4267 | `0x5befc4` | **PTRSUB** | `(unique, 0x10001ee8, 8)` | `(unique, 0x10001c7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4268 | `0x5befc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4269 | `0x5befc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4270 | `0x5befc8` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4271 | `0x5befc8` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0x10000ba1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4272 | `0x5befc8` | **PTRADD** | `(unique, 0x10001c8f, 8)` | `(unique, 0x10001571, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 4273 | `0x5befc8` | **PTRSUB** | `(unique, 0x10001c97, 8)` | `(unique, 0x10001c8f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 4274 | `0x5befc8` | **PTRSUB** | `(unique, 0x10001ef8, 8)` | `(unique, 0x10001c97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4275 | `0x5befc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ef8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4276 | `0x5befcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 4277 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x5befcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x5befcc` | **INDIRECT** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x5befcc` | **INDIRECT** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x5befcc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x5befcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x5befcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x5befcc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x5befcc` | **CAST** | `(unique, 0x100025f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4295 | `0x5befd0` | **CBRANCH** | `` | `(ram, 0x5beff0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4296 | `0x5befd0` | **COPY** | `(unique, 0x10002357, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 4297 | `0x5befdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4298 | `0x5befdc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x10002357, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x5befdc` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x5befdc` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x5befdc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x5befdc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x5befdc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x5befdc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x5befdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x5befe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4307 | `0x5befe4` | **CBRANCH** | `` | `(ram, 0x5beff0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4308 | `0x5beff0` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x5beff0` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x5beff0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x5beff0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x5beff0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x5beff0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x5beff0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4315 | `0x5beff4` | **MULTIEQUAL** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4), (ram, 0x985978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x5beff4` | **MULTIEQUAL** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4), (ram, 0x98597c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x5beff4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x5beff4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x5beff4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x5beff4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x5beff4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4323 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 4324 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4325 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4326 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4327 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4328 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4329 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4330 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4331 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4332 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4333 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4334 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4335 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4336 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4337 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4338 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4339 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4340 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4341 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4342 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4343 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4344 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4345 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4346 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4347 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4348 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4349 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4350 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4351 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4352 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4353 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4354 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4355 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4356 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4357 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4358 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4359 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4360 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4361 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4362 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4363 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(unique, 0x100015ac, 4)` | Direct copy/assignment of a value |
| 4364 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(unique, 0x100015b0, 4)` | Direct copy/assignment of a value |
| 4365 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(unique, 0x100015b4, 1)` | Direct copy/assignment of a value |
| 4366 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(unique, 0x100015b5, 1)` | Direct copy/assignment of a value |
| 4367 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100015b6, 8)` | Direct copy/assignment of a value |
| 4368 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(unique, 0x100015be, 8)` | Direct copy/assignment of a value |
| 4369 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4370 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4371 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4372 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4373 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4374 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4375 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4376 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4377 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4378 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4379 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4380 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4381 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4382 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4383 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4384 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4385 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4386 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4387 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4388 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4389 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4390 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4391 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4392 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4393 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4394 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4395 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4396 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4397 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4398 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4399 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4400 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4401 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4402 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4403 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4404 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4405 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4406 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4407 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4408 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4409 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4410 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4411 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4412 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4413 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4414 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4415 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4416 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4417 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4418 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4419 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4420 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4421 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4422 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4423 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4424 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4425 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4426 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4427 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4428 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4429 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4430 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4431 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4432 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4433 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4434 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4435 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4436 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4437 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4438 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4439 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4440 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4441 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4442 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4443 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4444 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4445 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4446 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4447 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4448 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4449 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4450 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4451 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4452 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4453 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4454 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4455 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4456 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4457 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4458 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4459 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4460 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4461 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4462 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4463 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4464 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4465 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4466 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4467 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4468 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4469 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4470 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4471 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4472 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4473 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4474 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4475 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4476 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4477 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4478 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4479 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4480 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4481 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4482 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4483 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4484 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4485 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4486 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4487 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4488 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4489 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4490 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4491 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4492 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4493 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4494 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4495 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4496 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4497 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4498 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4499 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4500 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4501 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4502 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4503 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4504 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4505 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4506 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4507 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4508 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4509 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4510 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4511 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4512 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4513 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4514 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4515 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4516 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4517 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4518 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4519 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4520 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4521 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4522 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4523 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4524 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4525 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4526 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4527 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4528 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4529 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4530 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4531 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4532 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4533 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4534 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4535 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4536 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4537 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4538 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4539 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4540 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4541 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4542 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4543 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4544 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4545 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4546 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4547 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4548 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4549 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4550 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4551 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4552 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4553 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4554 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4555 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4556 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4557 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4558 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4559 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4560 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4561 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4562 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4563 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4564 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4565 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4566 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4567 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4568 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4569 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4570 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4571 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4572 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4573 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4574 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4575 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4576 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4577 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4578 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4579 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4580 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4581 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4582 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4583 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4584 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4585 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4586 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4587 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4588 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4589 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4590 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4591 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4592 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4593 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4594 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4595 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4596 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4597 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4598 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4599 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4600 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4601 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4602 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4603 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4604 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4605 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4606 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4607 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4608 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4609 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4610 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4611 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4612 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4613 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4614 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4615 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4616 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4617 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4618 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4619 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4620 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4621 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4622 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4623 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4624 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4625 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4626 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4627 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4628 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4629 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4630 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4631 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4632 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4633 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4634 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4635 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4636 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4637 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4638 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4639 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4640 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4641 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4642 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4643 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4644 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4645 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4646 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4647 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4648 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4649 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4650 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4651 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4652 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4653 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4654 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4655 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4656 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4657 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4658 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4659 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4660 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4661 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4662 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4663 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4664 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4665 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4666 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4667 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4668 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4669 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4670 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4671 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4672 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4673 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4674 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4675 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4676 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4677 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4678 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4679 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4680 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4681 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4682 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4683 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4684 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4685 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4686 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4687 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4688 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4689 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4690 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4691 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4692 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4693 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4694 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4695 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4696 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4697 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4698 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4699 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4700 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4701 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4702 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4703 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4704 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4705 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4706 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4707 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4708 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4709 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4710 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4711 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4712 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4713 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4714 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4715 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4716 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4717 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4718 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4719 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4720 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4721 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4722 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4723 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4724 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4725 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4726 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4727 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4728 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4729 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4730 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4731 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4732 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4733 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4734 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4735 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4736 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4737 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4738 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4739 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4740 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4741 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4742 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4743 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4744 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4745 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4746 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

---

[Next part →](CCamera_TryToStartNewCamMode_0x5bd64c_2.md)