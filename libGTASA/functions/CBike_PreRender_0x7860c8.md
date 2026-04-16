# Function: `PreRender`

> **Qualified Name:** `CBike::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7860c8` |
| **Signature** | `void PreRender(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 726 |
| **Body Range** | `0x7860c8` .. `0x786c1f` |

## Function Metadata

**Comment:**

Bike.cpp:3981
DWARF DIE: 10f52da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7860c8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void PreRender(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: AddSingleWheelParticles @ 0x31c7b0 | CVehicle
 * CALLEE: CalculateLeanMatrix @ 0x786c20 | CBike
 * CALLEE: AddExhaustParticles @ 0x31f4b0 | CVehicle
 * CALLEE: AddDamagedVehicleParticles @ 0x321200 | CVehicle
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: DoVehicleLights @ 0x32b1c0 | CVehicle
 * CALLEE: StoreShadowForVehicle @ 0x330b20 | CShadows
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ProcessWheelRotation @ 0x328730 | CVehicle
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Set @ 0x32e5a0 | CQuaternion
 * CALLEE: Get @ 0x31ba00 | CQuaternion
 * CALLEE: Update @ 0x324540 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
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
 * TYPE: CBike * | CBike
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: float | float
 * TYPE: eSkidmarkType * | eSkidmarkType
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */
/* Bike.cpp:3981
   DWARF DIE: 10f52da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CBike * this) */

void __thiscall CBike::PreRender(CBike *this)

{
  CSimpleTransform *pCVar1;
  uint32 nOptionFlags;
  undefined1[12] auVar2 [12];
  undefined1[12] auVar3 [12];
  CColModel *pCVar4;
  CColModel *pCVar5;
  uint uVar6;
  CColLine *pCVar7;
  undefined4 uVar8;
  undefined4 uVar10;
  CMatrix *pCVar9;
  uint uVar11;
  long lVar12;
  CBaseModelInfo *pCVar13;
  RwFrame *pRVar14;
  CCollisionData *pCVar15;
  eSkidmarkType *peVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float __x;
  CVector CVar27;
  RwV3d local_210;
  CQuaternion CStack_200;
  RwMatrix RStack_1f0;
  CMatrix CStack_1b0;
  RwV3d local_160;
  CVector local_150;
  CVector local_140;
  CMatrix local_130;
  CMatrix local_e0;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float SPEED_LIMIT_NO_EXHAUSTS@[???]
                       Unresolved local var: float fAutomobileSpeed@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: CVector vecWheelSpeed@[???]
                       Unresolved local var: CVector vecFrontForward@[???]
                       Unresolved local var: CVector vecRearForward@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector vecWheelOffset@[???] */
  CVehicle::PreRender(&this->super_CVehicle);
  pCVar4 = CEntity::GetColModel((CEntity *)this);
  pCVar15 = pCVar4->m_pColData;
  if (((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: float ratio@[???] */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x35])
              (this);
    fVar25 = (float)NEON_fminnm(this->m_aWheelRatios[1],this->m_aWheelRatios[0]);
    fVar26 = (((pCVar15->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z;
    fVar20 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
    fVar25 = (fVar25 - fVar20) / (1.0 - fVar20);
    fVar20 = fVar26 - fVar25 * this->m_fSuspensionLength[0];
    if (fVar25 <= 0.0) {
      fVar20 = fVar26;
    }
    this->m_aWheelSuspensionHeights[0] =
         this->m_aWheelSuspensionHeights[0] + (fVar20 - this->m_aWheelSuspensionHeights[0]) * 0.75;
    fVar20 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
    fVar25 = (float)NEON_fminnm(this->m_aWheelRatios[3],this->m_aWheelRatios[2]);
    fVar26 = (pCVar15->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z;
    fVar25 = (fVar25 - fVar20) / (1.0 - fVar20);
    fVar20 = fVar26 - fVar25 * this->m_fSuspensionLength[2];
    if (fVar25 <= 0.0) {
      fVar20 = fVar26;
    }
    this->m_aWheelSuspensionHeights[1] =
         this->m_aWheelSuspensionHeights[1] + (fVar20 - this->m_aWheelSuspensionHeights[1]) * 0.75;
  }
  if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 0x20) {
                    /* Begin: lexical_block_3
                       Unresolved local var: bool8 bDoFrontSkidSmoke@[???]
                       Unresolved local var: float fOutsideVector@[???]
                       Unresolved local var: float fTempSpeed@[???]
                       Unresolved local var: int32 nExtendToLine@[???]
                       Unresolved local var: int32 nUseWheelLine@[???]
                       Unresolved local var: uint32 nWheelParticleFlags@[???]
                       Unresolved local var: CVector vecWheelColPoint@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar20 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar25 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar26 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    lVar12 = 0;
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    uVar6 = 0;
    if (this->m_aWheelState[1] != WS_SKIDDING) {
      uVar6 = 4;
    }
                    /* Begin: inline float Sqrt(float f) */
    peVar16 = this->aWheelSkidmarkType;
    do {
                    /* Begin: lexical_block_3_1_0
                       Unresolved local var: float fTyreTouchSide@[???]
                       Unresolved local var: CVector vecRearWheelColPoint@[???] */
      if (lVar12 == 0) {
        if ((this->m_aRatioHistory[0] < 1.0) || (1.0 <= this->m_aRatioHistory[1])) {
          lVar17 = 0;
        }
        else {
          lVar17 = 1;
        }
      }
      else if ((this->m_aRatioHistory[3] < 1.0) || (1.0 <= this->m_aRatioHistory[2])) {
        lVar17 = 3;
      }
      else {
        lVar17 = 2;
      }
      uVar11 = uVar6;
      if (lVar12 != 0) {
        uVar11 = 0;
      }
      pCVar5 = CEntity::GetColModel((CEntity *)this);
      fVar18 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      __x = (this->RideAnimData).m_fLeanAngle;
                    /* Begin: inline float Sin(float f) */
      fVar19 = sinf(__x);
      fVar19 = fVar18 * 0.8 * fVar19;
      uVar8 = this->m_aWheelColPoints[lVar17].m_vecPosition.super_RwV3d.x;
      uVar10 = this->m_aWheelColPoints[lVar17].m_vecPosition.super_RwV3d.y;
      pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_e0.yx = (float)uVar10 + pCVar9->yx * fVar19;
      local_e0.xx = (float)uVar8 + pCVar9->xx * fVar19;
      local_e0.zx = this->m_aWheelColPoints[lVar17].m_vecPosition.super_RwV3d.z +
                    pCVar9->zx * fVar19;
      nOptionFlags = uVar11 | this->bWheelBloody[lVar12];
      if (this->bMoreSkidMarks[lVar12] != false) {
        nOptionFlags = nOptionFlags | 2;
      }
      fVar18 = -1.0;
      if (__x <= 0.0) {
        fVar18 = 1.0;
      }
      CVehicle::AddSingleWheelParticles
                (&this->super_CVehicle,peVar16[0x37],(uint)this->m_nWheelStatus[lVar12],
                 this->m_aRatioHistory[lVar17],
                 SQRT(fVar25 * fVar25 + fVar20 * fVar20 + fVar26 * fVar26),
                 (CColPoint *)&this->m_aWheelColPoints[lVar17].m_vecPosition,(CVector *)&local_e0,
                 fVar18,(int32)lVar12,*peVar16,this->bWheelBloody + lVar12,nOptionFlags);
      lVar12 = lVar12 + 1;
      peVar16 = peVar16 + 1;
    } while (lVar12 != 2);
  }
  this->m_bLeanMatrix = false;
  CalculateLeanMatrix(this);
  uVar6 = SUB84((this->super_CVehicle).m_nVehicleFlags,0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (((((uVar6 >> 4 & 1) != 0) && ((uVar6 >> 0x1e & 1) == 0)) &&
      ((((this->super_CVehicle).pHandling)->mFlags >> 0xc & 1) == 0)) &&
     (pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
     uVar21 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
     uVar22 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
     uVar23 = pCVar9->yy, uVar24 = pCVar9->zy,
     ((float)uVar21 * (float)uVar23 +
      pCVar9->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
     (float)uVar22 * (float)uVar24) / 0.00555556 < 130.0)) {
    CVehicle::AddExhaustParticles(&this->super_CVehicle);
  }
  CVehicle::AddDamagedVehicleParticles(&this->super_CVehicle);
  if ((((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x20b) &&
      ((((ulong)(this->super_CVehicle).m_nVehicleFlags ^ 0xffffffffffffffff) & 0x800000000010) == 0)
      ) && (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0)
     ) {
    local_e0.xx = 0.28;
    local_e0.yx = 0.6;
                    /* Begin: lexical_block_7
                       Unresolved local var: UInt32 TimeVal@[???]
                       Unresolved local var: CVector SirenCoorsR@[???]
                       Unresolved local var: CVector SirenCoorsL@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Blue@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    uVar6 = CTimer::m_snTimeInMilliseconds & 0x1ff;
    local_e0.zx = 0.3;
    local_130.xx = -0.28;
    local_130.yx = 0.6;
    local_130.zx = 0.3;
    if (uVar6 < 0x100) {
      uVar11 = CTimer::m_snTimeInMilliseconds & 0xff;
                    /* Begin: inline float GetSpriteBrightness(void) */
      CCoronas::RegisterCorona
                ((u_native)
                 ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_transform.m_heading + 1),(CEntity *)this,
                 (UInt8)(int)((CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0) * 255.0),
                 '\0','\0',0xff,(CVector *)&local_130,0.4,40.0,'\0','\0','\0','\0','\0',0.0,false,
                 1.5,false,30.0,false,true);
    }
    else {
      uVar6 = -CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline float GetSpriteBrightness(void) */
      CCoronas::RegisterCorona
                ((u_native)
                 ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_transform.m_heading + 2),(CEntity *)this,'\0','\0',
                 (UInt8)(int)((CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0) * 255.0),
                 0xff,(CVector *)&local_e0,0.4,40.0,'\0','\0','\0','\0','\0',0.0,false,1.5,false,
                 30.0,false,true);
      uVar11 = uVar6;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    CVar27.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + pCVar9->xy + pCVar9->xz * 0.5;
    CVar27.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + pCVar9->yy + pCVar9->yz * 0.5;
    CVar27.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + pCVar9->zy + pCVar9->zz * 0.5;
    CPointLights::AddLight
              ('\0',CVar27,(CVector)ZEXT812(0),10.0,(float)(uVar6 & 0xff) * 0.0009765625,0.0,
               (float)(~uVar11 & 0xff) * 0.0009765625,'\0',true,(CEntity *)0x0);
  }
  CVehicle::DoVehicleLights(&this->super_CVehicle,&this->m_LeanMatrix,4);
  CShadows::StoreShadowForVehicle(&this->super_CVehicle,VEHICLE_SHADOW_BIKE);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_130.m_pRwMat = (RwMatrix *)0x0;
  local_130.m_owner = 0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar25 = (this->super_CVehicle).m_fSteerAngle;
  pCVar13 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline float Sin(float f) */
  fVar20 = sinf(fVar25);
                    /* Begin: inline float Cos(float f) */
  local_e0.yx = cosf(fVar25);
  local_e0.xx = -fVar20;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_e0.zx = 0.0;
  CVar27 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_e0);
  local_150.super_RwV3d.z = CVar27.super_RwV3d.z;
  local_150.super_RwV3d.y = CVar27.super_RwV3d.y;
  local_150.super_RwV3d.x = CVar27.super_RwV3d.x;
  pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  local_160.z = pCVar9->zy;
  local_160.x = pCVar9->xy;
  local_160.y = pCVar9->yy;
  if ((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) {
    pCVar7 = (pCVar15->field_9).m_pLineArray;
    fVar20 = (float)NEON_fminnm(this->m_aRatioHistory[0],this->m_aRatioHistory[1]);
    auVar2._4_4_ = ((pCVar7->m_vecStart).super_RwV3d.z - fVar20 * this->m_fSuspensionLength[0]) -
                   *(float *)&pCVar13[1].m_n2dEffects * 0.5;
    auVar2._0_4_ = ((pCVar7->m_vecStart).super_RwV3d.y + pCVar7[1].m_vecStart.super_RwV3d.y) * 0.5;
    auVar2._8_4_ = 0;
    CVar27 = CPhysical::GetSpeed((CPhysical *)this,(CVector)(auVar2 << 0x20));
    local_140.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_140.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_140.super_RwV3d.x = CVar27.super_RwV3d.x;
    fVar20 = CVehicle::ProcessWheelRotation
                       (&this->super_CVehicle,WS_ROLLING,&local_150,&local_140,
                        *(float *)&pCVar13[1].m_n2dEffects * 0.5);
    this->m_aWheelAngularVelocity[0] = fVar20;
                    /* Begin: inline float GetTimeStep(void) */
    this->m_aWheelPitchAngles[0] = this->m_aWheelPitchAngles[0] + CTimer::ms_fTimeStep * fVar20;
  }
  if ((0.0 < this->m_aWheelCounts[2]) || (0.0 < this->m_aWheelCounts[3])) {
    pCVar7 = (pCVar15->field_9).m_pLineArray;
    fVar20 = (float)NEON_fminnm(this->m_aRatioHistory[2],this->m_aRatioHistory[3]);
    auVar3._4_4_ = (pCVar7[2].m_vecStart.super_RwV3d.z - fVar20 * this->m_fSuspensionLength[2]) -
                   *(float *)&pCVar13[1].m_n2dEffects * 0.5;
    auVar3._0_4_ = (pCVar7[2].m_vecStart.super_RwV3d.y + pCVar7[3].m_vecStart.super_RwV3d.y) * 0.5;
    auVar3._8_4_ = 0;
    CVar27 = CPhysical::GetSpeed((CPhysical *)this,(CVector)(auVar3 << 0x20));
    local_140.super_RwV3d.z = CVar27.super_RwV3d.z;
    local_140.super_RwV3d.y = CVar27.super_RwV3d.y;
    local_140.super_RwV3d.x = CVar27.super_RwV3d.x;
    fVar20 = CVehicle::ProcessWheelRotation
                       (&this->super_CVehicle,this->m_aWheelState[1],(CVector *)&local_160,
                        &local_140,*(float *)&pCVar13[1].m_flags * 0.5);
    this->m_aWheelAngularVelocity[1] = fVar20;
                    /* Begin: inline float GetTimeStep(void) */
    this->m_aWheelPitchAngles[1] = this->m_aWheelPitchAngles[1] + CTimer::ms_fTimeStep * fVar20;
  }
  if (this->m_aBikeNodes[2] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_21
                       Unresolved local var: CMatrix tempMat@[???]
                       Unresolved local var: CVector vecRotAxis@[???]
                       Unresolved local var: CQuaternion tempQuat@[???]
                       Unresolved local var: RwMatrix tempRwMat@[???] */
    CMatrix::Attach(&local_130,&this->m_aBikeNodes[2]->modelling,false);
    fVar26 = local_130.tz;
    fVar25 = local_130.ty;
    fVar20 = local_130.tx;
    CStack_1b0.m_pRwMat = &RStack_1f0;
    CStack_1b0.m_owner = 0;
    CMatrix::SetUnity(&CStack_1b0);
    CMatrix::UpdateRW(&CStack_1b0);
    fVar19 = (*(float *)&pCVar13[1].m_pRwObject * 3.1415927) / 180.0;
                    /* Begin: inline float Sin(float f) */
    fVar18 = sinf(fVar19);
                    /* Begin: inline float Cos(float f) */
    local_210.z = cosf(fVar19);
    local_210.z = -local_210.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_210.x = 0.0;
    local_210.y = fVar18;
    CVector::Normalise((CVector *)&local_210);
    CQuaternion::Set(&CStack_200,&local_210,-(this->RideAnimData).m_fBarSteerAngle);
    CQuaternion::Get(&CStack_200,CStack_1b0.m_pRwMat);
    CMatrix::Update(&CStack_1b0);
    CMatrix::SetUnity(&local_130);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&local_e0,&local_130,&CStack_1b0);
    CMatrix::operator=(&local_130,&local_e0);
    CMatrix::~CMatrix(&local_e0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    local_130.tx = fVar20 + local_130.tx;
    local_130.ty = fVar25 + local_130.ty;
    local_130.tz = fVar26 + local_130.tz;
    CMatrix::UpdateRW(&local_130);
    if (this->m_aBikeNodes[7] != (RwFrame *)0x0) {
      CMatrix::Attach(&local_130,&this->m_aBikeNodes[7]->modelling,false);
      fVar26 = local_130.tz;
      fVar25 = local_130.ty;
      fVar20 = local_130.tx;
      if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf0) == 0x20) {
        CMatrix::SetUnity(&local_130);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
        operator*(&local_e0,&local_130,&CStack_1b0);
        CMatrix::operator=(&local_130,&local_e0);
        CMatrix::~CMatrix(&local_e0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        local_130.tx = local_130.tx + fVar20;
        local_130.ty = local_130.ty + fVar25;
        local_130.tz = local_130.tz + fVar26;
      }
      else {
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
        CMatrix::SetTranslate(&local_130,local_130.tx,local_130.ty,local_130.tz);
      }
      CMatrix::UpdateRW(&local_130);
    }
    CMatrix::~CMatrix(&CStack_1b0);
  }
  pRVar14 = this->m_aBikeNodes[3];
  if (pRVar14 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_22
                       Unresolved local var: float fRotateAng@[???] */
    fVar18 = asinf((this->m_aWheelSuspensionHeights[1] - this->m_aWheelOrigHeights[1]) /
                   this->m_fSwingArmLength);
    CMatrix::Attach(&local_130,&pRVar14->modelling,false);
    fVar26 = local_130.tz;
    fVar25 = local_130.ty;
    fVar20 = local_130.tx;
    CMatrix::SetRotate(&local_130,-fVar18,0.0,0.0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    local_130.tx = fVar20 + local_130.tx;
    local_130.ty = fVar25 + local_130.ty;
    local_130.tz = fVar26 + local_130.tz;
    CMatrix::UpdateRW(&local_130);
  }
  CMatrix::Attach(&local_130,&this->m_aBikeNodes[4]->modelling,false);
  fVar20 = local_130.tx;
  fVar25 = this->m_aWheelPitchAngles[0];
  fVar26 = this->m_aWheelSuspensionHeights[0] - this->m_fForkZOffset;
  fVar18 = (((((pCVar15->field_9).m_pLineArray)->m_vecStart).super_RwV3d.y +
            (pCVar15->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.y) * 0.5 -
           this->m_fForkYOffset) -
           this->m_fSteerAngleTan *
           (this->m_aWheelSuspensionHeights[0] - this->m_aWheelOrigHeights[0]);
  if (this->m_nWheelStatus[0] == '\x01') {
                    /* Begin: inline float Sin(float f) */
    fVar19 = sinf(fVar25);
    CMatrix::SetRotate(&local_130,fVar25,0.0,fVar19 * 0.05);
  }
  else {
    CMatrix::SetRotateX(&local_130,fVar25);
  }
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  local_130.tx = local_130.tx + fVar20;
  local_130.ty = fVar18 + local_130.ty;
  local_130.tz = fVar26 + local_130.tz;
  CMatrix::UpdateRW(&local_130);
  CMatrix::Attach(&local_130,&this->m_aBikeNodes[6]->modelling,false);
  local_130.tx = fVar20;
  local_130.ty = fVar18;
  local_130.tz = fVar26;
  CMatrix::UpdateRW(&local_130);
  CMatrix::Attach(&local_130,&this->m_aBikeNodes[5]->modelling,false);
  fVar26 = local_130.tz;
  fVar25 = local_130.ty;
  fVar20 = local_130.tx;
  fVar18 = this->m_aWheelPitchAngles[1];
  if (this->m_nWheelStatus[1] == '\x01') {
                    /* Begin: inline float Sin(float f) */
    fVar19 = sinf(fVar18);
    CMatrix::SetRotate(&local_130,fVar18,0.0,fVar19 * 0.07);
  }
  else {
    CMatrix::SetRotateX(&local_130,fVar18);
  }
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  local_130.tx = fVar20 + local_130.tx;
  local_130.ty = fVar25 + local_130.ty;
  local_130.tz = fVar26 + local_130.tz;
  CMatrix::UpdateRW(&local_130);
  if (this->m_aBikeNodes[1] != (RwFrame *)0x0) {
    CMatrix::Attach(&local_130,&this->m_aBikeNodes[1]->modelling,false);
    fVar25 = local_130.ty;
    fVar20 = local_130.tx;
    fVar26 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    fVar19 = (this->RideAnimData).m_fLeanAngle;
                    /* Begin: inline float Cos(float f) */
    fVar18 = cosf(fVar19);
    CMatrix::SetRotateX(&local_130,ABS(fVar19) * -0.05);
    CMatrix::RotateY(&local_130,(this->RideAnimData).m_fLeanAngle);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    local_130.tx = fVar20 + local_130.tx;
    local_130.ty = fVar25 + local_130.ty;
    local_130.tz = local_130.tz + (1.0 - fVar18) * fVar26 * 0.9;
    CMatrix::UpdateRW(&local_130);
  }
  CMatrix::~CMatrix(&local_130);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7860f8` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x10001a28, 8)` | Direct function call |
| 1 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7860f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7860f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7860f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7860f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7860f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7860f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7860f8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7860f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7860f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7860f8` | **PTRSUB** | `(unique, 0x10001a28, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x786100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001a30, 8)` | Direct function call |
| 21 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x786100` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x786100` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x786100` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x786100` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x786100` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x786100` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x786100` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x786100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x786100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x786100` | **CAST** | `(unique, 0x10001a30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x786108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x786108` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x786108` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x1000083d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x786108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000084d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78610c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x78610c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x786110` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000078e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x786110` | **CBRANCH** | `` | `(ram, 0x7861c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x786110` | **INT_AND** | `(unique, 0x1000078e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x786114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018f4, 8)` | Load value from memory address |
| 50 | `0x786114` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x786114` | **PTRSUB** | `(unique, 0x1000185e, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x786114` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(unique, 0x1000185e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x786114` | **PTRSUB** | `(unique, 0x100018ec, 8)` | `(unique, 0x100018dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x786114` | **PTRSUB** | `(unique, 0x100018f4, 8)` | `(unique, 0x100018ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78611c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x78611c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x786120` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x786120` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x786120` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x786120` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x786120` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x786120` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x786120` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x786120` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x786120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x786120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x786124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x786124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x786128` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x786128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78612c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x78612c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78612c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000885, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x786130` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x786130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x786134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a38, 8)` | Load value from memory address |
| 86 | `0x786134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x786134` | **PTRSUB** | `(unique, 0x10001a38, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x78613c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 89 | `0x786140` | **CALLOTHER** | `(unique, 0x10001a40, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x786140` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10001a40, 4)` | Type cast without changing bit representation |
| 91 | `0x786144` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x786144` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x786144` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x786144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x786148` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 96 | `0x78614c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x78614c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x786150` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 99 | `0x786154` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 100 | `0x786158` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 101 | `0x78615c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x78615c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 103 | `0x786164` | **CBRANCH** | `` | `(ram, 0x786168, 1), (unique, 0x100007f1, 1)` | Conditional branch based on boolean condition |
| 104 | `0x786164` | **FLOAT_LESSEQUAL** | `(unique, 0x100007f1, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 105 | `0x786164` | **COPY** | `(unique, 0x100019fc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 106 | `0x786164` | **COPY** | `(unique, 0x10001a00, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 107 | `0x786168` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100019fc, 4), (unique, 0x10001a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x78616c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 109 | `0x786170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 110 | `0x786170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x786174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x786174` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x786174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x786174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x786174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x786178` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x786178` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x786178` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008e5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x78617c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x78617c` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78617c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008fd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x786180` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x786180` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x786180` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x786184` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x786184` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x786184` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000092d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x786188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a44, 8)` | Load value from memory address |
| 129 | `0x786188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x786188` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x78618c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 132 | `0x786190` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 133 | `0x786194` | **CALLOTHER** | `(unique, 0x10001a4c, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 134 | `0x786194` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001a4c, 4)` | Type cast without changing bit representation |
| 135 | `0x786198` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x786198` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x786198` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000094d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x786198` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x786198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000965, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78619c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 141 | `0x7861a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 142 | `0x7861a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7861a4` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7861a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000097d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7861a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 146 | `0x7861ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 147 | `0x7861ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 148 | `0x7861b4` | **CBRANCH** | `` | `(ram, 0x7861b8, 1), (unique, 0x100007f2, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7861b4` | **FLOAT_LESSEQUAL** | `(unique, 0x100007f2, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 150 | `0x7861b4` | **COPY** | `(unique, 0x10001a04, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 151 | `0x7861b4` | **COPY** | `(unique, 0x10001a08, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 152 | `0x7861b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 153 | `0x7861b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001a04, 4), (unique, 0x10001a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7861bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 155 | `0x7861bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x7861c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 157 | `0x7861c0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7861c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7861c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7861c0` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7861c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000995, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7861c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7861c4` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7861c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7861c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7861c4` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7861c4` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7861c4` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100009bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7861c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009cd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7861c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10001a50, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 186 | `0x7861c8` | **CAST** | `(unique, 0x10001a50, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 187 | `0x7861cc` | **CBRANCH** | `` | `(ram, 0x786334, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7861d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001866, 8)` | Load value from memory address |
| 189 | `0x7861d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x7861d0` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7861d0` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7861d0` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7861d0` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7861d0` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7861d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a0d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7861d0` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a1d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7861d0` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7861d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7861d0` | **PTRSUB** | `(unique, 0x10001866, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7861d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x7861d4` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7861d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7861d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x7861d8` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7861d8` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7861d8` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000a85, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7861d8` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7861d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7861e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 210 | `0x7861e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x7861e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x7861f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 213 | `0x7861f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x7861f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x7861f8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x786200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x78620c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x78620c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x78620c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x78620c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 221 | `0x786210` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 222 | `0x786214` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 223 | `0x786214` | **COPY** | `(unique, 0x100019ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 224 | `0x786218` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x786218` | **CBRANCH** | `` | `(ram, 0x786244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x786218` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x786218` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100019ec, 8), (unique, 0x100019f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x786218` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x786218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x786218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x786218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x786218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x786218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x786218` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x786218` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x786218` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x78621c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x78621c` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x78621c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000acd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x786220` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 250 | `0x786224` | **CBRANCH** | `` | `(ram, 0x78623c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x786228` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x786228` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x786228` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x78622c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 255 | `0x786230` | **CBRANCH** | `` | `(ram, 0x78623c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x786234` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 257 | `0x786238` | **BRANCH** | `` | `(ram, 0x786268, 1)` | Unconditional jump to target address |
| 258 | `0x78623c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 259 | `0x786240` | **BRANCH** | `` | `(ram, 0x786268, 1)` | Unconditional jump to target address |
| 260 | `0x786244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x786244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x786248` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 263 | `0x78624c` | **CBRANCH** | `` | `(ram, 0x786264, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 264 | `0x786250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x786250` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x786250` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b05, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x786254` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 268 | `0x786258` | **CBRANCH** | `` | `(ram, 0x786264, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 269 | `0x78625c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 270 | `0x786260` | **BRANCH** | `` | `(ram, 0x786268, 1)` | Unconditional jump to target address |
| 271 | `0x786264` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x786268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 273 | `0x786268` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x786270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x786270` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x786270` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100019d8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x786270` | **COPY** | `(unique, 0x100019d8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 278 | `0x786274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001a51, 8)` | Direct function call |
| 279 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x786274` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x786274` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x786274` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x786274` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x786274` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x786274` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x786274` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x786274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x786274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x786274` | **CAST** | `(unique, 0x10001a51, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 298 | `0x786278` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x786278` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x786278` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000b1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x786278` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x786278` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0x10000b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x786278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x78627c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x78627c` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x78627c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x786280` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 308 | `0x786288` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 309 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x786288` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x786288` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x786288` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x786288` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x786288` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x786288` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x786288` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x786288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x786288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x786290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 328 | `0x786290` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x786290` | **PTRADD** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bb5, 8), (register, 0x40d8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x786290` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000bc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x786290` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x786290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x786294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 334 | `0x7862a4` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7862a4` | **PTRADD** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c1d, 8), (register, 0x40d8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7862a4` | **PTRSUB** | `(unique, 0x10001904, 8)` | `(unique, 0x10000c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7862a4` | **PTRSUB** | `(unique, 0x1000190c, 8)` | `(unique, 0x10001904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7862a4` | **PTRSUB** | `(unique, 0x10001914, 8)` | `(unique, 0x1000190c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7862a4` | **PTRSUB** | `(unique, 0x1000191c, 8)` | `(unique, 0x10000c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7862a4` | **PTRSUB** | `(unique, 0x10001924, 8)` | `(unique, 0x1000191c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7862a4` | **PTRSUB** | `(unique, 0x1000192c, 8)` | `(unique, 0x10001924, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7862a4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001914, 8)` | Load value from memory address |
| 343 | `0x7862a4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000192c, 8)` | Load value from memory address |
| 344 | `0x7862a8` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7862a8` | **PTRADD** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c45, 8), (register, 0x40d8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7862a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7862ac` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7862b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x7862b8` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7862b8` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7862b8` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7862b8` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7862b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7862c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb5, 8)` | Load value from memory address |
| 355 | `0x7862c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 356 | `0x7862c4` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7862c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7862c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x7862c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7862cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 361 | `0x7862cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001a59, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x7862cc` | **CAST** | `(unique, 0x10001a59, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 363 | `0x7862d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 364 | `0x7862d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001a5d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 365 | `0x7862d8` | **CAST** | `(unique, 0x10001a5d, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 366 | `0x7862dc` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 367 | `0x7862dc` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 368 | `0x7862dc` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 369 | `0x7862e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 370 | `0x7862e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 371 | `0x7862ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 372 | `0x7862ec` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(register, 0x4000, 8), (const, 0x93c, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7862ec` | **PTRADD** | `(register, 0x4038, 8)` | `(unique, 0x10000cd5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7862f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x7862f0` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7862f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ced, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7862f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x7862f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x37, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x7862f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 380 | `0x7862f8` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7862fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x7862fc` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(register, 0x4000, 8), (const, 0x93e, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7862fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d1d, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x786300` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Bitwise OR |
| 385 | `0x786300` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 386 | `0x786304` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 387 | `0x786304` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x786304` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d35, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x78630c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 390 | `0x786310` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise OR |
| 391 | `0x786314` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x786314` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100019d0, 4), (unique, 0x100019d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x786314` | **COPY** | `(unique, 0x100019d0, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 394 | `0x786314` | **COPY** | `(unique, 0x100019d4, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 395 | `0x78631c` | **CBRANCH** | `` | `(ram, 0x786320, 1), (unique, 0x100007f3, 1)` | Conditional branch based on boolean condition |
| 396 | `0x78631c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 397 | `0x78631c` | **FLOAT_LESSEQUAL** | `(unique, 0x100007f3, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 398 | `0x78631c` | **COPY** | `(unique, 0x10001a0c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 399 | `0x786320` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001a0c, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x786324` | **CALL** | `` | `(ram, 0x31c7b0, 8), (unique, 0x10001a61, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 401 | `0x786324` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x786324` | **SUBPIECE** | `(unique, 0x10000377, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x786324` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x786324` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x786324` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x786324` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x786324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x786324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x786324` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x786324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x786324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x786324` | **PTRSUB** | `(unique, 0x10001a61, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 422 | `0x786324` | **CAST** | `(unique, 0x10001a69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 423 | `0x786324` | **CAST** | `(unique, 0x10001a71, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 424 | `0x786328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 425 | `0x78632c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 426 | `0x786330` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x786330` | **COPY** | `(unique, 0x100019f4, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 428 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x786334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x786334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x786334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x786334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x786334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x786334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x786334` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x786334` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x786334` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x786338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 447 | `0x786338` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x786338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x786338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x786338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x78633c` | **CALL** | `` | `(ram, 0x786c20, 8), (register, 0x4000, 8)` | Direct function call |
| 452 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x78633c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x78633c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x78633c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x78633c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x78633c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x78633c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x78633c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x78633c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x78633c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x786340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x786340` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x786340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x786344` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 474 | `0x786344` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 475 | `0x786344` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x786344` | **CBRANCH** | `` | `(ram, 0x7863a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 477 | `0x786344` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x786348` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 479 | `0x786348` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 480 | `0x786348` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 481 | `0x786348` | **CBRANCH** | `` | `(ram, 0x7863a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 482 | `0x78634c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x78634c` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x78634c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d65, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x786350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x786350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x786354` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x786354` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 489 | `0x786354` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 490 | `0x786354` | **CBRANCH** | `` | `(ram, 0x7863a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x786358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x786358` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x786358` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x786358` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x786358` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x786358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000db5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x78635c` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x78635c` | **PTRSUB** | `(unique, 0x10001934, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x78635c` | **PTRSUB** | `(unique, 0x1000193c, 8)` | `(unique, 0x10001934, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x78635c` | **PTRSUB** | `(unique, 0x10001944, 8)` | `(unique, 0x1000193c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x78635c` | **PTRSUB** | `(unique, 0x1000194c, 8)` | `(unique, 0x10001944, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x78635c` | **PTRSUB** | `(unique, 0x10001954, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x78635c` | **PTRSUB** | `(unique, 0x1000195c, 8)` | `(unique, 0x10001954, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x78635c` | **PTRSUB** | `(unique, 0x10001964, 8)` | `(unique, 0x1000195c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x78635c` | **PTRSUB** | `(unique, 0x1000196c, 8)` | `(unique, 0x10001964, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x78635c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000194c, 8)` | Load value from memory address |
| 507 | `0x78635c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000196c, 8)` | Load value from memory address |
| 508 | `0x786360` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001876, 8)` | Load value from memory address |
| 509 | `0x786360` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x786360` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x786360` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x786360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x786360` | **PTRSUB** | `(unique, 0x10001876, 8)` | `(unique, 0x10000e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x786368` | **PTRSUB** | `(unique, 0x10001974, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x786368` | **PTRSUB** | `(unique, 0x1000197c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x786368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001974, 8)` | Load value from memory address |
| 517 | `0x786368` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000197c, 8)` | Load value from memory address |
| 518 | `0x78636c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x78636c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x78637c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001a79, 4), (unique, 0x10001a7d, 4)` | Floating-point multiplication |
| 521 | `0x78637c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10001a81, 4), (unique, 0x10001a85, 4)` | Floating-point multiplication |
| 522 | `0x78637c` | **CAST** | `(unique, 0x10001a79, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 523 | `0x78637c` | **CAST** | `(unique, 0x10001a7d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 524 | `0x78637c` | **CAST** | `(unique, 0x10001a81, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 525 | `0x78637c` | **CAST** | `(unique, 0x10001a85, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 526 | `0x786380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 527 | `0x786380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 528 | `0x786388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 529 | `0x78638c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bb60b6a, 4)` | Floating-point division |
| 530 | `0x786390` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43020000, 4)` | Floating-point less-than |
| 531 | `0x786394` | **CBRANCH** | `` | `(ram, 0x7863a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 532 | `0x78639c` | **CALL** | `` | `(ram, 0x31f4b0, 8), (unique, 0x10001a89, 8)` | Direct function call |
| 533 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x78639c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x78639c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x78639c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x78639c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x78639c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x78639c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x78639c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x78639c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x78639c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x78639c` | **PTRSUB** | `(unique, 0x10001a89, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 552 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7863a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7863a0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7863a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7863a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7863a4` | **CALL** | `` | `(ram, 0x321200, 8), (unique, 0x10001a91, 8)` | Direct function call |
| 571 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7863a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7863a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7863a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7863a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7863a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7863a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7863a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7863a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7863a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7863a4` | **PTRSUB** | `(unique, 0x10001a91, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 590 | `0x7863a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 591 | `0x7863a8` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7863a8` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7863a8` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7863a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e75, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7863ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 596 | `0x7863b0` | **CBRANCH** | `` | `(ram, 0x7865d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x7863b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 598 | `0x7863b4` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7863b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e8d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7863c0` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x10001a99, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 601 | `0x7863c0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x2be00, 8), (const, 0x800000000010, 8)` | Bitwise AND |
| 602 | `0x7863c0` | **CAST** | `(unique, 0x10001a99, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 603 | `0x7863c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 604 | `0x7863c4` | **CBRANCH** | `` | `(ram, 0x7865d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x7863c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 606 | `0x7863c8` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7863c8` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7863c8` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000eb5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7863c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7863cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000079c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 611 | `0x7863cc` | **CBRANCH** | `` | `(ram, 0x7865d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x7863cc` | **INT_RIGHT** | `(unique, 0x1000079b, 1)` | `(unique, 0x10001aa1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x7863cc` | **INT_AND** | `(unique, 0x1000079c, 1)` | `(unique, 0x1000079b, 1), (const, 0x1, 1)` | Bitwise AND |
| 614 | `0x7863cc` | **CAST** | `(unique, 0x10001aa1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 615 | `0x7863e8` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 616 | `0x7863e8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x3e8f5c29, 4)` | Direct copy/assignment of a value |
| 617 | `0x7863e8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 618 | `0x786400` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 619 | `0x786410` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 620 | `0x786414` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 621 | `0x786414` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0xbe8f5c29, 4)` | Direct copy/assignment of a value |
| 622 | `0x786414` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 623 | `0x786418` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 624 | `0x78641c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 625 | `0x78641c` | **CBRANCH** | `` | `(ram, 0x7864ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 626 | `0x786420` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Bitwise AND |
| 627 | `0x786444` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x786444` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000edd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x786444` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x786444` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000efd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x786444` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000f0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x786444` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000f1d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x786444` | **INT_ADD** | `(unique, 0x10001aca, 8)` | `(unique, 0x10001ac2, 8), (const, 0x1, 8)` | Integer addition |
| 634 | `0x786444` | **CAST** | `(unique, 0x10001ac2, 8)` | `(unique, 0x10000f2d, 8)` | Type cast without changing bit representation |
| 635 | `0x786444` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001aca, 8)` | Type cast without changing bit representation |
| 636 | `0x786448` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd760c, 4), (const, 0x41200000, 4)` | Floating-point division |
| 637 | `0x786450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 638 | `0x786454` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 639 | `0x78646c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7864a4` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x10001ad2, 8), (r...` | Direct function call |
| 641 | `0x7864a4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7864a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7864a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7864a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7864a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7864a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7864a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7864a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7864a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7864a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7864a4` | **CAST** | `(unique, 0x10001ad2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 661 | `0x7864a4` | **CAST** | `(unique, 0x10001ada, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 662 | `0x7864a8` | **BRANCH** | `` | `(ram, 0x786538, 1)` | Unconditional jump to target address |
| 663 | `0x7864a8` | **COPY** | `(unique, 0x10001a10, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 664 | `0x7864ac` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xcdc558, 4)` | Two's complement negation (unary minus) |
| 665 | `0x7864d0` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7864d0` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7864d0` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7864d0` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7864d0` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7864d0` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000f85, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7864d0` | **INT_ADD** | `(unique, 0x10001aaa, 8)` | `(unique, 0x10001aa2, 8), (const, 0x2, 8)` | Integer addition |
| 672 | `0x7864d0` | **CAST** | `(unique, 0x10001aa2, 8)` | `(unique, 0x10000f95, 8)` | Type cast without changing bit representation |
| 673 | `0x7864d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001aaa, 8)` | Type cast without changing bit representation |
| 674 | `0x7864d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd760c, 4), (const, 0x41200000, 4)` | Floating-point division |
| 675 | `0x7864dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 676 | `0x7864e0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 677 | `0x7864f8` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x786530` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x10001ab2, 8), (c...` | Direct function call |
| 679 | `0x786530` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 680 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x786530` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x786530` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x786530` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x786530` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x786530` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x786530` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x786530` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x786530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x786530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x786530` | **CAST** | `(unique, 0x10001ab2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 699 | `0x786530` | **CAST** | `(unique, 0x10001aba, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 700 | `0x786534` | **COPY** | `(unique, 0x10001a14, 4)` | `(unique, 0x56900, 4)` | Direct copy/assignment of a value |
| 701 | `0x786538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x786538` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x24300, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x786538` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10001a10, 4), (unique, 0x10001a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x786538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x786538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x786538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x786538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x786538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x786538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x786538` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x786538` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x786538` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x786538` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x786538` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x786538` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x786538` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0x10000fcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x786538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fdd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x78653c` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x78653c` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x10000ff5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x78653c` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x10001005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x78653c` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(unique, 0x10001015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x78653c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x786544` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40a8, 4)` | Bitwise NOT (one's complement) |
| 733 | `0x786548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x78654c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 735 | `0x786550` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x786550` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019dc, 8), (unique, 0x100019e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x786550` | **COPY** | `(unique, 0x100019dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 738 | `0x786550` | **COPY** | `(unique, 0x100019e4, 8)` | `(unique, 0x10001ae2, 8)` | Direct copy/assignment of a value |
| 739 | `0x786550` | **CAST** | `(unique, 0x10001ae2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 740 | `0x786554` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 741 | `0x786554` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 742 | `0x786554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x786554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x786558` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e4, 8)` | Load value from memory address |
| 745 | `0x786558` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 746 | `0x786558` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x786558` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x786558` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0x1000105d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x786558` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000106d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x786558` | **PTRSUB** | `(unique, 0x1000187e, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x786558` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(unique, 0x1000187e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x78655c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 753 | `0x78655c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x786560` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 755 | `0x786560` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x786560` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x786560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000109d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x786568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 759 | `0x78656c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 760 | `0x786570` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 761 | `0x786570` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 762 | `0x786570` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x786570` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x786574` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 765 | `0x786578` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xff, 4)` | Bitwise AND |
| 766 | `0x78657c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 767 | `0x786580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 768 | `0x786580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 769 | `0x786584` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x786584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x786588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 772 | `0x786588` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 773 | `0x786590` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 774 | `0x786594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 775 | `0x786594` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 776 | `0x786598` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 777 | `0x78659c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 778 | `0x7865a0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 779 | `0x7865cc` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 780 | `0x7865cc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 781 | `0x7865cc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 782 | `0x7865cc` | **INT_ZEXT** | `(VARIABLE, 0x20, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 783 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7865cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7865cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7865cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7865cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7865cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7865cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7865cc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7865cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7865cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7865cc` | **CAST** | `(unique, 0x10001aea, 12)` | `(VARIABLE, 0x20, 12)` | Type cast without changing bit representation |
| 802 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7865d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7865d0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7865d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7865d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7865d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7865dc` | **CALL** | `` | `(ram, 0x32b1c0, 8), (unique, 0x10001af6, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 822 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7865dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7865dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7865dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7865dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7865dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7865dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7865dc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7865dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7865dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7865dc` | **PTRSUB** | `(unique, 0x10001af6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 841 | `0x7865e8` | **CALL** | `` | `(ram, 0x330b20, 8), (unique, 0x10001afe, 8), (const, 0x1, 4)` | Direct function call |
| 842 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7865e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7865e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7865e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7865e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7865e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7865e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7865e8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7865e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7865e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7865e8` | **PTRSUB** | `(unique, 0x10001afe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 861 | `0x7865ec` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 862 | `0x7865f0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 863 | `0x7865f8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 864 | `0x7865f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 865 | `0x7865f8` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7865f8` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(unique, 0x100010d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x7865f8` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(unique, 0x100010e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x7865f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010f5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x786600` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 870 | `0x786600` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x786600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000110d, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x786604` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 873 | `0x786604` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x786604` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000835, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x78660c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 876 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x78660c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x78660c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x78660c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x78660c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x78660c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x786618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 897 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x786618` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x786618` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x786618` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x786618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x786618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x78661c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 918 | `0x78661c` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x78661c` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x78661c` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x1000113d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x78661c` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x1000114d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x78661c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000115d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x786620` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 924 | `0x786624` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x786628` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 926 | `0x786628` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 927 | `0x786628` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 928 | `0x78662c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 929 | `0x786630` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10001b06, 8)` | Direct function call |
| 930 | `0x786630` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 931 | `0x786630` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 932 | `0x786630` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x786630` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x786630` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x786630` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x786630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x786630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x786630` | **CAST** | `(unique, 0x10001b06, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 954 | `0x786640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 955 | `0x786640` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x786640` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0x1000117d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x786640` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x786640` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x1000119d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x786640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x786644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 961 | `0x786644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x78664c` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x78664c` | **PTRSUB** | `(unique, 0x1000198c, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x78664c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 965 | `0x78664c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001984, 8)` | Load value from memory address |
| 966 | `0x78664c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000198c, 8)` | Load value from memory address |
| 967 | `0x786654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 968 | `0x786654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x78665c` | **CBRANCH** | `` | `(ram, 0x78666c, 1), (unique, 0x100007f4, 1)` | Conditional branch based on boolean condition |
| 970 | `0x78665c` | **FLOAT_LESS** | `(unique, 0x100007f4, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 971 | `0x786660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 972 | `0x786660` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x786660` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011dd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x786668` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 975 | `0x786668` | **CBRANCH** | `` | `(ram, 0x7866f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 976 | `0x78666c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b0e, 8)` | Load value from memory address |
| 977 | `0x78666c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x78666c` | **PTRSUB** | `(unique, 0x10001b0e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 979 | `0x786670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 980 | `0x786670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x786674` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 982 | `0x786674` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x786674` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001205, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x786678` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 985 | `0x786678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x78667c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 987 | `0x78667c` | **PTRADD** | `(unique, 0x10001225, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x78667c` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(unique, 0x10001225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x78667c` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x1000122d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x78667c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000123d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x786680` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 992 | `0x786680` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 993 | `0x786680` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x786680` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x786680` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0x10001255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x786680` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x10001265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x786680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001275, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x786680` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x786684` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b16, 8)` | Load value from memory address |
| 1000 | `0x786684` | **PTRADD** | `(unique, 0x10001886, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x786684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001886, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x786684` | **CAST** | `(unique, 0x10001b16, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1003 | `0x786688` | **CALLOTHER** | `(unique, 0x10001b1e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1004 | `0x786688` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b1e, 4)` | Type cast without changing bit representation |
| 1005 | `0x786690` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1006 | `0x786694` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1007 | `0x786694` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1008 | `0x786698` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1009 | `0x78669c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1010 | `0x78669c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1011 | `0x7866a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10001b22, 8), (unique, 0x10001b2a, 12)` | Direct function call |
| 1012 | `0x7866a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1013 | `0x7866a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1014 | `0x7866a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1015 | `0x7866a8` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100007d9, 12), (const, 0x20, 4)` | Left bit shift |
| 1016 | `0x7866a8` | **PIECE** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007dd, 4), (unique, 0x100007d9, 4)` | Concatenate two values into a larger one |
| 1017 | `0x7866a8` | **PIECE** | `(unique, 0x100007d9, 12)` | `(unique, 0x100007e1, 4), (unique, 0x100007d9, 8)` | Concatenate two values into a larger one |
| 1018 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4040, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5000, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5040, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7866a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7866a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7866a8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7866a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7866a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7866a8` | **COPY** | `(unique, 0x100007e1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1041 | `0x7866a8` | **COPY** | `(unique, 0x100007dd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1042 | `0x7866a8` | **COPY** | `(unique, 0x100007d9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1043 | `0x7866a8` | **CAST** | `(unique, 0x10001b22, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1044 | `0x7866a8` | **CAST** | `(unique, 0x10001b2a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1045 | `0x7866b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b36, 8)` | Load value from memory address |
| 1046 | `0x7866b8` | **PTRADD** | `(unique, 0x10001896, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x7866b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001896, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7866b8` | **CAST** | `(unique, 0x10001b36, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1049 | `0x7866bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7866c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7866c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1052 | `0x7866d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10001b3e, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 1053 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7866d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7866d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7866d0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7866d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7866d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7866d0` | **PTRSUB** | `(unique, 0x10001b3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7866d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1080 | `0x7866d4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7866d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7866d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7866d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7866e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1085 | `0x7866e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7866e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1087 | `0x7866e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1088 | `0x7866ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1089 | `0x7866ec` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7866ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7866ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7866ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x7866f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1094 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7866f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7866f0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7866f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7866f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7866f0` | **PTRSUB** | `(unique, 0x100012cd, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x7866f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012cd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x7866f8` | **CBRANCH** | `` | `(ram, 0x786708, 1), (unique, 0x100007f5, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x7866f8` | **FLOAT_LESS** | `(unique, 0x100007f5, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1123 | `0x7866fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1124 | `0x7866fc` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7866fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012e5, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x786704` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1127 | `0x786704` | **CBRANCH** | `` | `(ram, 0x78678c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x786708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b46, 8)` | Load value from memory address |
| 1129 | `0x786708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x786708` | **PTRSUB** | `(unique, 0x10001b46, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1131 | `0x78670c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1132 | `0x78670c` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x78670c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001305, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x786710` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1135 | `0x786710` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x786710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000131d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x786714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1138 | `0x786714` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x786714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001335, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x786718` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1141 | `0x786718` | **PTRADD** | `(unique, 0x1000134d, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x786718` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x1000134d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x786718` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x10001355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x786718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x78671c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1146 | `0x78671c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1147 | `0x78671c` | **PTRADD** | `(unique, 0x1000137d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x78671c` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x1000137d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x78671c` | **PTRADD** | `(unique, 0x10001395, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x78671c` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(unique, 0x10001395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x78671c` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x10001385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x78671c` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x1000139d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x78671c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100013ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x78671c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x786720` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b4e, 8)` | Load value from memory address |
| 1156 | `0x786720` | **PTRADD** | `(unique, 0x100018a6, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x786720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x786720` | **CAST** | `(unique, 0x10001b4e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1159 | `0x786724` | **CALLOTHER** | `(unique, 0x10001b56, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1160 | `0x786724` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b56, 4)` | Type cast without changing bit representation |
| 1161 | `0x78672c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1162 | `0x786730` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1163 | `0x786730` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1164 | `0x786734` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1165 | `0x786738` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1166 | `0x786738` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1167 | `0x786744` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10001b5a, 8), (unique, 0x10001b62, 12)` | Direct function call |
| 1168 | `0x786744` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1169 | `0x786744` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1170 | `0x786744` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1171 | `0x786744` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100007e5, 12), (const, 0x20, 4)` | Left bit shift |
| 1172 | `0x786744` | **PIECE** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007e9, 4), (unique, 0x100007e5, 4)` | Concatenate two values into a larger one |
| 1173 | `0x786744` | **PIECE** | `(unique, 0x100007e5, 12)` | `(unique, 0x100007ed, 4), (unique, 0x100007e5, 8)` | Concatenate two values into a larger one |
| 1174 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x786744` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x786744` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x786744` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x786744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x786744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x786744` | **COPY** | `(unique, 0x100007ed, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1200 | `0x786744` | **COPY** | `(unique, 0x100007e9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1201 | `0x786744` | **COPY** | `(unique, 0x100007e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1202 | `0x786744` | **CAST** | `(unique, 0x10001b5a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1203 | `0x786744` | **CAST** | `(unique, 0x10001b62, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1204 | `0x786754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b6e, 8)` | Load value from memory address |
| 1205 | `0x786754` | **PTRADD** | `(unique, 0x100018b6, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x786754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018b6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x786754` | **CAST** | `(unique, 0x10001b6e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1208 | `0x786758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1209 | `0x786758` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x786758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100013dd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x78675c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x786760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x786764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1214 | `0x78676c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10001b76, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 1215 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x78676c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x78676c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x78676c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x78676c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x78676c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x78676c` | **PTRSUB** | `(unique, 0x10001b76, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1241 | `0x78676c` | **CAST** | `(unique, 0x10001b7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1242 | `0x786770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1243 | `0x786770` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x786770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x786770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x786770` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x786770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001405, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1248 | `0x78677c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1249 | `0x78677c` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x78677c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000141d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1251 | `0x786784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1252 | `0x786784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1253 | `0x786788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1254 | `0x786788` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x786788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x786788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x786788` | **PTRSUB** | `(unique, 0x10001435, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x786788` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001435, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x78678c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1260 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x78678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x78678c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x78678c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x78678c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x78678c` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x78678c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000144d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x786790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1288 | `0x786790` | **CBRANCH** | `` | `(ram, 0x786948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x786794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x786798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x7867a0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1292 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7867a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7867a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7867a0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7867a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7867a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7867a0` | **COPY** | `(unique, 0x10001994, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1313 | `0x7867a0` | **COPY** | `(unique, 0x100019ac, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1314 | `0x7867a0` | **COPY** | `(unique, 0x100019c0, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1315 | `0x7867b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x7867b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x7867b8` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1318 | `0x7867c0` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 1319 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x23700, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7867c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7867c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7867c0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7867c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7867c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7867c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x7867c8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1343 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7867c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7867c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7867c8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7867c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7867c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7867d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b86, 8)` | Load value from memory address |
| 1366 | `0x7867d0` | **PTRADD** | `(unique, 0x100018c6, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x7867d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018c6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x7867d0` | **CAST** | `(unique, 0x10001b86, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1369 | `0x7867e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1370 | `0x7867e4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1371 | `0x7867ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1372 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7867ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7867ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7867ec` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7867ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7867ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7867f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1395 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7867f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7867f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7867f8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7867f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7867f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7867fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1418 | `0x786800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x786804` | **COPY** | `(stack, 0xfffffffffffffdf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1420 | `0x78680c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001b8e, 8)` | Direct function call |
| 1421 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x10001a18, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x5000, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x78680c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x78680c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x78680c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x78680c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x78680c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x78680c` | **COPY** | `(unique, 0x10001a18, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1447 | `0x78680c` | **CAST** | `(unique, 0x10001b8e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1448 | `0x786810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1449 | `0x786810` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x786810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x786814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe00, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x786818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x78681c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1454 | `0x786820` | **CALL** | `` | `(ram, 0x32e5a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 1455 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x786820` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x786820` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x786820` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x786820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x786820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x786828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe00, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x78682c` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe90, 8)` | Direct function call |
| 1482 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x78682c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x78682c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x78682c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x78682c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x78682c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x786830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x786834` | **CALL** | `` | `(ram, 0x324540, 8), (unique, 0x23700, 8)` | Direct function call |
| 1509 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x786834` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x786834` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x786834` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x786834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x786834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x786838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x78683c` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 1536 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x78683c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x78683c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x78683c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x78683c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x78683c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x786840` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x786844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x786848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x78684c` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1565 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x78684c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x78684c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x78684c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x78684c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x78684c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x786850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x786854` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x786858` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1593 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x786858` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x786858` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x786858` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x786858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x786858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x78685c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x786860` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1620 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x786860` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x786860` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x786860` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x786860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x786860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x786868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x78686c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001994, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1647 | `0x786878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019ac, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1648 | `0x786884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019c0, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 1649 | `0x78688c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1650 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x78688c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x78688c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x78688c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x78688c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x78688c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x786890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1676 | `0x786890` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x786890` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000150d, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1678 | `0x786894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1679 | `0x786894` | **CBRANCH** | `` | `(ram, 0x786940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1680 | `0x786898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x78689c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x7868a4` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1683 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7868a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7868a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7868a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7868a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7868a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7868a4` | **COPY** | `(unique, 0x10001998, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1709 | `0x7868a4` | **COPY** | `(unique, 0x100019b0, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1710 | `0x7868a4` | **COPY** | `(unique, 0x100019c4, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1711 | `0x7868a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1712 | `0x7868a8` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x7868a8` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(unique, 0x10001535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x7868a8` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x10001545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x7868a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001555, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x7868b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001b96, 1), (const, 0xf0, 1)` | Bitwise AND |
| 1717 | `0x7868b8` | **CAST** | `(unique, 0x10001b96, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1718 | `0x7868bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 1719 | `0x7868c0` | **CBRANCH** | `` | `(ram, 0x786924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x7868c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x7868c8` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 1722 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7868c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7868c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7868c8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7868c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7868c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7868cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x7868d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x7868d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x7868d8` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1751 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7868d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7868d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7868d8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7868d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7868d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7868dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x7868e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x7868e4` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1779 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7868e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7868e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7868e4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7868e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7868e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7868e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x7868ec` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1806 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7868ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7868ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7868ec` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7868ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7868ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7868f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001998, 4)` | Floating-point addition |
| 1832 | `0x786908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x100019b0, 4)` | Floating-point addition |
| 1833 | `0x786918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x100019c4, 4)` | Floating-point addition |
| 1834 | `0x786920` | **BRANCH** | `` | `(ram, 0x786938, 1)` | Unconditional jump to target address |
| 1835 | `0x786930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x786934` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff00,...` | Direct function call |
| 1837 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x786934` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x786934` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x786934` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x786934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x786934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x786938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x786938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x786938` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x786938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x786938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x786938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x78693c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1889 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x78693c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x78693c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x78693c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x78693c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x78693c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x786940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x786940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x786940` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x786940` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x786940` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x786940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x786944` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1941 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x786944` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x786944` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x786944` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x786944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x786944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x786948` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1967 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x786948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x786948` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x786948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x786948` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x786948` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x786948` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100015bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x78694c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1995 | `0x78694c` | **CBRANCH** | `` | `(ram, 0x7869d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1996 | `0x786950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1997 | `0x786950` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x786950` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100015d5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1999 | `0x786954` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2000 | `0x786954` | **PTRSUB** | `(unique, 0x100015ed, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x786954` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100015ed, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x786958` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2003 | `0x786958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x78695c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2005 | `0x786960` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2006 | `0x786964` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 2007 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x786964` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x786964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x786964` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x786964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x786964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x786968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x78696c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x786974` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2035 | `0x78697c` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2036 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x78697c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x78697c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x78697c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x78697c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x78697c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x78697c` | **COPY** | `(unique, 0x1000199c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2062 | `0x78697c` | **COPY** | `(unique, 0x100019b4, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2063 | `0x78697c` | **COPY** | `(unique, 0x100019c8, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 2064 | `0x78698c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2065 | `0x7869a0` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (con...` | Direct function call |
| 2066 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7869a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7869a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7869a0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7869a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7869a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7869a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x7869ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000199c, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2093 | `0x7869b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019b4, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2094 | `0x7869c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019c8, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2095 | `0x7869cc` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2096 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7869cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7869cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7869cc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7869cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7869cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7869d0` | **BRANCH** | `` | `(ram, 0x7869dc, 1)` | Unconditional jump to target address |
| 2122 | `0x7869dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2123 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x7869dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x7869dc` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x7869dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x7869dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x7869dc` | **PTRSUB** | `(unique, 0x1000162d, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x7869dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000162d, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2150 | `0x7869e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x7869e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x7869ec` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2153 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7869ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7869ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7869ec` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7869ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7869ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7869ec` | **COPY** | `(unique, 0x100019a0, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2179 | `0x7869f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b97, 8)` | Load value from memory address |
| 2180 | `0x7869f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x7869f0` | **PTRSUB** | `(unique, 0x10001b97, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2182 | `0x7869f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2183 | `0x7869f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98c, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x7869f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2185 | `0x7869f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x7869fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2187 | `0x7869fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x786a00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2189 | `0x786a00` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x786a00` | **PTRSUB** | `(unique, 0x10001685, 8)` | `(unique, 0x10001675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x786a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001685, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x786a04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2193 | `0x786a04` | **PTRADD** | `(unique, 0x1000169d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2194 | `0x786a04` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(unique, 0x1000169d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x786a04` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100016a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x786a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x786a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2198 | `0x786a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x786a14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2200 | `0x786a18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2201 | `0x786a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x786a1c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2203 | `0x786a1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2204 | `0x786a20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2205 | `0x786a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x994, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x786a24` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2207 | `0x786a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x786a28` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2209 | `0x786a2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2210 | `0x786a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2211 | `0x786a34` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2212 | `0x786a34` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2213 | `0x786a38` | **CBRANCH** | `` | `(ram, 0x786a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x786a40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2215 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x786a40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x786a40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x786a40` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x786a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x786a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x786a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x786a50` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 2242 | `0x786a5c` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (con...` | Direct function call |
| 2243 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x786a5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x786a5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x786a5c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x786a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x786a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x786a60` | **BRANCH** | `` | `(ram, 0x786a70, 1)` | Unconditional jump to target address |
| 2269 | `0x786a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x786a6c` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5100, 4)` | Direct function call |
| 2271 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x786a6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x786a6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x786a6c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x786a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x786a6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x786a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x786a70` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x786a70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x786a70` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x786a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x786a7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x100019a0, 4)` | Floating-point addition |
| 2323 | `0x786a88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2324 | `0x786a94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2325 | `0x786a9c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2326 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x786a9c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x786a9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x786a9c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x786a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x786a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x786aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2352 | `0x786aa0` | **PTRSUB** | `(unique, 0x10001705, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x786aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001705, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2354 | `0x786aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x786aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x786ab0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2357 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x786ab0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x786ab0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x786ab0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x786ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x786ab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x786ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x786ac4` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2384 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x786ac4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001a1c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10001a20, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10001a24, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x786ac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x786ac4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x786ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x786ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x786ac4` | **COPY** | `(unique, 0x10001a1c, 4)` | `(unique, 0x100019a0, 4)` | Direct copy/assignment of a value |
| 2410 | `0x786ac4` | **COPY** | `(unique, 0x10001a20, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2411 | `0x786ac4` | **COPY** | `(unique, 0x10001a24, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2412 | `0x786ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2413 | `0x786ac8` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x786ac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001735, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2415 | `0x786acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x786ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x786ad8` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2418 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x786ad8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x786ad8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x786ad8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x786ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x786ad8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x786ad8` | **COPY** | `(unique, 0x100019a4, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2444 | `0x786ad8` | **COPY** | `(unique, 0x100019b8, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2445 | `0x786ad8` | **COPY** | `(unique, 0x100019cc, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 2446 | `0x786adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2447 | `0x786adc` | **PTRSUB** | `(unique, 0x1000175d, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x786adc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000175d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2449 | `0x786aec` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2450 | `0x786aec` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x786aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000176d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2452 | `0x786af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2453 | `0x786af4` | **CBRANCH** | `` | `(ram, 0x786b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2454 | `0x786afc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2455 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x786afc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x786afc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x786afc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x786afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x786afc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x786b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x786b0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2482 | `0x786b18` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (con...` | Direct function call |
| 2483 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x786b18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x786b18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x786b18` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x786b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x786b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x786b1c` | **BRANCH** | `` | `(ram, 0x786b2c, 1)` | Unconditional jump to target address |
| 2509 | `0x786b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x786b28` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5100, 4)` | Direct function call |
| 2511 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x786b28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x786b28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x786b28` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x786b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x786b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x786b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x786b2c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x786b2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x786b2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x786b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x786b34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019a4, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2563 | `0x786b40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019b8, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2564 | `0x786b4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019cc, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2565 | `0x786b54` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2566 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x786b54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x786b54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x786b54` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x786b54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x786b54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x786b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2592 | `0x786b58` | **PTRSUB** | `(unique, 0x1000179d, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x786b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000179d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2594 | `0x786b5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2595 | `0x786b5c` | **CBRANCH** | `` | `(ram, 0x786bec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2596 | `0x786b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x786b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x786b6c` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2599 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x786b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x786b6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x786b6c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x786b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x786b6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x786b6c` | **COPY** | `(unique, 0x100019a8, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2625 | `0x786b6c` | **COPY** | `(unique, 0x100019bc, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2626 | `0x786b74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2627 | `0x786b74` | **PTRSUB** | `(unique, 0x100017c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x786b74` | **PTRSUB** | `(unique, 0x100017d5, 8)` | `(unique, 0x100017c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x786b74` | **PTRSUB** | `(unique, 0x100017e5, 8)` | `(unique, 0x100017d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x786b74` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(unique, 0x100017e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x786b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x786b7c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2633 | `0x786b7c` | **PTRSUB** | `(unique, 0x1000180d, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x786b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000180d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x786b88` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 2636 | `0x786b90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2637 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x786b90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x786b90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x786b90` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x786b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x786b90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x786ba0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2663 | `0x786ba4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 2664 | `0x786ba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 2665 | `0x786bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x786bb0` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 2667 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x786bb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x786bb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x786bb0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x786bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x786bb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x786bb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2693 | `0x786bb4` | **PTRSUB** | `(unique, 0x1000182d, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x786bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000182d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x786bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x786bbc` | **CALL** | `` | `(ram, 0x31fcb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 2697 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x786bbc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x786bbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x786bbc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x786bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x786bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x786bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x786bc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019a8, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2724 | `0x786bd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019bc, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2725 | `0x786be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 2726 | `0x786be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2727 | `0x786be8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2728 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x786be8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x786be8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x786be8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x786be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x786be8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x786bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x786bec` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x786bec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x786bec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x786bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x786bf0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2780 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x786bf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x786bf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x786bf0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x786bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x786bf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x786c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2806 | `0x786c1c` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 2807 | `0x786c1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2808 | `0x786c1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| TRUNC | P-code operation |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LEFT | Left bit shift |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_1b0 | (unique, 0x23700, 8) | ? | — | 12864 | 16520 | 3656 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12842 | 12842 | 0 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12842 | 12843 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12843 | 12921 | 78 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12844 | 12921 | 77 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12914 | 12921 | 7 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12845 | 12915 | 70 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12845 | 12846 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12846 | 12847 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12847 | 12915 | 68 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12848 | 12914 | 66 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12848 | 12919 | 71 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12849 | 12919 | 70 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12850 | 12919 | 69 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12850 | 12917 | 67 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12852 | 12918 | 66 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12851 | 12918 | 67 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12853 | 12918 | 65 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12853 | 12917 | 64 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12854 | 12917 | 63 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12854 | 12855 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12855 | 12856 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12856 | 12857 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12857 | 12858 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12858 | 12920 | 62 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12859 | 12860 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12860 | 12920 | 60 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12861 | 12920 | 59 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12861 | 12862 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12862 | 12916 | 54 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12913 | 12916 | 3 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12864 | 12865 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12865 | 12866 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12866 | 12867 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12867 | 12868 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12868 | 12869 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 1768 | 12870 | 11102 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12870 | 12871 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12871 | 12872 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12872 | 12873 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12873 | 12874 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12874 | 12875 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12875 | 12876 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12876 | 12910 | 34 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12877 | 12879 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12879 | 12880 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12880 | 12881 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12881 | 12882 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12882 | 12911 | 29 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12878 | 12911 | 33 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12883 | 12911 | 28 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12883 | 12910 | 27 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12884 | 12910 | 26 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12884 | 12913 | 29 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12885 | 12913 | 28 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12885 | 12886 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12886 | 12887 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12887 | 12888 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12888 | 12912 | 24 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12889 | 12912 | 23 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12889 | 12891 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12891 | 12892 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12892 | 12909 | 17 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12890 | 12909 | 19 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12893 | 12909 | 16 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12893 | 12894 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12894 | 12895 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12895 | 12896 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12896 | 12898 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12898 | 12899 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12899 | 12908 | 9 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12897 | 12908 | 11 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12900 | 12908 | 8 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12900 | 12907 | 7 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12901 | 12902 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12902 | 12903 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12903 | 12904 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12904 | 12905 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12905 | 12907 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12906 | 12907 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 12906 | 12906 | 0 |
| local_150 | (register, 0x5000, 4) | ? | — | 3206 | 13240 | 10034 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13179 | 13180 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13180 | 13240 | 60 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13181 | 13240 | 59 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13181 | 13182 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13182 | 13236 | 54 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13183 | 13236 | 53 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13183 | 13184 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13184 | 13185 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13185 | 13186 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13186 | 13187 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13187 | 13188 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13188 | 13189 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13189 | 13190 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13190 | 13191 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13191 | 13192 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13192 | 13193 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13193 | 13194 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13194 | 13195 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13195 | 13196 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13196 | 13230 | 34 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13197 | 13199 | 2 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13199 | 13200 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13200 | 13201 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13201 | 13202 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13202 | 13231 | 29 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13198 | 13231 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13203 | 13231 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13203 | 13230 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13204 | 13230 | 26 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13204 | 13233 | 29 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13205 | 13233 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13205 | 13206 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13206 | 13207 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13207 | 13208 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13208 | 13232 | 24 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13209 | 13232 | 23 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13209 | 13211 | 2 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13211 | 13212 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13212 | 13229 | 17 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13210 | 13229 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13213 | 13229 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13213 | 13214 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13214 | 13215 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13215 | 13216 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13216 | 13218 | 2 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13218 | 13219 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13219 | 13228 | 9 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13217 | 13228 | 11 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13220 | 13228 | 8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13220 | 13227 | 7 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13221 | 13222 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13222 | 13223 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13223 | 13224 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13224 | 13225 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13225 | 13227 | 2 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13226 | 13227 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 13226 | 13226 | 0 |
| local_160 | (register, 0x4040, 8) | ? | — | 13019 | 16709 | 3690 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13019 | 13020 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13020 | 13080 | 60 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13021 | 13080 | 59 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13021 | 13022 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13022 | 13076 | 54 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13023 | 13076 | 53 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13023 | 13024 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13024 | 13025 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13025 | 13026 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13026 | 13027 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13027 | 13028 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13028 | 13029 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13029 | 13030 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13030 | 13031 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13031 | 13032 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13032 | 13033 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13033 | 13034 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13034 | 13035 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13035 | 13036 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13036 | 13070 | 34 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13037 | 13039 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13039 | 13040 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13040 | 13041 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13041 | 13042 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13042 | 13071 | 29 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13038 | 13071 | 33 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13043 | 13071 | 28 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13043 | 13070 | 27 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13044 | 13070 | 26 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13044 | 13073 | 29 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13045 | 13073 | 28 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13045 | 13046 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13046 | 13047 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13047 | 13048 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13048 | 13072 | 24 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13049 | 13072 | 23 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13049 | 13051 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13051 | 13052 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13052 | 13069 | 17 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13050 | 13069 | 19 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13053 | 13069 | 16 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13053 | 13054 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13054 | 13055 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13055 | 13056 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13056 | 13058 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13058 | 13059 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13059 | 13068 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13057 | 13068 | 11 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13060 | 13068 | 8 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13060 | 13067 | 7 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13061 | 13062 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13062 | 13063 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13063 | 13064 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13064 | 13065 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13065 | 13067 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13066 | 13067 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 13066 | 13066 | 0 |
| local_140 | (register, 0x5000, 4) | ? | — | 3214 | 13422 | 10208 |
| local_140 | (register, 0x5000, 4) | ? | — | 3210 | 13420 | 10210 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13402 | 13402 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13402 | 13403 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13403 | 13481 | 78 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13404 | 13481 | 77 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13474 | 13481 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13405 | 13475 | 70 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13405 | 13406 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13406 | 13407 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13407 | 13475 | 68 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13408 | 13474 | 66 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13408 | 13479 | 71 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13409 | 13479 | 70 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13410 | 13479 | 69 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13410 | 13476 | 66 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13412 | 13478 | 66 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13411 | 13478 | 67 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13413 | 13478 | 65 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13413 | 13476 | 63 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13414 | 13476 | 62 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13414 | 13415 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13415 | 13416 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13416 | 13417 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13417 | 13418 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13418 | 13480 | 62 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13420 | 13480 | 60 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13421 | 13480 | 59 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13421 | 13421 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13422 | 13477 | 55 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13423 | 13477 | 54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13423 | 13424 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13424 | 13425 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13425 | 13426 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13426 | 13427 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13427 | 13428 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13428 | 13429 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13429 | 13430 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13430 | 13431 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13431 | 13432 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13432 | 13433 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13433 | 13434 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13434 | 13435 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13435 | 13436 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13436 | 13470 | 34 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13437 | 13439 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13439 | 13440 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13440 | 13441 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13441 | 13442 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13442 | 13471 | 29 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13438 | 13471 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13443 | 13471 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13443 | 13470 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13444 | 13470 | 26 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13444 | 13473 | 29 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13445 | 13473 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13445 | 13446 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13446 | 13447 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13447 | 13448 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13448 | 13472 | 24 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13449 | 13472 | 23 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13449 | 13451 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13451 | 13452 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13452 | 13469 | 17 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13450 | 13469 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13453 | 13469 | 16 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13453 | 13454 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13454 | 13455 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13455 | 13456 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13456 | 13458 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13458 | 13459 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13459 | 13468 | 9 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13457 | 13468 | 11 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13460 | 13468 | 8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13460 | 13467 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13461 | 13462 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13462 | 13463 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13463 | 13464 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13464 | 13465 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13465 | 13467 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13466 | 13467 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 13466 | 13466 | 0 |
| this | (register, 0x4000, 8) | ? | — | 80 | 16798 | 16718 |
| auVar2 | (unique, 0x100007d9, 12) | ? | — | 3221 | 11943 | 8722 |
| auVar3 | (unique, 0x100007e5, 12) | ? | — | 3227 | 11944 | 8717 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3491 | 16395 | 12904 |
| pCVar1 | (unique, 0x100019dc, 8) | ? | — | 3491 | 16736 | 13245 |
| pCVar1 | (unique, 0x100019e4, 8) | ? | — | 3491 | 16737 | 13246 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13642 | 13642 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13642 | 13643 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13643 | 13721 | 78 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13644 | 13721 | 77 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13714 | 13721 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13645 | 13715 | 70 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13645 | 13646 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13646 | 13647 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13647 | 13715 | 68 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13648 | 13714 | 66 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13648 | 13719 | 71 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13649 | 13719 | 70 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13650 | 13719 | 69 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13650 | 13717 | 67 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13651 | 16702 | 3051 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13652 | 13718 | 66 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13651 | 13718 | 67 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13653 | 13718 | 65 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13653 | 13717 | 64 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13654 | 13717 | 63 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13654 | 13655 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13655 | 13656 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13656 | 13657 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13657 | 13658 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13658 | 13720 | 62 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13659 | 13660 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13660 | 13720 | 60 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13661 | 13720 | 59 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13661 | 13662 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13662 | 13716 | 54 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13663 | 13716 | 53 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13663 | 13664 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13664 | 13665 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13665 | 13666 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13666 | 13667 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13667 | 13668 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13668 | 13669 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13669 | 13670 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13670 | 13671 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13671 | 13672 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13672 | 13673 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13673 | 13674 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13674 | 13675 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13675 | 13676 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13676 | 13710 | 34 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13677 | 13679 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13679 | 13680 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13680 | 13681 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13681 | 13682 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13682 | 13711 | 29 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13678 | 13711 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13683 | 13711 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13683 | 13710 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13684 | 13710 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13684 | 13713 | 29 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13685 | 13713 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13685 | 13686 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13686 | 13687 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13687 | 13688 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13688 | 13712 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13689 | 13712 | 23 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13689 | 13691 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13691 | 13692 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13692 | 13709 | 17 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13690 | 13709 | 19 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13693 | 13709 | 16 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13693 | 13694 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13694 | 13695 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13695 | 13696 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13696 | 13698 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13698 | 13699 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13699 | 13708 | 9 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13697 | 13708 | 11 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13700 | 13708 | 8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13700 | 13707 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13701 | 13702 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13702 | 13703 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13703 | 13704 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13704 | 13705 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13705 | 13707 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13706 | 13707 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 13706 | 13706 | 0 |
| nOptionFlags | (unique, 0x3b200, 4) | ? | — | 646 | 3486 | 2840 |
| nOptionFlags | (unique, 0x5a100, 4) | ? | — | 591 | 16733 | 16142 |
| nOptionFlags | (unique, 0x100019d0, 4) | ? | — | 3486 | 16733 | 13247 |
| nOptionFlags | (unique, 0x100019d4, 4) | ? | — | 3486 | 16734 | 13248 |
| uVar10 | (register, 0x404c, 4) | ? | — | 16680 | 16760 | 80 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 857 | 16745 | 15888 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 591 | 3489 | 2898 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 453 | 3489 | 3036 |
| uVar11 | (unique, 0x100019d8, 4) | ? | — | 3489 | 16735 | 13246 |
| uVar11 | (unique, 0x10001a10, 4) | ? | — | 11376 | 16745 | 5369 |
| uVar11 | (unique, 0x10001a14, 4) | ? | — | 11376 | 16746 | 5370 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 995 | 11376 | 10381 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14212 | 14212 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14212 | 14213 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14213 | 14291 | 78 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14214 | 14291 | 77 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14284 | 14291 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14215 | 14285 | 70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14215 | 14216 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14216 | 14216 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14209 | 14217 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14217 | 14285 | 68 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14218 | 14284 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14218 | 14289 | 71 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14219 | 14289 | 70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14220 | 14289 | 69 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14220 | 14287 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14221 | 16699 | 2478 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14222 | 14288 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14221 | 14288 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14223 | 14288 | 65 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14223 | 14287 | 64 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14224 | 14287 | 63 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14224 | 14225 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14225 | 14226 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14226 | 14227 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14227 | 14227 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14211 | 14228 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14228 | 14290 | 62 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14229 | 14230 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14230 | 14290 | 60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14231 | 14290 | 59 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14231 | 14232 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14232 | 14286 | 54 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14233 | 14286 | 53 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14233 | 14234 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14234 | 14235 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14235 | 14236 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14236 | 14237 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14237 | 14238 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14238 | 14239 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14239 | 14240 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14240 | 14241 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14241 | 14242 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14242 | 14243 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14243 | 14244 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14244 | 14245 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14245 | 14246 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14246 | 14280 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14247 | 14249 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14249 | 14250 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14250 | 14251 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14251 | 14252 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14252 | 14281 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14248 | 14281 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14253 | 14281 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14253 | 14280 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14254 | 14280 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14254 | 14283 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14255 | 14283 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14255 | 14256 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14256 | 14257 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14257 | 14258 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14258 | 14282 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14259 | 14282 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14259 | 14261 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14261 | 14262 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14262 | 14279 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14260 | 14279 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14263 | 14279 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14263 | 14264 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14264 | 14265 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14265 | 14266 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14266 | 14268 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14268 | 14269 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14269 | 14278 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14267 | 14278 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14270 | 14278 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14270 | 14277 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14271 | 14272 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14272 | 14273 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14273 | 14274 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14274 | 14275 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14275 | 14277 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14276 | 14277 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 14276 | 14276 | 0 |
| uVar8 | (register, 0x4048, 4) | ? | — | 16679 | 16759 | 80 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 696 | 16695 | 15999 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 982 | 16402 | 15420 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1236 | 16708 | 15472 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 522 | 16274 | 15752 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 830 | 11369 | 10539 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 3490 | 16735 | 13245 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 381 | 3490 | 3109 |
| uVar6 | (unique, 0x56900, 4) | ? | — | 2876 | 16746 | 13870 |
| uVar6 | (register, 0x4040, 4) | ? | — | 675 | 5044 | 4369 |
| uVar6 | (register, 0x4048, 4) | ? | — | 3490 | 5147 | 1657 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 1082 | 11369 | 10287 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1292 | 16454 | 15162 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1467 | 16492 | 15025 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 61 | 16626 | 16565 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 456 | 16221 | 15765 |
| fVar18 | (unique, 0x10001a0c, 4) | ? | — | 11343 | 16744 | 5401 |
| fVar18 | (register, 0x5000, 4) | ? | — | 458 | 469 | 11 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1701 | 16747 | 15046 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2058 | 2075 | 17 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2632 | 2645 | 13 |
| fVar18 | (register, 0x5040, 4) | ? | — | 646 | 11343 | 10697 |
| fVar18 | (register, 0x5040, 4) | ? | — | 11343 | 11344 | 1 |
| fVar18 | (register, 0x5100, 4) | ? | — | 2469 | 2825 | 356 |
| fVar18 | (register, 0x5140, 4) | ? | — | 2300 | 16749 | 14449 |
| fVar19 | (register, 0x5000, 4) | ? | — | 484 | 568 | 84 |
| fVar19 | (register, 0x5000, 4) | ? | — | 478 | 484 | 6 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2307 | 2322 | 15 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2490 | 2505 | 15 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1692 | 1709 | 17 |
| fVar19 | (register, 0x5100, 4) | ? | — | 2606 | 2650 | 44 |
| peVar16 | (unique, 0x100019ec, 8) | ? | — | 5513 | 16738 | 11225 |
| peVar16 | (unique, 0x100019f4, 8) | ? | — | 5513 | 16739 | 11226 |
| peVar16 | (register, 0x40c0, 8) | ? | — | 586 | 16283 | 15697 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 5517 | 16281 | 10764 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 437 | 5517 | 5080 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 2996 | 5517 | 2521 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x7861c4 | MULTIEQUAL@0x786218, MULTIEQUAL@0x786334 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786218 | INDIRECT@0x786274 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786334 | INDIRECT@0x78633c |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x7863a0 | INDIRECT@0x7863a4 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786538 | INDIRECT@0x7865cc |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x7865d0 | INDIRECT@0x7865dc |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78678c | MULTIEQUAL@0x786948 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786938 | INDIRECT@0x78693c |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786940 | INDIRECT@0x786944 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x7869dc | INDIRECT@0x7869ec |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786a70 | INDIRECT@0x786a9c |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786b2c | INDIRECT@0x786b54 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x786bec | INDIRECT@0x786bf0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78678c | INDIRECT@0x7867a0, MULTIEQUAL@0x786948 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x786938 | INDIRECT@0x78693c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x786940 | INDIRECT@0x786944 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x7869dc | INDIRECT@0x7869ec |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x786a70 | INDIRECT@0x786a9c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x786b2c | INDIRECT@0x786b54 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x786bec | INDIRECT@0x786bf0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78678c | INDIRECT@0x7867a0, MULTIEQUAL@0x786948 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x786938 | INDIRECT@0x78693c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x786940 | INDIRECT@0x786944 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x7869dc | INDIRECT@0x7869ec |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x786a70 | INDIRECT@0x786a9c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x786b2c | INDIRECT@0x786b54 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x786bec | INDIRECT@0x786bf0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7861c4 | MULTIEQUAL@0x786218, MULTIEQUAL@0x786334 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786218 | INDIRECT@0x786274 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786334 | INDIRECT@0x78633c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7863a0 | INDIRECT@0x7863a4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786538 | INDIRECT@0x7865cc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7865d0 | INDIRECT@0x7865dc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78678c | INDIRECT@0x7867a0, MULTIEQUAL@0x786948 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786938 | INDIRECT@0x78693c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786940 | INDIRECT@0x786944 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7869dc | INDIRECT@0x7869ec |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786a70 | INDIRECT@0x786a9c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786b2c | INDIRECT@0x786b54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x786bec | INDIRECT@0x786bf0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x786550 | PTRSUB@0x786558, PTRSUB@0x786558, PTRSUB@0x786560 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7861c4 | MULTIEQUAL@0x786218, MULTIEQUAL@0x786334 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786218 | INDIRECT@0x786274 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786334 | INDIRECT@0x78633c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7863a0 | INDIRECT@0x7863a4 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786538 | INDIRECT@0x7865cc |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7865d0 | INDIRECT@0x7865dc |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x78678c | INDIRECT@0x7867a0, MULTIEQUAL@0x786948 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786938 | INDIRECT@0x78693c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786940 | INDIRECT@0x786944 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7869dc | INDIRECT@0x7869ec |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786a70 | INDIRECT@0x786a9c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786b2c | INDIRECT@0x786b54 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x786bec | INDIRECT@0x786bf0 |
| nOptionFlags | (unique, 0x3b200, 4) | 0x786314 | CALL@0x786324 |
| uVar11 | (unique, 0x3b200, 4) | 0x786270 | INT_OR@0x786300 |
| uVar11 | (register, 0x40a8, 4) | 0x786538 | INT_NEGATE@0x786544 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7861c4 | MULTIEQUAL@0x786218, MULTIEQUAL@0x786334 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786218 | INDIRECT@0x786274 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786334 | INDIRECT@0x78633c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7863a0 | INDIRECT@0x7863a4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786538 | INDIRECT@0x7865cc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7865d0 | INDIRECT@0x7865dc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78678c | INDIRECT@0x7867a0, MULTIEQUAL@0x786948 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786938 | INDIRECT@0x78693c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786940 | INDIRECT@0x786944 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x7869dc | INDIRECT@0x7869ec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786a70 | INDIRECT@0x786a9c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786b2c | INDIRECT@0x786b54 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786bec | INDIRECT@0x786bf0 |
| uVar6 | (unique, 0x3b200, 4) | 0x78620c | COPY@0x786270 |
| uVar6 | (register, 0x40b8, 4) | 0x786538 | INT_AND@0x786578 |
| fVar18 | (register, 0x5040, 4) | 0x786320 | CALL@0x786324 |
| peVar16 | (register, 0x40c0, 8) | 0x786218 | PTRADD@0x7862f4, PTRADD@0x7862f8, LOAD@0x7862f8 |
| lVar17 | (register, 0x40d8, 8) | 0x786268 | PTRADD@0x786290, PTRADD@0x7862a4, PTRADD@0x7862a8, PTRADD@0x7862f0 |
| lVar12 | (register, 0x40a8, 8) | 0x786218 | INT_EQUAL@0x786218, INT_NOTEQUAL@0x786268, SUBPIECE@0x786324, PTRADD@0x7862ec, PTRADD@0... |
| fVar20 | (register, 0x5000, 4) | 0x786168 | FLOAT_SUB@0x78616c |
| fVar20 | (register, 0x5000, 4) | 0x7861b8 | FLOAT_SUB@0x7861b8 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x7861c4 | MULTIEQUAL@0x786218, MULTIEQUAL@0x786334 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786218 | INDIRECT@0x786274 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786334 | INDIRECT@0x78633c |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x7863a0 | INDIRECT@0x7863a4 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786538 | INDIRECT@0x7865cc |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x7865d0 | INDIRECT@0x7865dc |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x7866f0 | INDIRECT@0x786744, MULTIEQUAL@0x78678c |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78678c | MULTIEQUAL@0x786948 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786938 | INDIRECT@0x78693c |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786940 | INDIRECT@0x786944 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786948 | INDIRECT@0x786964, MULTIEQUAL@0x7869dc |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x7869dc | INDIRECT@0x7869ec |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786a70 | INDIRECT@0x786a9c |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786b2c | INDIRECT@0x786b54 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x786bec | INDIRECT@0x786bf0 |

### SSA Def-Use Graph

Nodes: 635 | Edges: 1549

## Decompiler AST

Nodes: 5683 | Edges: 5682

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7860c8 | — |
| block_1 | BlockNode | B1 | 0x786114 | — |
| block_2 | BlockNode | B2 | 0x786164 | — |
| block_3 | BlockNode | B3 | 0x786168 | — |
| block_4 | BlockNode | B4 | 0x7861b4 | — |
| block_5 | BlockNode | B5 | 0x7861b8 | — |
| block_6 | BlockNode | B6 | 0x7861c4 | — |
| block_7 | BlockNode | B7 | 0x7861d0 | — |
| block_8 | BlockNode | B8 | 0x78620c | — |
| block_9 | BlockNode | B9 | 0x78620c | — |
| block_10 | BlockNode | B10 | 0x786218 | — |
| block_11 | BlockNode | B11 | 0x786244 | — |
| block_12 | BlockNode | B12 | 0x786250 | — |
| block_13 | BlockNode | B13 | 0x78625c | — |
| block_14 | BlockNode | B14 | 0x786264 | — |
| block_15 | BlockNode | B15 | 0x78621c | — |
| block_16 | BlockNode | B16 | 0x786228 | — |
| block_17 | BlockNode | B17 | 0x786234 | — |
| block_18 | BlockNode | B18 | 0x78623c | — |
| block_19 | BlockNode | B19 | 0x786268 | — |
| block_20 | BlockNode | B20 | 0x786270 | — |
| block_21 | BlockNode | B21 | 0x786270 | — |
| block_22 | BlockNode | B22 | 0x786314 | — |
| block_23 | BlockNode | B23 | 0x786314 | — |
| block_24 | BlockNode | B24 | 0x78631c | — |
| block_25 | BlockNode | B25 | 0x786320 | — |
| block_26 | BlockNode | B26 | 0x786334 | — |
| block_27 | BlockNode | B27 | 0x786348 | — |
| block_28 | BlockNode | B28 | 0x78634c | — |
| block_29 | BlockNode | B29 | 0x786358 | — |
| block_30 | BlockNode | B30 | 0x786398 | — |
| block_31 | BlockNode | B31 | 0x7863a0 | — |
| block_32 | BlockNode | B32 | 0x7863b4 | — |
| block_33 | BlockNode | B33 | 0x7863c8 | — |
| block_34 | BlockNode | B34 | 0x7863d0 | — |
| block_35 | BlockNode | B35 | 0x7864ac | — |
| block_36 | BlockNode | B36 | 0x786420 | — |
| block_37 | BlockNode | B37 | 0x786538 | — |
| block_38 | BlockNode | B38 | 0x786550 | — |
| block_39 | BlockNode | B39 | 0x786550 | — |
| block_40 | BlockNode | B40 | 0x7865d0 | — |
| block_41 | BlockNode | B41 | 0x786660 | — |
| block_42 | BlockNode | B42 | 0x78666c | — |
| block_43 | BlockNode | B43 | 0x7866f0 | — |
| block_44 | BlockNode | B44 | 0x7866fc | — |
| block_45 | BlockNode | B45 | 0x786708 | — |
| block_46 | BlockNode | B46 | 0x78678c | — |
| block_47 | BlockNode | B47 | 0x786794 | — |
| block_48 | BlockNode | B48 | 0x786898 | — |
| block_49 | BlockNode | B49 | 0x786924 | — |
| block_50 | BlockNode | B50 | 0x7868c4 | — |
| block_51 | BlockNode | B51 | 0x786938 | — |
| block_52 | BlockNode | B52 | 0x786940 | — |
| block_53 | BlockNode | B53 | 0x786948 | — |
| block_54 | BlockNode | B54 | 0x786950 | — |
| block_55 | BlockNode | B55 | 0x7869dc | — |
| block_56 | BlockNode | B56 | 0x786a64 | — |
| block_57 | BlockNode | B57 | 0x786a3c | — |
| block_58 | BlockNode | B58 | 0x786a70 | — |
| block_59 | BlockNode | B59 | 0x786b20 | — |
| block_60 | BlockNode | B60 | 0x786af8 | — |
| block_61 | BlockNode | B61 | 0x786b2c | — |
| block_62 | BlockNode | B62 | 0x786b60 | — |
| block_63 | BlockNode | B63 | 0x786bec | — |
| stmt_0 | StmtNode | call | 0x7860f8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c1f0, 8), (unique, 0x10001a28, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7860f8 | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7860f8 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7860f8 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7860f8 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7860f8 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7860f8 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7860f8 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7860f8 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7860f8 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7860f8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7860f8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7860f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7860f8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7860f8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7860f8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7860f8 | 16 |
| expr_33 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7860f8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7860f8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7860f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10001a28, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x786100 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10001a30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x786100 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x786100 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x786100 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x786100 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x786100 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x786100 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x786100 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x786100 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x786100 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x786100 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x786100 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x786100 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x786100 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x786100 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x786100 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x786100 | 36 |
| expr_73 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x786100 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x786100 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x786100 | 39 |
| expr_79 | ExprNode | (unique, 0x10001a30, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x786108 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x786108 | 41 |
| expr_83 | ExprNode | (unique, 0x1000083d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x786108 | 42 |
| expr_85 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x1000083d, 8), (const, 0x568, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x786108 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000084d, 8), (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | load | 0x78610c | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78610c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x786110 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000078e, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x786110 | 47 |
| expr_95 | ExprNode | None (ram, 0x7861c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x786110 | 48 |
| expr_97 | ExprNode | (unique, 0x1000078e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x786114 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100018f4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x786114 | 50 |
| expr_101 | ExprNode | (unique, 0x1000086d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x786114 | 51 |
| expr_103 | ExprNode | (unique, 0x1000185e, 8) (unique, 0x1000086d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x786114 | 52 |
| expr_105 | ExprNode | (unique, 0x100018dc, 8) (unique, 0x1000185e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x786114 | 53 |
| expr_107 | ExprNode | (unique, 0x100018ec, 8) (unique, 0x100018dc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x786114 | 54 |
| expr_109 | ExprNode | (unique, 0x100018f4, 8) (unique, 0x100018ec, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x78611c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78611c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x786120 | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x786120 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x786120 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x786120 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x786120 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x786120 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x786120 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x786120 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x786120 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x786120 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x786120 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x786120 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x786120 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x786120 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x786120 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x786120 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x786120 | 73 |
| expr_147 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x786120 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x786120 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | load | 0x786124 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x786124 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x960, 8) | — | — |
| stmt_156 | StmtNode | load | 0x786128 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x786128 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_160 | StmtNode | load | 0x78612c | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78612c | 81 |
| expr_163 | ExprNode | (unique, 0x10000885, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78612c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000885, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x786130 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x786130 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_170 | StmtNode | load | 0x786134 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001a38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x786134 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x786134 | 87 |
| expr_175 | ExprNode | (unique, 0x10001a38, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x78613c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | call | 0x786140 | 89 |
| expr_179 | ExprNode | (unique, 0x10001a40, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x786140 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (unique, 0x10001a40, 4) | — | — |
| stmt_182 | StmtNode | load | 0x786144 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x786144 | 92 |
| expr_185 | ExprNode | (unique, 0x100008ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x786144 | 93 |
| expr_187 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x100008ad, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x786144 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008bd, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x786148 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | load | 0x78614c | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78614c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x950, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x786150 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x786154 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x786158 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78615c | 101 |
| expr_203 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x78615c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x786164 | 103 |
| expr_207 | ExprNode | None (ram, 0x786168, 1), (unique, 0x100007f1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x786164 | 104 |
| expr_209 | ExprNode | (unique, 0x100007f1, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x786164 | 105 |
| expr_211 | ExprNode | (unique, 0x100019fc, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x786164 | 106 |
| expr_213 | ExprNode | (unique, 0x10001a00, 4) (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x786168 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (unique, 0x100019fc, 4), (unique, 0x10001a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78616c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x786170 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x786170 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | store | 0x786174 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x786174 | 112 |
| expr_225 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0xc1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x786174 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x786174 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x786174 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x950, 8) | — | — |
| stmt_232 | StmtNode | load | 0x786178 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x786178 | 117 |
| expr_235 | ExprNode | (unique, 0x100008e5, 8) (register, 0x4000, 8), (const, 0x960, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x786178 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008e5, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x78617c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78617c | 120 |
| expr_241 | ExprNode | (unique, 0x100008fd, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x78617c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008fd, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x786180 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x786180 | 123 |
| expr_247 | ExprNode | (unique, 0x10000915, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x786180 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x786184 | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x786184 | 126 |
| expr_253 | ExprNode | (unique, 0x1000092d, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x786184 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000092d, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x786188 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001a44, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x786188 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x786188 | 130 |
| expr_261 | ExprNode | (unique, 0x10001a44, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78618c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x786190 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x786194 | 133 |
| expr_267 | ExprNode | (unique, 0x10001a4c, 4) (const, 0xa9, 4), (register, 0x5080, 4), (register, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x786194 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (unique, 0x10001a4c, 4) | — | — |
| stmt_270 | StmtNode | load | 0x786198 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x786198 | 136 |
| expr_273 | ExprNode | (unique, 0x1000094d, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x786198 | 137 |
| expr_275 | ExprNode | (unique, 0x10000955, 8) (unique, 0x1000094d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x786198 | 138 |
| expr_277 | ExprNode | (unique, 0x10000965, 8) (unique, 0x10000955, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x786198 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000965, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78619c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7861a0 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | load | 0x7861a4 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7861a4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000097d, 8) (register, 0x4000, 8), (const, 0x950, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7861a4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000097d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7861a8 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7861ac | 146 |
| expr_293 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7861ac | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7861b4 | 148 |
| expr_297 | ExprNode | None (ram, 0x7861b8, 1), (unique, 0x100007f2, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7861b4 | 149 |
| expr_299 | ExprNode | (unique, 0x100007f2, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7861b4 | 150 |
| expr_301 | ExprNode | (unique, 0x10001a04, 4) (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7861b4 | 151 |
| expr_303 | ExprNode | (unique, 0x10001a08, 4) (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7861b8 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7861b8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (unique, 0x10001a04, 4), (unique, 0x10001a08, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7861bc | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7861bc | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | store | 0x7861c0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7861c0 | 157 |
| expr_315 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x128, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7861c0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7861c0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x128, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7861c0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000995, 8) (register, 0x4000, 8), (const, 0x950, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7861c0 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000995, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7861c4 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7861c4 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x7861c4 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7861c4 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x7861c4 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7861c4 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7861c4 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7861c4 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7861c4 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x7861c4 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7861c4 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7861c4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7861c4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7861c4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7861c4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7861c4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7861c4 | 178 |
| expr_357 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7861c4 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7861c4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7861c4 | 181 |
| expr_363 | ExprNode | (unique, 0x100009ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7861c4 | 182 |
| expr_365 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x100009ad, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7861c4 | 183 |
| expr_367 | ExprNode | (unique, 0x100009cd, 8) (unique, 0x100009bd, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7861c4 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009cd, 8), (const, 0x5a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7861c8 | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (unique, 0x10001a50, 1), (const, 0x20, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7861c8 | 186 |
| expr_373 | ExprNode | (unique, 0x10001a50, 1) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x7861cc | 187 |
| expr_375 | ExprNode | None (ram, 0x786334, 1), (register, 0x105, 1) | — | — |
| stmt_376 | StmtNode | load | 0x7861d0 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001866, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7861d0 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7861d0 | 190 |
| expr_381 | ExprNode | (unique, 0x100009e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7861d0 | 191 |
| expr_383 | ExprNode | (unique, 0x100009f5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7861d0 | 192 |
| expr_385 | ExprNode | (unique, 0x100009fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7861d0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000a0d, 8) (unique, 0x100009e5, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7861d0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x100009fd, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7861d0 | 195 |
| expr_391 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a0d, 8), (const, 0x68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7861d0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000a35, 8) (unique, 0x10000a1d, 8), (const, 0x68, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7861d0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a45, 8) (unique, 0x10000a35, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7861d0 | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a45, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7861d0 | 199 |
| expr_399 | ExprNode | (unique, 0x10001866, 8) (unique, 0x100009f5, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7861d4 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7861d4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a5d, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7861d4 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a5d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x7861d8 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7861d8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000a75, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7861d8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x10000a75, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7861d8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000a95, 8) (unique, 0x10000a85, 8), (const, 0x68, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7861d8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000aa5, 8) (unique, 0x10000a95, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7861d8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000aa5, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7861e4 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7861e8 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7861e8 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7861f0 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7861f4 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7861f4 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7861f8 | 215 |
| expr_431 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x786200 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x934, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x78620c | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7860f8 | (ram, 0x31c1f0, 8)((unique, 0x10001a28, 8)) |  | (ram, 0x31c1f0, 8), (unique, 0x10001a28, 8) | inferred |
| 1 | 0x7860f8 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4) | inferred |
| 2 | 0x7860f8 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4) | inferred |
| 3 | 0x7860f8 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4) | inferred |
| 4 | 0x7860f8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4) | inferred |
| 5 | 0x7860f8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x7860f8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4) | inferred |
| 7 | 0x7860f8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4) | inferred |
| 8 | 0x7860f8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4) | inferred |
| 9 | 0x7860f8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x3a, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x3a, 4) | inferred |
| 10 | 0x7860f8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x7860f8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x7860f8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x7860f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x7860f8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x7860f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x7860f8 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x3a, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x7860f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x7860f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x7860f8 | (unique, 0x10001a28, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001a28, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x786100 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10001a30, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10001a30, 8) | inferred |
| 21 | 0x786100 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x786100 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x786100 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x786100 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x786100 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x786100 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x786100 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x786100 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x786100 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4) | inferred |
| 30 | 0x786100 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x786100 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x786100 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x786100 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x786100 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3d, 4) | inferred |
| 35 | 0x786100 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3d, 4) | inferred |
| 36 | 0x786100 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x3d, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x786100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 38 | 0x786100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 39 | 0x786100 | (unique, 0x10001a30, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a30, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x786108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x786108 | (unique, 0x1000083d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x786108 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x568, 8)) | (unique, 0x1000084d, 8) | (unique, 0x1000083d, 8), (const, 0x568, 8) | inferred |
| 43 | 0x786108 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000084d, 8), (const, 0x3, 8) | inferred |
| 44 | 0x78610c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x78610c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x786110 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000078e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000078e, 1), (const, 0x0, 1) | inferred |
| 47 | 0x786110 | if ((unique, 0x30c00, 1)) goto (ram, 0x7861c4, 1) |  | (ram, 0x7861c4, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x786110 | (unique, 0x1000078e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000078e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 49 | 0x786114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100018f4, 8) | exact |
| 50 | 0x786114 | (unique, 0x1000086d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x786114 | (unique, 0x1000185e, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x0, 8)) | (unique, 0x1000185e, 8) | (unique, 0x1000086d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x786114 | (unique, 0x100018dc, 8) = ptrsub((unique, 0x1000185e, 8), (const, 0x0, 8)) | (unique, 0x100018dc, 8) | (unique, 0x1000185e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x786114 | (unique, 0x100018ec, 8) = ptrsub((unique, 0x100018dc, 8), (const, 0x0, 8)) | (unique, 0x100018ec, 8) | (unique, 0x100018dc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x786114 | (unique, 0x100018f4, 8) = ptrsub((unique, 0x100018ec, 8), (const, 0x0, 8)) | (unique, 0x100018f4, 8) | (unique, 0x100018ec, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78611c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x78611c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8) | inferred |
| 57 | 0x786120 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x786120 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4) | inferred |
| 59 | 0x786120 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4) | inferred |
| 60 | 0x786120 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4) | inferred |
| 61 | 0x786120 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x50, 4) | inferred |
| 62 | 0x786120 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x50, 4) | inferred |
| 63 | 0x786120 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | inferred |
| 64 | 0x786120 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x50, 4) | inferred |
| 65 | 0x786120 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x50, 4) | inferred |
| 66 | 0x786120 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x50, 4) | inferred |
| 67 | 0x786120 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x50, 4) | inferred |
| 68 | 0x786120 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x50, 4) | inferred |
| 69 | 0x786120 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x50, 4) | inferred |
| 70 | 0x786120 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | inferred |
| 71 | 0x786120 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x50, 4) | inferred |
| 72 | 0x786120 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | inferred |
| 73 | 0x786120 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x50, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x50, 4) | inferred |
| 74 | 0x786120 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 75 | 0x786120 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 76 | 0x786124 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x786124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 78 | 0x786128 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x786128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 80 | 0x78612c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x78612c | (unique, 0x10000885, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000885, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 82 | 0x78612c | (unique, 0xc000, 8) = ptradd((unique, 0x10000885, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000885, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x786130 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x786130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 85 | 0x786134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001a38, 8) | exact |
| 86 | 0x786134 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 87 | 0x786134 | (unique, 0x10001a38, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001a38, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 88 | 0x78613c | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x786140 | (unique, 0x10001a40, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x10001a40, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x786140 | (register, 0x5060, 4) = cast((unique, 0x10001a40, 4)) | (register, 0x5060, 4) | (unique, 0x10001a40, 4) | inferred |
| 91 | 0x786144 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x786144 | (unique, 0x100008ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x786144 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008ad, 8), (const, 0x0, 8) | inferred |
| 94 | 0x786144 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008bd, 8), (const, 0x8, 8) | inferred |
| 95 | 0x786148 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x78614c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x78614c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x950, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x950, 8) | inferred |
| 98 | 0x786150 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x786154 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x786158 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x78615c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x78615c | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 103 | 0x786164 | if ((unique, 0x100007f1, 1)) goto (ram, 0x786168, 1) |  | (ram, 0x786168, 1), (unique, 0x100007f1, 1) | inferred |
| 104 | 0x786164 | (unique, 0x100007f1, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x100007f1, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 105 | 0x786164 | (unique, 0x100019fc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100019fc, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x786164 | (unique, 0x10001a00, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001a00, 4) | (register, 0x5080, 4) | inferred |
| 107 | 0x786168 | (register, 0x5000, 4) = phi((unique, 0x100019fc, 4), (unique, 0x10001a00, 4)) | (register, 0x5000, 4) | (unique, 0x100019fc, 4), (unique, 0x10001a00, 4) | inferred |
| 108 | 0x78616c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x786170 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 110 | 0x786170 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x786174 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 112 | 0x786174 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0xc1, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0xc1, 4) | inferred |
| 113 | 0x786174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 114 | 0x786174 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc1, 4) | inferred |
| 115 | 0x786174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x950, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x950, 8) | inferred |
| 116 | 0x786178 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x786178 | (unique, 0x100008e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0x100008e5, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 118 | 0x786178 | (unique, 0xc000, 8) = ptradd((unique, 0x100008e5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x78617c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x78617c | (unique, 0x100008fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100008fd, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 121 | 0x78617c | (unique, 0xc000, 8) = ptradd((unique, 0x100008fd, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fd, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 122 | 0x786180 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x786180 | (unique, 0x10000915, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000915, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 124 | 0x786180 | (unique, 0xc000, 8) = ptradd((unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 125 | 0x786184 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x786184 | (unique, 0x1000092d, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000092d, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 127 | 0x786184 | (unique, 0xc000, 8) = ptradd((unique, 0x1000092d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 128 | 0x786188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001a44, 8) | exact |
| 129 | 0x786188 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 130 | 0x786188 | (unique, 0x10001a44, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001a44, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 131 | 0x78618c | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x786190 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x786194 | (unique, 0x10001a4c, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x10001a4c, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 134 | 0x786194 | (register, 0x5020, 4) = cast((unique, 0x10001a4c, 4)) | (register, 0x5020, 4) | (unique, 0x10001a4c, 4) | inferred |
| 135 | 0x786198 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x786198 | (unique, 0x1000094d, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000094d, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 137 | 0x786198 | (unique, 0x10000955, 8) = ptrsub((unique, 0x1000094d, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000094d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x786198 | (unique, 0x10000965, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x0, 8)) | (unique, 0x10000965, 8) | (unique, 0x10000955, 8), (const, 0x0, 8) | inferred |
| 139 | 0x786198 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000965, 8), (const, 0x8, 8) | inferred |
| 140 | 0x78619c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x7861a0 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x7861a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7861a4 | (unique, 0x1000097d, 8) = ptrsub((register, 0x4000, 8), (const, 0x950, 8)) | (unique, 0x1000097d, 8) | (register, 0x4000, 8), (const, 0x950, 8) | inferred |
| 144 | 0x7861a4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000097d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7861a8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x7861ac | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 147 | 0x7861ac | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 148 | 0x7861b4 | if ((unique, 0x100007f2, 1)) goto (ram, 0x7861b8, 1) |  | (ram, 0x7861b8, 1), (unique, 0x100007f2, 1) | inferred |
| 149 | 0x7861b4 | (unique, 0x100007f2, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100007f2, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x7861b4 | (unique, 0x10001a04, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001a04, 4) | (register, 0x5020, 4) | inferred |
| 151 | 0x7861b4 | (unique, 0x10001a08, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001a08, 4) | (register, 0x5080, 4) | inferred |
| 152 | 0x7861b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 153 | 0x7861b8 | (register, 0x5000, 4) = phi((unique, 0x10001a04, 4), (unique, 0x10001a08, 4)) | (register, 0x5000, 4) | (unique, 0x10001a04, 4), (unique, 0x10001a08, 4) | inferred |
| 154 | 0x7861bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 155 | 0x7861bc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x7861c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 157 | 0x7861c0 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x128, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x128, 4) | inferred |
| 158 | 0x7861c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 159 | 0x7861c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 160 | 0x7861c0 | (unique, 0x10000995, 8) = ptrsub((register, 0x4000, 8), (const, 0x950, 8)) | (unique, 0x10000995, 8) | (register, 0x4000, 8), (const, 0x950, 8) | inferred |
| 161 | 0x7861c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000995, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000995, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 162 | 0x7861c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x7861c4 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 164 | 0x7861c4 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 165 | 0x7861c4 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 166 | 0x7861c4 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 167 | 0x7861c4 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 168 | 0x7861c4 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 169 | 0x7861c4 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 170 | 0x7861c4 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 171 | 0x7861c4 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 172 | 0x7861c4 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 173 | 0x7861c4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 174 | 0x7861c4 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 175 | 0x7861c4 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 176 | 0x7861c4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 177 | 0x7861c4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 178 | 0x7861c4 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 179 | 0x7861c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x7861c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 181 | 0x7861c4 | (unique, 0x100009ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7861c4 | (unique, 0x100009bd, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100009ad, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7861c4 | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100009bd, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7861c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009cd, 8), (const, 0x5a, 8) | inferred |
| 185 | 0x7861c8 | (register, 0x105, 1) = int_less((unique, 0x10001a50, 1), (const, 0x20, 1)) | (register, 0x105, 1) | (unique, 0x10001a50, 1), (const, 0x20, 1) | inferred |
| 186 | 0x7861c8 | (unique, 0x10001a50, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001a50, 1) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x7861cc | if ((register, 0x105, 1)) goto (ram, 0x786334, 1) |  | (ram, 0x786334, 1), (register, 0x105, 1) | inferred |
| 188 | 0x7861d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001866, 8) | exact |
| 189 | 0x7861d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x7861d0 | (unique, 0x100009e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7861d0 | (unique, 0x100009f5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7861d0 | (unique, 0x100009fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7861d0 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x100009e5, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7861d0 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x100009fd, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7861d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a0d, 8), (const, 0x68, 8) | inferred |
| 196 | 0x7861d0 | (unique, 0x10000a35, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x68, 8)) | (unique, 0x10000a35, 8) | (unique, 0x10000a1d, 8), (const, 0x68, 8) | inferred |
| 197 | 0x7861d0 | (unique, 0x10000a45, 8) = ptrsub((unique, 0x10000a35, 8), (const, 0x0, 8)) | (unique, 0x10000a45, 8) | (unique, 0x10000a35, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7861d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a45, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a45, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7861d0 | (unique, 0x10001866, 8) = ptrsub((unique, 0x100009f5, 8), (const, 0x0, 8)) | (unique, 0x10001866, 8) | (unique, 0x100009f5, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7861d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x7861d4 | (unique, 0x10000a5d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000a5d, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 202 | 0x7861d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a5d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 203 | 0x7861d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x7861d8 | (unique, 0x10000a75, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a75, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7861d8 | (unique, 0x10000a85, 8) = ptrsub((unique, 0x10000a75, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000a75, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7861d8 | (unique, 0x10000a95, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x68, 8)) | (unique, 0x10000a95, 8) | (unique, 0x10000a85, 8), (const, 0x68, 8) | inferred |
| 207 | 0x7861d8 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0x10000a95, 8), (const, 0x0, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000a95, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7861d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa5, 8), (const, 0x8, 8) | inferred |
| 209 | 0x7861e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x7861e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x7861e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x7861f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 213 | 0x7861f4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x7861f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x7861f8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x786200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x934, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x934, 8) | inferred |
| 217 | 0x78620c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x78620c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 219 | 0x78620c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | inferred |
| 220 | 0x78620c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 221 | 0x786210 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x786214 | (register, 0x5180, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5180, 4) | (const, 0xbf800000, 4) | inferred |
| 223 | 0x786214 | (unique, 0x100019ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100019ec, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x786218 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x786218 | if ((unique, 0x31600, 1)) goto (ram, 0x786244, 1) |  | (ram, 0x786244, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x786218 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x786218 | (register, 0x40c0, 8) = phi((unique, 0x100019ec, 8), (unique, 0x100019f4, 8)) | (register, 0x40c0, 8) | (unique, 0x100019ec, 8), (unique, 0x100019f4, 8) | inferred |
| 228 | 0x786218 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 229 | 0x786218 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 230 | 0x786218 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 231 | 0x786218 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 232 | 0x786218 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 233 | 0x786218 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 234 | 0x786218 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 235 | 0x786218 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 236 | 0x786218 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 237 | 0x786218 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 238 | 0x786218 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 239 | 0x786218 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 240 | 0x786218 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 241 | 0x786218 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 242 | 0x786218 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 243 | 0x786218 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 244 | 0x786218 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x786218 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 246 | 0x78621c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x78621c | (unique, 0x10000acd, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000acd, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 248 | 0x78621c | (unique, 0xc000, 8) = ptradd((unique, 0x10000acd, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000acd, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 249 | 0x786220 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 250 | 0x786224 | if ((register, 0x100, 1)) goto (ram, 0x78623c, 1) |  | (ram, 0x78623c, 1), (register, 0x100, 1) | inferred |
| 251 | 0x786228 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x786228 | (unique, 0x10000ae5, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000ae5, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 253 | 0x786228 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ae5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 254 | 0x78622c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x786230 | if ((register, 0x100, 1)) goto (ram, 0x78623c, 1) |  | (ram, 0x78623c, 1), (register, 0x100, 1) | inferred |
| 256 | 0x786234 | (register, 0x40d8, 8) = copy((const, 0x2, 8)) | (register, 0x40d8, 8) | (const, 0x2, 8) | inferred |
| 257 | 0x786238 | branch((ram, 0x786268, 1)) |  | (ram, 0x786268, 1) | inferred |
| 258 | 0x78623c | (register, 0x40d8, 8) = copy((const, 0x3, 8)) | (register, 0x40d8, 8) | (const, 0x3, 8) | inferred |
| 259 | 0x786240 | branch((ram, 0x786268, 1)) |  | (ram, 0x786268, 1) | inferred |
| 260 | 0x786244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x786244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 262 | 0x786248 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 263 | 0x78624c | if ((register, 0x100, 1)) goto (ram, 0x786264, 1) |  | (ram, 0x786264, 1), (register, 0x100, 1) | inferred |
| 264 | 0x786250 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x786250 | (unique, 0x10000b05, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000b05, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 266 | 0x786250 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b05, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b05, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x786254 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x786258 | if ((register, 0x100, 1)) goto (ram, 0x786264, 1) |  | (ram, 0x786264, 1), (register, 0x100, 1) | inferred |
| 269 | 0x78625c | (register, 0x40d8, 8) = copy((const, 0x1, 8)) | (register, 0x40d8, 8) | (const, 0x1, 8) | inferred |
| 270 | 0x786260 | branch((ram, 0x786268, 1)) |  | (ram, 0x786268, 1) | inferred |
| 271 | 0x786264 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x786268 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 273 | 0x786268 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)... | inferred |
| 274 | 0x786270 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 275 | 0x786270 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 276 | 0x786270 | (unique, 0x3b200, 4) = phi((unique, 0x100019d8, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100019d8, 4), (unique, 0x3b200, 4) | inferred |
| 277 | 0x786270 | (unique, 0x100019d8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100019d8, 4) | (unique, 0x3b200, 4) | inferred |
| 278 | 0x786274 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10001a51, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10001a51, 8) | inferred |
| 279 | 0x786274 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x1c8, 4) | inferred |
| 280 | 0x786274 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x1c8, 4) | inferred |
| 281 | 0x786274 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x1c8, 4) | inferred |
| 282 | 0x786274 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1c8, 4) | inferred |
| 283 | 0x786274 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1c8, 4) | inferred |
| 284 | 0x786274 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1c8, 4) | inferred |
| 285 | 0x786274 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1c8, 4) | inferred |
| 286 | 0x786274 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1c8, 4) | inferred |
| 287 | 0x786274 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1c8, 4) | inferred |
| 288 | 0x786274 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1c8, 4) | inferred |
| 289 | 0x786274 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c8, 4) | inferred |
| 290 | 0x786274 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1c8, 4) | inferred |
| 291 | 0x786274 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1c8, 4) | inferred |
| 292 | 0x786274 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1c8, 4) | inferred |
| 293 | 0x786274 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1c8, 4) | inferred |
| 294 | 0x786274 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x1c8, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x1c8, 4) | inferred |
| 295 | 0x786274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 296 | 0x786274 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c8, 4) | inferred |
| 297 | 0x786274 | (unique, 0x10001a51, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a51, 8) | (register, 0x4000, 8) | inferred |
| 298 | 0x786278 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x786278 | (unique, 0x10000b1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b1d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x786278 | (unique, 0x10000b2d, 8) = ptrsub((unique, 0x10000b1d, 8), (const, 0x0, 8)) | (unique, 0x10000b2d, 8) | (unique, 0x10000b1d, 8), (const, 0x0, 8) | inferred |
| 301 | 0x786278 | (unique, 0x10000b3d, 8) = ptrsub((unique, 0x10000b2d, 8), (const, 0x0, 8)) | (unique, 0x10000b3d, 8) | (unique, 0x10000b2d, 8), (const, 0x0, 8) | inferred |
| 302 | 0x786278 | (unique, 0x10000b4d, 8) = ptrsub((unique, 0x10000b3d, 8), (const, 0x0, 8)) | (unique, 0x10000b4d, 8) | (unique, 0x10000b3d, 8), (const, 0x0, 8) | inferred |
| 303 | 0x786278 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b4d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4d, 8), (const, 0x8, 8) | inferred |
| 304 | 0x78627c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x78627c | (unique, 0x10000b65, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x10000b65, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 306 | 0x78627c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b65, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b65, 8), (const, 0x8, 8) | inferred |
| 307 | 0x786280 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 308 | 0x786288 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 309 | 0x786288 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x1de, 4) | inferred |
| 310 | 0x786288 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x1de, 4) | inferred |
| 311 | 0x786288 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x1de, 4) | inferred |
| 312 | 0x786288 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1de, 4) | inferred |
| 313 | 0x786288 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1de, 4) | inferred |
| 314 | 0x786288 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1de, 4) | inferred |
| 315 | 0x786288 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1de, 4) | inferred |
| 316 | 0x786288 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1de, 4) | inferred |
| 317 | 0x786288 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1de, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1de, 4) | inferred |
| 318 | 0x786288 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1de, 4) | inferred |
| 319 | 0x786288 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1de, 4) | inferred |
| 320 | 0x786288 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1de, 4) | inferred |
| 321 | 0x786288 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1de, 4) | inferred |
| 322 | 0x786288 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1de, 4) | inferred |
| 323 | 0x786288 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1de, 4) | inferred |
| 324 | 0x786288 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x1de, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x1de, 4) | inferred |
| 325 | 0x786288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 326 | 0x786288 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1de, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1de, 4) | inferred |
| 327 | 0x786290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 328 | 0x786290 | (unique, 0x10000bb5, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000bb5, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 329 | 0x786290 | (unique, 0x10000bc5, 8) = ptradd((unique, 0x10000bb5, 8), (register, 0x40d8, 8), (const, 0x2c, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x10000bb5, 8), (register, 0x40d8, 8), (const, 0x2c, 8) | inferred |
| 330 | 0x786290 | (unique, 0x10000bcd, 8) = ptrsub((unique, 0x10000bc5, 8), (const, 0x0, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x10000bc5, 8), (const, 0x0, 8) | inferred |
| 331 | 0x786290 | (unique, 0x10000bdd, 8) = ptrsub((unique, 0x10000bcd, 8), (const, 0x0, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x10000bcd, 8), (const, 0x0, 8) | inferred |
| 332 | 0x786290 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bdd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bdd, 8), (const, 0x8, 8) | inferred |
| 333 | 0x786294 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x7862a4 | (unique, 0x10000c1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000c1d, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 335 | 0x7862a4 | (unique, 0x10000c2d, 8) = ptradd((unique, 0x10000c1d, 8), (register, 0x40d8, 8), (const, 0x2c, 8)) | (unique, 0x10000c2d, 8) | (unique, 0x10000c1d, 8), (register, 0x40d8, 8), (const, 0x2c, 8) | inferred |
| 336 | 0x7862a4 | (unique, 0x10001904, 8) = ptrsub((unique, 0x10000c2d, 8), (const, 0x0, 8)) | (unique, 0x10001904, 8) | (unique, 0x10000c2d, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7862a4 | (unique, 0x1000190c, 8) = ptrsub((unique, 0x10001904, 8), (const, 0x0, 8)) | (unique, 0x1000190c, 8) | (unique, 0x10001904, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7862a4 | (unique, 0x10001914, 8) = ptrsub((unique, 0x1000190c, 8), (const, 0x0, 8)) | (unique, 0x10001914, 8) | (unique, 0x1000190c, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7862a4 | (unique, 0x1000191c, 8) = ptrsub((unique, 0x10000c2d, 8), (const, 0x0, 8)) | (unique, 0x1000191c, 8) | (unique, 0x10000c2d, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7862a4 | (unique, 0x10001924, 8) = ptrsub((unique, 0x1000191c, 8), (const, 0x0, 8)) | (unique, 0x10001924, 8) | (unique, 0x1000191c, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7862a4 | (unique, 0x1000192c, 8) = ptrsub((unique, 0x10001924, 8), (const, 0x4, 8)) | (unique, 0x1000192c, 8) | (unique, 0x10001924, 8), (const, 0x4, 8) | inferred |
| 342 | 0x7862a4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10001914, 8) | exact |
| 343 | 0x7862a4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000192c, 8) | exact |
| 344 | 0x7862a8 | (unique, 0x10000c45, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000c45, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 345 | 0x7862a8 | (unique, 0x10000c55, 8) = ptradd((unique, 0x10000c45, 8), (register, 0x40d8, 8), (const, 0x2c, 8)) | (unique, 0x10000c55, 8) | (unique, 0x10000c45, 8), (register, 0x40d8, 8), (const, 0x2c, 8) | inferred |
| 346 | 0x7862a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c55, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c55, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7862ac | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 348 | 0x7862b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x7862b8 | (unique, 0x10000c6d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c6d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7862b8 | (unique, 0x10000c7d, 8) = ptrsub((unique, 0x10000c6d, 8), (const, 0x0, 8)) | (unique, 0x10000c7d, 8) | (unique, 0x10000c6d, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7862b8 | (unique, 0x10000c8d, 8) = ptrsub((unique, 0x10000c7d, 8), (const, 0x0, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x10000c7d, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7862b8 | (unique, 0x10000c9d, 8) = ptrsub((unique, 0x10000c8d, 8), (const, 0x0, 8)) | (unique, 0x10000c9d, 8) | (unique, 0x10000c8d, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7862b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c9d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c9d, 8), (const, 0x18, 8) | inferred |
| 354 | 0x7862c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000cb5, 8) | exact |
| 355 | 0x7862c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 356 | 0x7862c4 | (unique, 0x10000cb5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000cb5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7862c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 358 | 0x7862c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x7862c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 360 | 0x7862cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 361 | 0x7862cc | (register, 0x5020, 4) = float_add((unique, 0x10001a59, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10001a59, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x7862cc | (unique, 0x10001a59, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001a59, 4) | (register, 0x4048, 4) | inferred |
| 363 | 0x7862d8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x7862d8 | (register, 0x5020, 4) = float_add((unique, 0x10001a5d, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10001a5d, 4), (unique, 0x176400, 4) | inferred |
| 365 | 0x7862d8 | (unique, 0x10001a5d, 4) = cast((register, 0x404c, 4)) | (unique, 0x10001a5d, 4) | (register, 0x404c, 4) | inferred |
| 366 | 0x7862dc | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 367 | 0x7862dc | (stack, 0xffffffffffffff24, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4) | inferred |
| 368 | 0x7862dc | (stack, 0xffffffffffffff20, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5020, 4) | inferred |
| 369 | 0x7862e4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 370 | 0x7862e4 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x176400, 4) | inferred |
| 371 | 0x7862ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 372 | 0x7862ec | (unique, 0x10000cd5, 8) = ptrsub((register, 0x4000, 8), (const, 0x93c, 8)) | (unique, 0x10000cd5, 8) | (register, 0x4000, 8), (const, 0x93c, 8) | inferred |
| 373 | 0x7862ec | (register, 0x4038, 8) = ptradd((unique, 0x10000cd5, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (register, 0x4038, 8) | (unique, 0x10000cd5, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 374 | 0x7862f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x7862f0 | (unique, 0x10000ced, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000ced, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 376 | 0x7862f0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ced, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ced, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 377 | 0x7862f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x7862f4 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x37, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x37, 8), (const, 0x4, 8) | inferred |
| 379 | 0x7862f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 380 | 0x7862f8 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 381 | 0x7862fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x7862fc | (unique, 0x10000d1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x93e, 8)) | (unique, 0x10000d1d, 8) | (register, 0x4000, 8), (const, 0x93e, 8) | inferred |
| 383 | 0x7862fc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000d1d, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d1d, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 384 | 0x786300 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | inferred |
| 385 | 0x786300 | (register, 0x4048, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 4) | (unique, 0x49f00, 1) | inferred |
| 386 | 0x786304 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 387 | 0x786304 | (unique, 0x10000d35, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x10000d35, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 388 | 0x786304 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000d35, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d35, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 389 | 0x78630c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 390 | 0x786310 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 391 | 0x786314 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 392 | 0x786314 | (unique, 0x3b200, 4) = phi((unique, 0x100019d0, 4), (unique, 0x100019d4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100019d0, 4), (unique, 0x100019d4, 4) | inferred |
| 393 | 0x786314 | (unique, 0x100019d0, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x100019d0, 4) | (unique, 0x5a100, 4) | inferred |
| 394 | 0x786314 | (unique, 0x100019d4, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100019d4, 4) | (unique, 0x59b00, 4) | inferred |
| 395 | 0x78631c | if ((unique, 0x100007f3, 1)) goto (ram, 0x786320, 1) |  | (ram, 0x786320, 1), (unique, 0x100007f3, 1) | inferred |
| 396 | 0x78631c | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 397 | 0x78631c | (unique, 0x100007f3, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x100007f3, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 398 | 0x78631c | (unique, 0x10001a0c, 4) = copy((register, 0x5180, 4)) | (unique, 0x10001a0c, 4) | (register, 0x5180, 4) | inferred |
| 399 | 0x786320 | (register, 0x5040, 4) = phi((unique, 0x10001a0c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10001a0c, 4), (register, 0x5040, 4) | inferred |
| 400 | 0x786324 | (ram, 0x31c7b0, 8)((unique, 0x10001a61, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5100, 4), (unique, 0x10001a69, 8), (unique, 0x10001a71, 8), (register, 0x5040, 4), (unique, 0x10000377, 4), (unique, 0x49300, 4), (register, 0x4038, 8), (unique, 0x3b200, 4)) |  | (ram, 0x31c7b0, 8), (unique, 0x10001a61, 8), (unique, 0x48f00, 4), ... | inferred |
| 401 | 0x786324 | (register, 0x4010, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4010, 4) | (unique, 0x4d400, 1) | inferred |
| 402 | 0x786324 | (unique, 0x10000377, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000377, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 403 | 0x786324 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x286, 4) | inferred |
| 404 | 0x786324 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x286, 4) | inferred |
| 405 | 0x786324 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x286, 4) | inferred |
| 406 | 0x786324 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x286, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x286, 4) | inferred |
| 407 | 0x786324 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x286, 4) | inferred |
| 408 | 0x786324 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x286, 4) | inferred |
| 409 | 0x786324 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x286, 4) | inferred |
| 410 | 0x786324 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x286, 4) | inferred |
| 411 | 0x786324 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x286, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x286, 4) | inferred |
| 412 | 0x786324 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x286, 4) | inferred |
| 413 | 0x786324 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x286, 4) | inferred |
| 414 | 0x786324 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x286, 4) | inferred |
| 415 | 0x786324 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x286, 4) | inferred |
| 416 | 0x786324 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x286, 4) | inferred |
| 417 | 0x786324 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x286, 4) | inferred |
| 418 | 0x786324 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x286, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x286, 4) | inferred |
| 419 | 0x786324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x286, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x286, 4) | inferred |
| 420 | 0x786324 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x286, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x286, 4) | inferred |
| 421 | 0x786324 | (unique, 0x10001a61, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001a61, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 422 | 0x786324 | (unique, 0x10001a69, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001a69, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x786324 | (unique, 0x10001a71, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001a71, 8) | (register, 0x4020, 8) | inferred |
| 424 | 0x786328 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 425 | 0x78632c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 426 | 0x786330 | if ((register, 0x108, 1)) goto (ram, 0x786218, 1) |  | (ram, 0x786218, 1), (register, 0x108, 1) | inferred |
| 427 | 0x786330 | (unique, 0x100019f4, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100019f4, 8) | (register, 0x40c0, 8) | inferred |
| 428 | 0x786334 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 429 | 0x786334 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 430 | 0x786334 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 431 | 0x786334 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 432 | 0x786334 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 433 | 0x786334 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 434 | 0x786334 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 435 | 0x786334 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 436 | 0x786334 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 437 | 0x786334 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 438 | 0x786334 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 439 | 0x786334 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 440 | 0x786334 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 441 | 0x786334 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 442 | 0x786334 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 443 | 0x786334 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 444 | 0x786334 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 445 | 0x786334 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 446 | 0x786338 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 447 | 0x786338 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x29e, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x29e, 4) | inferred |
| 448 | 0x786338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29e, 4) | inferred |
| 449 | 0x786338 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29e, 4) | inferred |
| 450 | 0x786338 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a8, 8) | inferred |
| 451 | 0x78633c | (ram, 0x786c20, 8)((register, 0x4000, 8)) |  | (ram, 0x786c20, 8), (register, 0x4000, 8) | inferred |
| 452 | 0x78633c | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x2a0, 4) | inferred |
| 453 | 0x78633c | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x2a0, 4) | inferred |
| 454 | 0x78633c | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x2a0, 4) | inferred |
| 455 | 0x78633c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x2a0, 4) | inferred |
| 456 | 0x78633c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x2a0, 4) | inferred |
| 457 | 0x78633c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x2a0, 4) | inferred |
| 458 | 0x78633c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x2a0, 4) | inferred |
| 459 | 0x78633c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x2a0, 4) | inferred |
| 460 | 0x78633c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x2a0, 4) | inferred |
| 461 | 0x78633c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2a0, 4) | inferred |
| 462 | 0x78633c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2a0, 4) | inferred |
| 463 | 0x78633c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2a0, 4) | inferred |
| 464 | 0x78633c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2a0, 4) | inferred |
| 465 | 0x78633c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2a0, 4) | inferred |
| 466 | 0x78633c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2a0, 4) | inferred |
| 467 | 0x78633c | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x2a0, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x2a0, 4) | inferred |
| 468 | 0x78633c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a0, 4) | inferred |
| 469 | 0x78633c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a0, 4) | inferred |
| 470 | 0x786340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x786340 | (unique, 0x10000d4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d4d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x786340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d4d, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d4d, 8), (const, 0x568, 8) | inferred |
| 473 | 0x786344 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 474 | 0x786344 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 475 | 0x786344 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 476 | 0x786344 | if ((unique, 0x30c00, 1)) goto (ram, 0x7863a0, 1) |  | (ram, 0x7863a0, 1), (unique, 0x30c00, 1) | inferred |
| 477 | 0x786344 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 478 | 0x786348 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 479 | 0x786348 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 480 | 0x786348 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 481 | 0x786348 | if ((unique, 0x30c00, 1)) goto (ram, 0x7863a0, 1) |  | (ram, 0x7863a0, 1), (unique, 0x30c00, 1) | inferred |
| 482 | 0x78634c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x78634c | (unique, 0x10000d65, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d65, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x78634c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d65, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d65, 8), (const, 0x4a8, 8) | inferred |
| 485 | 0x786350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x786350 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 487 | 0x786354 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 488 | 0x786354 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 489 | 0x786354 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 490 | 0x786354 | if ((unique, 0x30c00, 1)) goto (ram, 0x7863a0, 1) |  | (ram, 0x7863a0, 1), (unique, 0x30c00, 1) | inferred |
| 491 | 0x786358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x786358 | (unique, 0x10000d85, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d85, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x786358 | (unique, 0x10000d95, 8) = ptrsub((unique, 0x10000d85, 8), (const, 0x0, 8)) | (unique, 0x10000d95, 8) | (unique, 0x10000d85, 8), (const, 0x0, 8) | inferred |
| 494 | 0x786358 | (unique, 0x10000da5, 8) = ptrsub((unique, 0x10000d95, 8), (const, 0x0, 8)) | (unique, 0x10000da5, 8) | (unique, 0x10000d95, 8), (const, 0x0, 8) | inferred |
| 495 | 0x786358 | (unique, 0x10000db5, 8) = ptrsub((unique, 0x10000da5, 8), (const, 0x0, 8)) | (unique, 0x10000db5, 8) | (unique, 0x10000da5, 8), (const, 0x0, 8) | inferred |
| 496 | 0x786358 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000db5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000db5, 8), (const, 0x18, 8) | inferred |
| 497 | 0x78635c | (unique, 0x10000dcd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dcd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x78635c | (unique, 0x10001934, 8) = ptrsub((unique, 0x10000dcd, 8), (const, 0x0, 8)) | (unique, 0x10001934, 8) | (unique, 0x10000dcd, 8), (const, 0x0, 8) | inferred |
| 499 | 0x78635c | (unique, 0x1000193c, 8) = ptrsub((unique, 0x10001934, 8), (const, 0x68, 8)) | (unique, 0x1000193c, 8) | (unique, 0x10001934, 8), (const, 0x68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -600 | local_258 | undefined4 | local | 0 | 0 | 0 |
| -592 | local_250 | undefined1 | local | 0 | 0 | 0 |
| -584 | local_248 | undefined1 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined1 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined1 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined1 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined1 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined4 | local | 0 | 0 | 0 |
| -524 | local_20c | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 64 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x7860c8\n0x786110"]
    BB1["Block 1\n0x786114\n0x786164"]
    BB2["Block 2\n0x786164\n0x786164"]
    BB3["Block 3\n0x786168\n0x7861b4"]
    BB4["Block 4\n0x7861b4\n0x7861b4"]
    BB5["Block 5\n0x7861b8\n0x7861c0"]
    BB6["Block 6\n0x7861c4\n0x7861cc"]
    BB7["Block 7\n0x7861d0\n0x78620c"]
    BB8["Block 8\n0x78620c\n0x78620c"]
    BB9["Block 9\n0x78620c\n0x786214"]
    BB10["Block 10\n0x786218\n0x786218"]
    BB11["Block 11\n0x786244\n0x78624c"]
    BB12["Block 12\n0x786250\n0x786258"]
    BB13["Block 13\n0x78625c\n0x786260"]
    BB14["Block 14\n0x786264\n0x786264"]
    BB15["Block 15\n0x78621c\n0x786224"]
    BB16["Block 16\n0x786228\n0x786230"]
    BB17["Block 17\n0x786234\n0x786238"]
    BB18["Block 18\n0x78623c\n0x786240"]
    BB19["Block 19\n0x786268\n0x786270"]
    BB20["Block 20\n0x786270\n0x786270"]
    BB21["Block 21\n0x786270\n0x786314"]
    BB22["Block 22\n0x786314\n0x786314"]
    BB23["Block 23\n0x786314\n0x78631c"]
    BB24["Block 24\n0x78631c\n0x78631c"]
    BB25["Block 25\n0x786320\n0x786330"]
    BB26["Block 26\n0x786334\n0x786344"]
    BB27["Block 27\n0x786348\n0x786348"]
    BB28["Block 28\n0x78634c\n0x786354"]
    BB29["Block 29\n0x786358\n0x786394"]
    BB30["Block 30\n0x786398\n0x78639c"]
    BB31["Block 31\n0x7863a0\n0x7863b0"]
    BB32["Block 32\n0x7863b4\n0x7863c4"]
    BB33["Block 33\n0x7863c8\n0x7863cc"]
    BB34["Block 34\n0x7863d0\n0x78641c"]
    BB35["Block 35\n0x7864ac\n0x786534"]
    BB36["Block 36\n0x786420\n0x7864a8"]
    BB37["Block 37\n0x786538\n0x786550"]
    BB38["Block 38\n0x786550\n0x786550"]
    BB39["Block 39\n0x786550\n0x7865cc"]
    BB40["Block 40\n0x7865d0\n0x78665c"]
    BB41["Block 41\n0x786660\n0x786668"]
    BB42["Block 42\n0x78666c\n0x7866ec"]
    BB43["Block 43\n0x7866f0\n0x7866f8"]
    BB44["Block 44\n0x7866fc\n0x786704"]
    BB45["Block 45\n0x786708\n0x786788"]
    BB46["Block 46\n0x78678c\n0x786790"]
    BB47["Block 47\n0x786794\n0x786894"]
    BB48["Block 48\n0x786898\n0x7868c0"]
    BB49["Block 49\n0x786924\n0x786934"]
    BB50["Block 50\n0x7868c4\n0x786920"]
    BB51["Block 51\n0x786938\n0x78693c"]
    BB52["Block 52\n0x786940\n0x786944"]
    BB53["Block 53\n0x786948\n0x78694c"]
    BB54["Block 54\n0x786950\n0x7869d0"]
    BB55["Block 55\n0x7869dc\n0x786a38"]
    BB56["Block 56\n0x786a64\n0x786a6c"]
    BB57["Block 57\n0x786a3c\n0x786a60"]
    BB58["Block 58\n0x786a70\n0x786af4"]
    BB59["Block 59\n0x786b20\n0x786b28"]
    BB60["Block 60\n0x786af8\n0x786b1c"]
    BB61["Block 61\n0x786b2c\n0x786b5c"]
    BB62["Block 62\n0x786b60\n0x786be8"]
    BB63["Block 63\n0x786bec\n0x786c1c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB10
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7860c8 | 0x786110 | 0 | 2 |
| 1 | 0x786114 | 0x786164 | 1 | 2 |
| 2 | 0x786164 | 0x786164 | 1 | 1 |
| 3 | 0x786168 | 0x7861b4 | 2 | 2 |
| 4 | 0x7861b4 | 0x7861b4 | 1 | 1 |
| 5 | 0x7861b8 | 0x7861c0 | 2 | 1 |
| 6 | 0x7861c4 | 0x7861cc | 2 | 2 |
| 7 | 0x7861d0 | 0x78620c | 1 | 2 |
| 8 | 0x78620c | 0x78620c | 1 | 1 |
| 9 | 0x78620c | 0x786214 | 2 | 1 |
| 10 | 0x786218 | 0x786218 | 2 | 2 |
| 11 | 0x786244 | 0x78624c | 1 | 2 |
| 12 | 0x786250 | 0x786258 | 1 | 2 |
| 13 | 0x78625c | 0x786260 | 1 | 1 |
| 14 | 0x786264 | 0x786264 | 2 | 1 |
| 15 | 0x78621c | 0x786224 | 1 | 2 |
| 16 | 0x786228 | 0x786230 | 1 | 2 |
| 17 | 0x786234 | 0x786238 | 1 | 1 |
| 18 | 0x78623c | 0x786240 | 2 | 1 |
| 19 | 0x786268 | 0x786270 | 4 | 2 |
| 20 | 0x786270 | 0x786270 | 1 | 1 |
| 21 | 0x786270 | 0x786314 | 2 | 2 |
| 22 | 0x786314 | 0x786314 | 1 | 1 |
| 23 | 0x786314 | 0x78631c | 2 | 2 |
| 24 | 0x78631c | 0x78631c | 1 | 1 |
| 25 | 0x786320 | 0x786330 | 2 | 2 |
| 26 | 0x786334 | 0x786344 | 2 | 2 |
| 27 | 0x786348 | 0x786348 | 1 | 2 |
| 28 | 0x78634c | 0x786354 | 1 | 2 |
| 29 | 0x786358 | 0x786394 | 1 | 2 |
| 30 | 0x786398 | 0x78639c | 1 | 1 |
| 31 | 0x7863a0 | 0x7863b0 | 5 | 2 |
| 32 | 0x7863b4 | 0x7863c4 | 1 | 2 |
| 33 | 0x7863c8 | 0x7863cc | 1 | 2 |
| 34 | 0x7863d0 | 0x78641c | 1 | 2 |
| 35 | 0x7864ac | 0x786534 | 1 | 1 |
| 36 | 0x786420 | 0x7864a8 | 1 | 1 |
| 37 | 0x786538 | 0x786550 | 2 | 2 |
| 38 | 0x786550 | 0x786550 | 1 | 1 |
| 39 | 0x786550 | 0x7865cc | 2 | 1 |
| 40 | 0x7865d0 | 0x78665c | 4 | 2 |
| 41 | 0x786660 | 0x786668 | 1 | 2 |
| 42 | 0x78666c | 0x7866ec | 2 | 1 |
| 43 | 0x7866f0 | 0x7866f8 | 2 | 2 |
| 44 | 0x7866fc | 0x786704 | 1 | 2 |
| 45 | 0x786708 | 0x786788 | 2 | 1 |
| 46 | 0x78678c | 0x786790 | 2 | 2 |
| 47 | 0x786794 | 0x786894 | 1 | 2 |
| 48 | 0x786898 | 0x7868c0 | 1 | 2 |
| 49 | 0x786924 | 0x786934 | 1 | 1 |
| 50 | 0x7868c4 | 0x786920 | 1 | 1 |
| 51 | 0x786938 | 0x78693c | 2 | 1 |
| 52 | 0x786940 | 0x786944 | 2 | 1 |
| 53 | 0x786948 | 0x78694c | 2 | 2 |
| 54 | 0x786950 | 0x7869d0 | 1 | 1 |
| 55 | 0x7869dc | 0x786a38 | 2 | 2 |
| 56 | 0x786a64 | 0x786a6c | 1 | 1 |
| 57 | 0x786a3c | 0x786a60 | 1 | 1 |
| 58 | 0x786a70 | 0x786af4 | 2 | 2 |
| 59 | 0x786b20 | 0x786b28 | 1 | 1 |
| 60 | 0x786af8 | 0x786b1c | 1 | 1 |
| 61 | 0x786b2c | 0x786b5c | 2 | 2 |
| 62 | 0x786b60 | 0x786be8 | 1 | 1 |
| 63 | 0x786bec | 0x786c1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x7860c8\n0x786113"]
    BB1["Block 1\n0x786114\n0x7861c3"]
    BB2["Block 2\n0x7861c4\n0x7861cf"]
    BB3["Block 3\n0x7861d0\n0x786217"]
    BB4["Block 4\n0x786218\n0x78621b"]
    BB5["Block 5\n0x78621c\n0x786227"]
    BB6["Block 6\n0x786228\n0x786233"]
    BB7["Block 7\n0x786234\n0x78623b"]
    BB8["Block 8\n0x78623c\n0x786243"]
    BB9["Block 9\n0x786244\n0x78624f"]
    BB10["Block 10\n0x786250\n0x78625b"]
    BB11["Block 11\n0x78625c\n0x786263"]
    BB12["Block 12\n0x786264\n0x786267"]
    BB13["Block 13\n0x786268\n0x786333"]
    BB14["Block 14\n0x786334\n0x786347"]
    BB15["Block 15\n0x786348\n0x78634b"]
    BB16["Block 16\n0x78634c\n0x786357"]
    BB17["Block 17\n0x786358\n0x786397"]
    BB18["Block 18\n0x786398\n0x78639f"]
    BB19["Block 19\n0x7863a0\n0x7863b3"]
    BB20["Block 20\n0x7863b4\n0x7863c7"]
    BB21["Block 21\n0x7863c8\n0x7863cf"]
    BB22["Block 22\n0x7863d0\n0x78641f"]
    BB23["Block 23\n0x786420\n0x7864ab"]
    BB24["Block 24\n0x7864ac\n0x786537"]
    BB25["Block 25\n0x786538\n0x7865cf"]
    BB26["Block 26\n0x7865d0\n0x78665f"]
    BB27["Block 27\n0x786660\n0x78666b"]
    BB28["Block 28\n0x78666c\n0x7866ef"]
    BB29["Block 29\n0x7866f0\n0x7866fb"]
    BB30["Block 30\n0x7866fc\n0x786707"]
    BB31["Block 31\n0x786708\n0x78678b"]
    BB32["Block 32\n0x78678c\n0x786793"]
    BB33["Block 33\n0x786794\n0x786897"]
    BB34["Block 34\n0x786898\n0x7868c3"]
    BB35["Block 35\n0x7868c4\n0x786923"]
    BB36["Block 36\n0x786924\n0x786937"]
    BB37["Block 37\n0x786938\n0x78693f"]
    BB38["Block 38\n0x786940\n0x786947"]
    BB39["Block 39\n0x786948\n0x78694f"]
    BB40["Block 40\n0x786950\n0x7869d3"]
    BB41["Block 41\n0x7869d4\n0x7869db"]
    BB42["Block 42\n0x7869dc\n0x786a3b"]
    BB43["Block 43\n0x786a3c\n0x786a63"]
    BB44["Block 44\n0x786a64\n0x786a6f"]
    BB45["Block 45\n0x786a70\n0x786af7"]
    BB46["Block 46\n0x786af8\n0x786b1f"]
    BB47["Block 47\n0x786b20\n0x786b2b"]
    BB48["Block 48\n0x786b2c\n0x786b5f"]
    BB49["Block 49\n0x786b60\n0x786beb"]
    BB50["Block 50\n0x786bec\n0x786c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7860c8 | 0x786113 | 19 |
| 1 | 0x786114 | 0x7861c3 | 44 |
| 2 | 0x7861c4 | 0x7861cf | 3 |
| 3 | 0x7861d0 | 0x786217 | 18 |
| 4 | 0x786218 | 0x78621b | 1 |
| 5 | 0x78621c | 0x786227 | 3 |
| 6 | 0x786228 | 0x786233 | 3 |
| 7 | 0x786234 | 0x78623b | 2 |
| 8 | 0x78623c | 0x786243 | 2 |
| 9 | 0x786244 | 0x78624f | 3 |
| 10 | 0x786250 | 0x78625b | 3 |
| 11 | 0x78625c | 0x786263 | 2 |
| 12 | 0x786264 | 0x786267 | 1 |
| 13 | 0x786268 | 0x786333 | 51 |
| 14 | 0x786334 | 0x786347 | 5 |
| 15 | 0x786348 | 0x78634b | 1 |
| 16 | 0x78634c | 0x786357 | 3 |
| 17 | 0x786358 | 0x786397 | 16 |
| 18 | 0x786398 | 0x78639f | 2 |
| 19 | 0x7863a0 | 0x7863b3 | 5 |
| 20 | 0x7863b4 | 0x7863c7 | 5 |
| 21 | 0x7863c8 | 0x7863cf | 2 |
| 22 | 0x7863d0 | 0x78641f | 20 |
| 23 | 0x786420 | 0x7864ab | 35 |
| 24 | 0x7864ac | 0x786537 | 35 |
| 25 | 0x786538 | 0x7865cf | 38 |
| 26 | 0x7865d0 | 0x78665f | 36 |
| 27 | 0x786660 | 0x78666b | 3 |
| 28 | 0x78666c | 0x7866ef | 33 |
| 29 | 0x7866f0 | 0x7866fb | 3 |
| 30 | 0x7866fc | 0x786707 | 3 |
| 31 | 0x786708 | 0x78678b | 33 |
| 32 | 0x78678c | 0x786793 | 2 |
| 33 | 0x786794 | 0x786897 | 65 |
| 34 | 0x786898 | 0x7868c3 | 11 |
| 35 | 0x7868c4 | 0x786923 | 24 |
| 36 | 0x786924 | 0x786937 | 5 |
| 37 | 0x786938 | 0x78693f | 2 |
| 38 | 0x786940 | 0x786947 | 2 |
| 39 | 0x786948 | 0x78694f | 2 |
| 40 | 0x786950 | 0x7869d3 | 33 |
| 41 | 0x7869d4 | 0x7869db | 2 |
| 42 | 0x7869dc | 0x786a3b | 24 |
| 43 | 0x786a3c | 0x786a63 | 10 |
| 44 | 0x786a64 | 0x786a6f | 3 |
| 45 | 0x786a70 | 0x786af7 | 34 |
| 46 | 0x786af8 | 0x786b1f | 10 |
| 47 | 0x786b20 | 0x786b2b | 3 |
| 48 | 0x786b2c | 0x786b5f | 13 |
| 49 | 0x786b60 | 0x786beb | 35 |
| 50 | 0x786bec | 0x786c1f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 10 | 19 |
| 23 | 24 |
| 23 | 25 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 26 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 47 | 52 |
| 46 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 55 | 58 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 61 | 62 |
| 61 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c1f0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31c7b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x786c20, 8) |
| call_arg | callee: (ram, 0x31f4b0, 8) |
| call_arg | callee: (ram, 0x321200, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x323a80, 8) |
| call_arg | callee: (ram, 0x32b1c0, 8) |
| call_arg | callee: (ram, 0x330b20, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x328730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x328730, 8) |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    GetColModel_callee["GetColModel"]
    PreRender -->|"call"| GetColModel_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    GetColModel_callee["GetColModel"]
    PreRender -->|"call"| GetColModel_callee
    sinf_callee["sinf"]
    PreRender -->|"call"| sinf_callee
    AddSingleWheelParticles_callee["AddSingleWheelParticles"]
    PreRender -->|"call"| AddSingleWheelParticles_callee
    CalculateLeanMatrix_callee["CalculateLeanMatrix"]
    PreRender -->|"call"| CalculateLeanMatrix_callee
    AddExhaustParticles_callee["AddExhaustParticles"]
    PreRender -->|"call"| AddExhaustParticles_callee
    AddDamagedVehicleParticles_callee["AddDamagedVehicleParticles"]
    PreRender -->|"call"| AddDamagedVehicleParticles_callee
    RegisterCorona_callee["RegisterCorona"]
    PreRender -->|"call"| RegisterCorona_callee
    RegisterCorona_callee["RegisterCorona"]
    PreRender -->|"call"| RegisterCorona_callee
    AddLight_callee["AddLight"]
    PreRender -->|"call"| AddLight_callee
    DoVehicleLights_callee["DoVehicleLights"]
    PreRender -->|"call"| DoVehicleLights_callee
    StoreShadowForVehicle_callee["StoreShadowForVehicle"]
    PreRender -->|"call"| StoreShadowForVehicle_callee
    sinf_callee["sinf"]
    PreRender -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PreRender -->|"call"| cosf_callee
    Multiply3x3_callee["Multiply3x3"]
    PreRender -->|"call"| Multiply3x3_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    GetSpeed_callee["GetSpeed"]
    PreRender -->|"call"| GetSpeed_callee
    ProcessWheelRotation_callee["ProcessWheelRotation"]
    PreRender -->|"call"| ProcessWheelRotation_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    GetSpeed_callee["GetSpeed"]
    PreRender -->|"call"| GetSpeed_callee
    ProcessWheelRotation_callee["ProcessWheelRotation"]
    PreRender -->|"call"| ProcessWheelRotation_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetUnity_callee["SetUnity"]
    PreRender -->|"call"| SetUnity_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    sinf_callee["sinf"]
    PreRender -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PreRender -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    PreRender -->|"call"| Normalise_callee
    Set_callee["Set"]
    PreRender -->|"call"| Set_callee
    Get_callee["Get"]
    PreRender -->|"call"| Get_callee
    Update_callee["Update"]
    PreRender -->|"call"| Update_callee
    SetUnity_callee["SetUnity"]
    PreRender -->|"call"| SetUnity_callee
    operator__callee["operator*"]
    PreRender -->|"call"| operator__callee
    operator__callee["operator="]
    PreRender -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetUnity_callee["SetUnity"]
    PreRender -->|"call"| SetUnity_callee
    operator__callee["operator*"]
    PreRender -->|"call"| operator__callee
    operator__callee["operator="]
    PreRender -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    PreRender -->|"call"| SetTranslate_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
    asinf_callee["asinf"]
    PreRender -->|"call"| asinf_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    sinf_callee["sinf"]
    PreRender -->|"call"| sinf_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    sinf_callee["sinf"]
    PreRender -->|"call"| sinf_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    cosf_callee["cosf"]
    PreRender -->|"call"| cosf_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    RotateY_callee["RotateY"]
    PreRender -->|"call"| RotateY_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CVehicle` | `0x31c1f0` | `0x7860f8` | No | Yes | PreRender |
| `GetColModel` | `CEntity` | `0x324040` | `0x786100` | No | Yes | GetColModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x786120` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x786140` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x786194` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x786274` | No | Yes | GetColModel |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x786288` | No | Yes | sinf |
| `AddSingleWheelParticles` | `CVehicle` | `0x31c7b0` | `0x786324` | No | Yes | AddSingleWheelParticles |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` | `0x78633c` | No | No |  |
| `AddExhaustParticles` | `CVehicle` | `0x31f4b0` | `0x78639c` | No | Yes | AddExhaustParticles |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x321200` | `0x7863a4` | No | Yes | AddDamagedVehicleParticles |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7864a4` | No | Yes | RegisterCorona |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x786530` | No | Yes | RegisterCorona |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7865cc` | No | Yes | AddLight |
| `DoVehicleLights` | `CVehicle` | `0x32b1c0` | `0x7865dc` | No | Yes | DoVehicleLights |
| `StoreShadowForVehicle` | `CShadows` | `0x330b20` | `0x7865e8` | No | Yes | StoreShadowForVehicle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78660c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x786618` | No | Yes | cosf |
| `Multiply3x3` | `—` | `0x31b400` | `0x786630` | No | Yes | Multiply3x3 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x786688` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7866a8` | No | Yes | GetSpeed |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x7866d0` | No | Yes | ProcessWheelRotation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x786724` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x786744` | No | Yes | GetSpeed |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x78676c` | No | Yes | ProcessWheelRotation |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7867a0` | No | Yes | Attach |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x7867c0` | No | Yes | SetUnity |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7867c8` | No | Yes | UpdateRW |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7867ec` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7867f8` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x78680c` | No | Yes | Normalise |
| `Set` | `CQuaternion` | `0x32e5a0` | `0x786820` | No | Yes | Set |
| `Get` | `CQuaternion` | `0x31ba00` | `0x78682c` | No | Yes | Get |
| `Update` | `CMatrix` | `0x324540` | `0x786834` | No | Yes | Update |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x78683c` | No | Yes | SetUnity |
| `operator*` | `—` | `0x325af0` | `0x78684c` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x786858` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x786860` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78688c` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7868a4` | No | Yes | Attach |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x7868c8` | No | Yes | SetUnity |
| `operator*` | `—` | `0x325af0` | `0x7868d8` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x7868e4` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7868ec` | No | Yes | ~CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x786934` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78693c` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x786944` | No | Yes | ~CMatrix |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x786964` | No | Yes | asinf |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78697c` | No | Yes | Attach |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x7869a0` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7869cc` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7869ec` | No | Yes | Attach |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x786a40` | No | Yes | sinf |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x786a5c` | No | Yes | SetRotate |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x786a6c` | No | Yes | SetRotateX |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x786a9c` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x786ab0` | No | Yes | Attach |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x786ac4` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x786ad8` | No | Yes | Attach |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x786afc` | No | Yes | sinf |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x786b18` | No | Yes | SetRotate |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x786b28` | No | Yes | SetRotateX |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x786b54` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x786b6c` | No | Yes | Attach |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x786b90` | No | Yes | cosf |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x786bb0` | No | Yes | SetRotateX |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x786bbc` | No | Yes | RotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x786be8` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x786bf0` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884cd8` | — | — | INDIRECTION | No | Yes |
| `0x903ae8` | — | — | DATA | No | Yes |
| `0x93bed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CBike::PreRender | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
