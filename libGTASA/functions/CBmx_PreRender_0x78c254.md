# Function: `PreRender`

> **Qualified Name:** `CBmx::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78c254` |
| **Signature** | `void PreRender(CBmx * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 613 |
| **Body Range** | `0x78c254` .. `0x78cbe7` |

## Function Metadata

**Comment:**

Bmx.cpp:886
DWARF DIE: 10fb30c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CBmx * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78c254
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void PreRender(CBmx * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: AddSingleWheelParticles @ 0x31c7b0 | CVehicle
 * CALLEE: CalculateLeanMatrix @ 0x32bb80 | CBike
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
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * TYPE: bool * | bool
 * TYPE: CColModel * | CColModel
 * TYPE: RwFrame * | RwFrame
 * TYPE: CColLine * | CColLine
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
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
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: eSkidmarkType * | eSkidmarkType
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CBmx * | CBmx
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CColPoint * | CColPoint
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */
/* Bmx.cpp:886
   DWARF DIE: 10fb30c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CBmx * this) */

void __thiscall CBmx::PreRender(CBmx *this)

{
  uint32 nOptionFlags;
  undefined1[12] auVar1 [12];
  undefined1[12] auVar2 [12];
  CColPoint *pCVar3;
  CColModel *pCVar4;
  CColModel *pCVar5;
  bool *pBloody;
  CColLine *pCVar6;
  RwFrame *pRVar7;
  undefined4 uVar8;
  undefined4 uVar10;
  CMatrix *pCVar9;
  long lVar11;
  CBaseModelInfo *pCVar12;
  CCollisionData *pCVar13;
  eSkidmarkType *peVar14;
  long lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float __x;
  CVector CVar25;
  RwV3d local_210;
  CQuaternion CStack_200;
  RwMatrix RStack_1f0;
  CMatrix CStack_1b0;
  RwV3d local_160;
  CVector local_150;
  CVector local_140;
  CMatrix CStack_130;
  CMatrix local_e0;
  
                    /* Unresolved local var: bool bMoveWheels@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: CVector vecWheelSpeed@[???]
                       Unresolved local var: CVector vecFrontForward@[???]
                       Unresolved local var: CVector vecRearForward@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector vecWheelOffset@[???] */
  CVehicle::PreRender((CVehicle *)this);
  pCVar4 = CEntity::GetColModel((CEntity *)this);
  pCVar13 = pCVar4->m_pColData;
  if (((this->super_CBike).super_CVehicle.m_nVehicleFlags.field_0x3 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: float ratio@[???] */
    (*(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x35])(this);
    fVar17 = (this->super_CBike).m_fSuspensionLength[0];
    fVar20 = (float)NEON_fminnm((this->super_CBike).m_aWheelRatios[1],
                                (this->super_CBike).m_aWheelRatios[0]);
    fVar21 = (((pCVar13->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z;
    fVar18 = 1.0 - fVar17 / (this->super_CBike).m_fLineLength[0];
    fVar22 = (this->super_CBike).m_aWheelSuspensionHeights[0];
    fVar18 = (fVar20 - fVar18) / (1.0 - fVar18);
    fVar17 = fVar21 - fVar18 * fVar17;
    if (fVar18 <= 0.0) {
      fVar17 = fVar21;
    }
    (this->super_CBike).m_aWheelSuspensionHeights[0] = fVar22 + (fVar17 - fVar22) * 0.75;
    fVar21 = (this->super_CBike).m_fSuspensionLength[2];
    fVar17 = 1.0 - fVar21 / (this->super_CBike).m_fLineLength[2];
    fVar18 = (float)NEON_fminnm((this->super_CBike).m_aWheelRatios[3],
                                (this->super_CBike).m_aWheelRatios[2]);
    fVar22 = (pCVar13->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z;
    fVar20 = (this->super_CBike).m_aWheelSuspensionHeights[1];
    fVar18 = (fVar18 - fVar17) / (1.0 - fVar17);
    fVar17 = fVar22 - fVar18 * fVar21;
    if (fVar18 <= 0.0) {
      fVar17 = fVar22;
    }
    (this->super_CBike).m_aWheelSuspensionHeights[1] = fVar20 + (fVar17 - fVar20) * 0.75;
  }
  if ((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info < 0x20) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fOutsideVector@[???]
                       Unresolved local var: float fTempSpeed@[???]
                       Unresolved local var: int32 nExtendToLine@[???]
                       Unresolved local var: int32 nUseWheelLine@[???]
                       Unresolved local var: uint32 nWheelParticleFlags@[???]
                       Unresolved local var: CVector vecWheelColPoint@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar17 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar18 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar20 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    lVar11 = 0;
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline float Sqrt(float f) */
    peVar14 = (this->super_CBike).aWheelSkidmarkType;
    do {
                    /* Begin: lexical_block_3_1_0
                       Unresolved local var: float fTyreTouchSide@[???]
                       Unresolved local var: CVector vecRearWheelColPoint@[???] */
      if (lVar11 == 0) {
        if (((this->super_CBike).m_aRatioHistory[0] < 1.0) ||
           (1.0 <= (this->super_CBike).m_aRatioHistory[1])) {
          lVar15 = 0;
        }
        else {
          lVar15 = 1;
        }
LAB_0078c3f4:
        uVar16 = 4;
      }
      else {
        if (((this->super_CBike).m_aRatioHistory[3] < 1.0) ||
           (1.0 <= (this->super_CBike).m_aRatioHistory[2])) {
          lVar15 = 3;
        }
        else {
          lVar15 = 2;
        }
        if ((this->super_CBike).m_aWheelState[1] == WS_LOCKED) goto LAB_0078c3f4;
        uVar16 = 0;
      }
      pCVar5 = CEntity::GetColModel((CEntity *)this);
      fVar21 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      fVar24 = (this->super_CBike).RideAnimData.m_fLeanAngle;
                    /* Begin: inline float Sin(float f) */
      fVar22 = sinf(fVar24);
      fVar22 = fVar21 * 0.8 * fVar22;
      pCVar3 = (this->super_CBike).m_aWheelColPoints + lVar15;
      uVar8 = (pCVar3->m_vecPosition).super_RwV3d.x;
      uVar10 = (pCVar3->m_vecPosition).super_RwV3d.y;
      pCVar9 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
               m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_e0.yx = (float)uVar10 + pCVar9->yx * fVar22;
      local_e0.xx = (float)uVar8 + pCVar9->xx * fVar22;
      local_e0.zx = (this->super_CBike).m_aWheelColPoints[lVar15].m_vecPosition.super_RwV3d.z +
                    pCVar9->zx * fVar22;
      pBloody = (this->super_CBike).bWheelBloody + lVar11;
      nOptionFlags = uVar16 | *pBloody;
      if ((this->super_CBike).bMoreSkidMarks[lVar11] != false) {
        nOptionFlags = nOptionFlags | 2;
      }
      fVar21 = -1.0;
      if (fVar24 <= 0.0) {
        fVar21 = 1.0;
      }
      CVehicle::AddSingleWheelParticles
                ((CVehicle *)this,peVar14[0x37],(uint)(this->super_CBike).m_nWheelStatus[lVar11],
                 (this->super_CBike).m_aRatioHistory[lVar15],
                 SQRT(fVar18 * fVar18 + fVar17 * fVar17 + fVar20 * fVar20),
                 (CColPoint *)&(this->super_CBike).m_aWheelColPoints[lVar15].m_vecPosition,
                 (CVector *)&local_e0,fVar21,(int32)lVar11,*peVar14,pBloody,nOptionFlags);
      lVar11 = lVar11 + 1;
      peVar14 = peVar14 + 1;
    } while (lVar11 != 2);
  }
  (this->super_CBike).m_bLeanMatrix = false;
  CBike::CalculateLeanMatrix(&this->super_CBike);
  CShadows::StoreShadowForVehicle((CVehicle *)this,VEHICLE_SHADOW_BIKE);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_130.m_pRwMat = (RwMatrix *)0x0;
  CStack_130.m_owner = 0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar18 = (this->super_CBike).super_CVehicle.m_fSteerAngle;
  pCVar12 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline float Sin(float f) */
  fVar17 = sinf(fVar18);
                    /* Begin: inline float Cos(float f) */
  local_e0.yx = cosf(fVar18);
  local_e0.xx = -fVar17;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_e0.zx = 0.0;
  CVar25 = Multiply3x3((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_e0);
  local_150.super_RwV3d.z = CVar25.super_RwV3d.z;
  local_150.super_RwV3d.y = CVar25.super_RwV3d.y;
  local_150.super_RwV3d.x = CVar25.super_RwV3d.x;
  pCVar9 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  local_160.z = pCVar9->zy;
  local_160.x = pCVar9->xy;
  local_160.y = pCVar9->yy;
  if ((0.0 < (this->super_CBike).m_aWheelCounts[0]) || (0.0 < (this->super_CBike).m_aWheelCounts[1])
     ) {
    pCVar6 = (pCVar13->field_9).m_pLineArray;
    fVar17 = (float)NEON_fminnm((this->super_CBike).m_aRatioHistory[0],
                                (this->super_CBike).m_aRatioHistory[1]);
    auVar1._4_4_ = ((pCVar6->m_vecStart).super_RwV3d.z -
                   fVar17 * (this->super_CBike).m_fSuspensionLength[0]) -
                   *(float *)&pCVar12[1].m_n2dEffects * 0.5;
    auVar1._0_4_ = ((pCVar6->m_vecStart).super_RwV3d.y + pCVar6[1].m_vecStart.super_RwV3d.y) * 0.5;
    auVar1._8_4_ = 0;
    CVar25 = CPhysical::GetSpeed((CPhysical *)this,(CVector)(auVar1 << 0x20));
    local_140.super_RwV3d.z = CVar25.super_RwV3d.z;
    local_140.super_RwV3d.y = CVar25.super_RwV3d.y;
    local_140.super_RwV3d.x = CVar25.super_RwV3d.x;
    fVar17 = CVehicle::ProcessWheelRotation
                       ((CVehicle *)this,WS_ROLLING,&local_150,&local_140,
                        *(float *)&pCVar12[1].m_n2dEffects * 0.5);
    (this->super_CBike).m_aWheelAngularVelocity[0] = fVar17;
                    /* Begin: inline float GetTimeStep(void) */
    (this->super_CBike).m_aWheelPitchAngles[0] =
         (this->super_CBike).m_aWheelPitchAngles[0] + CTimer::ms_fTimeStep * fVar17;
  }
  if ((0.0 < (this->super_CBike).m_aWheelCounts[2]) || (0.0 < (this->super_CBike).m_aWheelCounts[3])
     ) {
    pCVar6 = (pCVar13->field_9).m_pLineArray;
    fVar17 = (float)NEON_fminnm((this->super_CBike).m_aRatioHistory[2],
                                (this->super_CBike).m_aRatioHistory[3]);
    auVar2._4_4_ = (pCVar6[2].m_vecStart.super_RwV3d.z -
                   fVar17 * (this->super_CBike).m_fSuspensionLength[2]) -
                   *(float *)&pCVar12[1].m_n2dEffects * 0.5;
    auVar2._0_4_ = (pCVar6[2].m_vecStart.super_RwV3d.y + pCVar6[3].m_vecStart.super_RwV3d.y) * 0.5;
    auVar2._8_4_ = 0;
    CVar25 = CPhysical::GetSpeed((CPhysical *)this,(CVector)(auVar2 << 0x20));
    local_140.super_RwV3d.z = CVar25.super_RwV3d.z;
    local_140.super_RwV3d.y = CVar25.super_RwV3d.y;
    local_140.super_RwV3d.x = CVar25.super_RwV3d.x;
    fVar17 = CVehicle::ProcessWheelRotation
                       ((CVehicle *)this,(this->super_CBike).m_aWheelState[1],(CVector *)&local_160,
                        &local_140,*(float *)&pCVar12[1].m_flags * 0.5);
    (this->super_CBike).m_aWheelAngularVelocity[1] = fVar17;
                    /* Begin: inline float GetTimeStep(void) */
    (this->super_CBike).m_aWheelPitchAngles[1] =
         (this->super_CBike).m_aWheelPitchAngles[1] + CTimer::ms_fTimeStep * fVar17;
  }
  pRVar7 = (this->super_CBike).m_aBikeNodes[2];
  if (pRVar7 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_17
                       Unresolved local var: CMatrix tempMat@[???]
                       Unresolved local var: CVector vecRotAxis@[???]
                       Unresolved local var: CQuaternion tempQuat@[???]
                       Unresolved local var: RwMatrix tempRwMat@[???] */
    CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
    fVar20 = CStack_130.tz;
    fVar18 = CStack_130.ty;
    fVar17 = CStack_130.tx;
    CStack_1b0.m_pRwMat = &RStack_1f0;
    CStack_1b0.m_owner = 0;
    CMatrix::SetUnity(&CStack_1b0);
    CMatrix::UpdateRW(&CStack_1b0);
    fVar22 = (*(float *)&pCVar12[1].m_pRwObject * 3.1415927) / 180.0;
                    /* Begin: inline float Sin(float f) */
    fVar21 = sinf(fVar22);
                    /* Begin: inline float Cos(float f) */
    local_210.z = cosf(fVar22);
    local_210.z = -local_210.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_210.x = 0.0;
    local_210.y = fVar21;
    CVector::Normalise((CVector *)&local_210);
    CQuaternion::Set(&CStack_200,&local_210,-(this->super_CBike).RideAnimData.m_fBarSteerAngle);
    CQuaternion::Get(&CStack_200,CStack_1b0.m_pRwMat);
    CMatrix::Update(&CStack_1b0);
    CMatrix::SetUnity(&CStack_130);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&local_e0,&CStack_130,&CStack_1b0);
    CMatrix::operator=(&CStack_130,&local_e0);
    CMatrix::~CMatrix(&local_e0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_130.tx = fVar17 + CStack_130.tx;
    CStack_130.ty = fVar18 + CStack_130.ty;
    CStack_130.tz = fVar20 + CStack_130.tz;
    CMatrix::UpdateRW(&CStack_130);
    pRVar7 = (this->super_CBike).m_aBikeNodes[6];
    if (pRVar7 != (RwFrame *)0x0) {
      CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
      fVar20 = CStack_130.tz;
      fVar18 = CStack_130.ty;
      fVar17 = CStack_130.tx;
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
      if (((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf0) ==
          0x20) {
        CMatrix::SetUnity(&CStack_130);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
        operator*(&local_e0,&CStack_130,&CStack_1b0);
        CMatrix::operator=(&CStack_130,&local_e0);
        CMatrix::~CMatrix(&local_e0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        CStack_130.tx = fVar17 + CStack_130.tx;
        CStack_130.ty = fVar18 + CStack_130.ty;
        CStack_130.tz = fVar20 + CStack_130.tz;
      }
      else {
        CMatrix::SetTranslate(&CStack_130,CStack_130.tx,CStack_130.ty,CStack_130.tz);
      }
      CMatrix::UpdateRW(&CStack_130);
    }
    CMatrix::~CMatrix(&CStack_1b0);
  }
  pRVar7 = (this->super_CBike).m_aBikeNodes[3];
  if (pRVar7 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_18
                       Unresolved local var: float fRotateAng@[???] */
    fVar21 = asinf(((this->super_CBike).m_aWheelSuspensionHeights[1] -
                   (this->super_CBike).m_aWheelOrigHeights[1]) /
                   (this->super_CBike).m_fSwingArmLength);
    CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
    fVar20 = CStack_130.tz;
    fVar18 = CStack_130.ty;
    fVar17 = CStack_130.tx;
    CMatrix::SetRotate(&CStack_130,-fVar21,0.0,0.0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_130.tx = fVar17 + CStack_130.tx;
    CStack_130.ty = fVar18 + CStack_130.ty;
    CStack_130.tz = fVar20 + CStack_130.tz;
    CMatrix::UpdateRW(&CStack_130);
  }
  CMatrix::Attach(&CStack_130,&(this->super_CBike).m_aBikeNodes[4]->modelling,false);
  fVar20 = CStack_130.tz;
  fVar18 = CStack_130.ty;
  fVar17 = CStack_130.tx;
  fVar21 = (this->super_CBike).m_aWheelPitchAngles[0];
  if ((this->super_CBike).m_nWheelStatus[0] == '\x01') {
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar21);
    CMatrix::SetRotate(&CStack_130,fVar21,0.0,fVar22 * 0.02);
  }
  else {
    CMatrix::SetRotateX(&CStack_130,fVar21);
  }
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  CStack_130.tx = fVar17 + CStack_130.tx;
  CStack_130.ty = fVar18 + CStack_130.ty;
  CStack_130.tz = fVar20 + CStack_130.tz;
  CMatrix::UpdateRW(&CStack_130);
  CMatrix::Attach(&CStack_130,&(this->super_CBike).m_aBikeNodes[5]->modelling,false);
  fVar20 = CStack_130.tz;
  fVar18 = CStack_130.ty;
  fVar17 = CStack_130.tx;
  fVar21 = (this->super_CBike).m_aWheelPitchAngles[1];
  if ((this->super_CBike).m_nWheelStatus[1] == '\x01') {
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar21);
    CMatrix::SetRotate(&CStack_130,fVar21,0.0,fVar22 * 0.04);
  }
  else {
    CMatrix::SetRotateX(&CStack_130,fVar21);
  }
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  CStack_130.tx = fVar17 + CStack_130.tx;
  CStack_130.ty = fVar18 + CStack_130.ty;
  CStack_130.tz = fVar20 + CStack_130.tz;
  CMatrix::UpdateRW(&CStack_130);
  pRVar7 = (this->super_CBike).m_aBikeNodes[1];
  if (pRVar7 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float fMoveChassisZ@[???]
                       Unresolved local var: float fRotateChassisX@[???]
                       Begin: inline void GetFrameOffset(CBmx * this, float * fZOffset, float *
                       fAngleOffset)
                       Unresolved local var: float fMoveFront@[???]
                       Unresolved local var: float fMoveRear@[???] */
    fVar23 = this->m_fMidWheelFracY;
    fVar20 = (this->super_CBike).m_aWheelSuspensionHeights[0] -
             (this->super_CBike).m_aWheelOrigHeights[0];
    fVar19 = (this->super_CBike).m_aWheelSuspensionHeights[1] -
             (this->super_CBike).m_aWheelOrigHeights[1];
                    /* Begin: inline float ATan2(float y, float x) */
    fVar21 = atan2f(fVar20 - fVar19,this->m_fMidWheelDistY);
    CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
    fVar18 = CStack_130.ty;
    fVar17 = CStack_130.tx;
    fVar22 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    __x = (this->super_CBike).RideAnimData.m_fLeanAngle;
                    /* Begin: inline float Cos(float f) */
    fVar24 = cosf(__x);
    CMatrix::SetRotateX(&CStack_130,fVar21 + ABS(__x) * -0.05);
    CMatrix::RotateY(&CStack_130,
                     (this->super_CBike).RideAnimData.m_fLeanAngle + this->m_fSprintLeanAngle);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_130.tx = fVar17 + CStack_130.tx;
    CStack_130.ty = fVar18 + CStack_130.ty;
    CStack_130.tz =
         (fVar20 - fVar20 * fVar23) + fVar19 * fVar23 + (1.0 - fVar24) * fVar22 * 0.9 +
         CStack_130.tz;
    CMatrix::UpdateRW(&CStack_130);
  }
  pRVar7 = (this->super_CBike).m_aBikeNodes[7];
  if (pRVar7 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
    fVar20 = CStack_130.tz;
    fVar18 = CStack_130.ty;
    fVar17 = CStack_130.tx;
    CMatrix::SetRotate(&CStack_130,this->m_fCrankAngle,0.0,0.0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_130.tx = fVar17 + CStack_130.tx;
    CStack_130.ty = fVar18 + CStack_130.ty;
    CStack_130.tz = fVar20 + CStack_130.tz;
    CMatrix::UpdateRW(&CStack_130);
  }
  pRVar7 = (this->super_CBike).m_aBikeNodes[8];
  if (pRVar7 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
    fVar20 = CStack_130.tz;
    fVar18 = CStack_130.ty;
    fVar17 = CStack_130.tx;
    CMatrix::SetRotate(&CStack_130,this->m_fPedalAngleL,0.0,0.0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_130.tx = fVar17 + CStack_130.tx;
    CStack_130.ty = fVar18 + CStack_130.ty;
    CStack_130.tz = fVar20 + CStack_130.tz;
    CMatrix::UpdateRW(&CStack_130);
  }
  pRVar7 = (this->super_CBike).m_aBikeNodes[9];
  if (pRVar7 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_130,&pRVar7->modelling,false);
    fVar20 = CStack_130.tz;
    fVar18 = CStack_130.ty;
    fVar17 = CStack_130.tx;
    CMatrix::SetRotate(&CStack_130,this->m_fPedalAngleR,0.0,0.0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_130.tx = fVar17 + CStack_130.tx;
    CStack_130.ty = fVar18 + CStack_130.ty;
    CStack_130.tz = fVar20 + CStack_130.tz;
    CMatrix::UpdateRW(&CStack_130);
  }
  CMatrix::~CMatrix(&CStack_130);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78c284` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x10001a8e, 8)` | Direct function call |
| 1 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x78c284` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x78c284` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x78c284` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x78c284` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x78c284` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x78c284` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x78c284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x78c284` | **CAST** | `(unique, 0x10001a8e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x78c28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001a96, 8)` | Direct function call |
| 17 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x78c28c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x78c28c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x78c28c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x78c28c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x78c28c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x78c28c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x78c28c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x78c28c` | **CAST** | `(unique, 0x10001a96, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x78c294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x78c294` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78c294` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78c294` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x10000764, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x78c294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000774, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78c298` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x78c298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78c29c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x78c29c` | **CBRANCH** | `` | `(ram, 0x78c350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x78c29c` | **INT_AND** | `(unique, 0x100006c8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x78c2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100019a6, 8)` | Load value from memory address |
| 43 | `0x78c2a0` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78c2a0` | **PTRSUB** | `(unique, 0x10001924, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78c2a0` | **PTRSUB** | `(unique, 0x1000198e, 8)` | `(unique, 0x10001924, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78c2a0` | **PTRSUB** | `(unique, 0x10001996, 8)` | `(unique, 0x1000198e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78c2a0` | **PTRSUB** | `(unique, 0x1000199e, 8)` | `(unique, 0x10001996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78c2a0` | **PTRSUB** | `(unique, 0x100019a6, 8)` | `(unique, 0x1000199e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78c2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x78c2a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x78c2ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x78c2ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x78c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x78c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x78c2ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x78c2b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x78c2b0` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78c2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079c, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78c2b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x78c2b4` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78c2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78c2b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x78c2b8` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78c2b8` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007cc, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78c2b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x78c2bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x78c2bc` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78c2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f4, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78c2c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a9e, 8)` | Load value from memory address |
| 80 | `0x78c2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x78c2c0` | **PTRSUB** | `(unique, 0x10001a9e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x78c2c8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 83 | `0x78c2cc` | **CALLOTHER** | `(unique, 0x10001aa6, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x78c2cc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10001aa6, 4)` | Type cast without changing bit representation |
| 85 | `0x78c2d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x78c2d0` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78c2d0` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x78c2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000824, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x78c2d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x78c2d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x78c2d8` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78c2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083c, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78c2dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 94 | `0x78c2e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 95 | `0x78c2e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 96 | `0x78c2e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 97 | `0x78c2e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 98 | `0x78c2f0` | **CBRANCH** | `` | `(ram, 0x78c2f4, 1), (unique, 0x10000729, 1)` | Conditional branch based on boolean condition |
| 99 | `0x78c2f0` | **FLOAT_LESSEQUAL** | `(unique, 0x10000729, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 100 | `0x78c2f0` | **COPY** | `(unique, 0x10001a76, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 101 | `0x78c2f0` | **COPY** | `(unique, 0x10001a7a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 102 | `0x78c2f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001a76, 4), (unique, 0x10001a7a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x78c2f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 104 | `0x78c2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 105 | `0x78c2fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x78c300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x78c300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x78c300` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x78c300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000854, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x78c304` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x78c304` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x78c304` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x1000086c, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x78c304` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x78c308` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x78c308` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78c308` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x10000894, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78c308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008a4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x78c30c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x78c30c` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78c30c` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008bc, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78c30c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008cc, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x78c310` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x78c310` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78c310` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x100008e4, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x78c310` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008f4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x78c314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aaa, 8)` | Load value from memory address |
| 127 | `0x78c314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x78c314` | **PTRSUB** | `(unique, 0x10001aaa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x78c318` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 130 | `0x78c31c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 131 | `0x78c320` | **CALLOTHER** | `(unique, 0x10001ab2, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x78c320` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001ab2, 4)` | Type cast without changing bit representation |
| 133 | `0x78c324` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x78c324` | **PTRADD** | `(unique, 0x10000914, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x78c324` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x78c324` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x78c324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78c328` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 139 | `0x78c32c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 140 | `0x78c330` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x78c330` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x78c330` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x10000944, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78c330` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000954, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x78c334` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 145 | `0x78c338` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 146 | `0x78c338` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 147 | `0x78c340` | **CBRANCH** | `` | `(ram, 0x78c344, 1), (unique, 0x1000072a, 1)` | Conditional branch based on boolean condition |
| 148 | `0x78c340` | **FLOAT_LESSEQUAL** | `(unique, 0x1000072a, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 149 | `0x78c340` | **COPY** | `(unique, 0x10001a7e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 150 | `0x78c340` | **COPY** | `(unique, 0x10001a82, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 151 | `0x78c344` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 152 | `0x78c344` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001a7e, 4), (unique, 0x10001a82, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x78c348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 154 | `0x78c348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x78c34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x78c34c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78c34c` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x78c34c` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x1000096c, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x78c34c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000097c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x78c350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x78c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x78c350` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x78c350` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78c350` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x78c350` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x78c350` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x78c350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x78c354` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10001ab6, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 181 | `0x78c354` | **CAST** | `(unique, 0x10001ab6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 182 | `0x78c358` | **CBRANCH** | `` | `(ram, 0x78c4bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 183 | `0x78c35c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000192c, 8)` | Load value from memory address |
| 184 | `0x78c35c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 185 | `0x78c35c` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x78c35c` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78c35c` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78c35c` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78c35c` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x78c35c` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x78c35c` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x78c35c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a24, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x78c35c` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a34, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x78c35c` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x78c35c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a5c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x78c35c` | **PTRSUB** | `(unique, 0x1000192c, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x78c360` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x78c360` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78c360` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78c360` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78c360` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000a94, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x78c360` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x78c360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x78c36c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 205 | `0x78c370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x78c370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x78c374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 208 | `0x78c374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x78c378` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 210 | `0x78c380` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x78c380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad4, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x78c38c` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 213 | `0x78c390` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 214 | `0x78c390` | **COPY** | `(unique, 0x10001a66, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 215 | `0x78c394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 216 | `0x78c394` | **CBRANCH** | `` | `(ram, 0x78c3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x78c394` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x78c394` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001a66, 8), (unique, 0x10001a6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x78c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x78c394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x78c398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x78c398` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x78c398` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000aec, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x78c398` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000afc, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x78c39c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 238 | `0x78c3a0` | **CBRANCH** | `` | `(ram, 0x78c3b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x78c3a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x78c3a4` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x78c3a4` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000b14, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x78c3a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b24, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x78c3a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 244 | `0x78c3ac` | **CBRANCH** | `` | `(ram, 0x78c3b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 245 | `0x78c3b0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 246 | `0x78c3b4` | **BRANCH** | `` | `(ram, 0x78c3bc, 1)` | Unconditional jump to target address |
| 247 | `0x78c3b8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 248 | `0x78c3bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x78c3bc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x78c3bc` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78c3bc` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b3c, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x78c3bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x78c3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 254 | `0x78c3c4` | **CBRANCH** | `` | `(ram, 0x78c3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x78c3c8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x78c3cc` | **BRANCH** | `` | `(ram, 0x78c3f8, 1)` | Unconditional jump to target address |
| 257 | `0x78c3d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x78c3d0` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x78c3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b64, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x78c3d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 261 | `0x78c3d8` | **CBRANCH** | `` | `(ram, 0x78c3f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x78c3dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x78c3dc` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x78c3dc` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b7c, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x78c3dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x78c3e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 267 | `0x78c3e4` | **CBRANCH** | `` | `(ram, 0x78c3f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 268 | `0x78c3e8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 269 | `0x78c3ec` | **BRANCH** | `` | `(ram, 0x78c3f4, 1)` | Unconditional jump to target address |
| 270 | `0x78c3f0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 271 | `0x78c3f4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x78c3f4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 273 | `0x78c3f8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x78c3f8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x78c3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001ab7, 8)` | Direct function call |
| 276 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x78c3fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x78c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x78c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x78c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x78c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x78c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78c3fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x78c3fc` | **CAST** | `(unique, 0x10001ab7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 291 | `0x78c400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x78c400` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x78c400` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x78c400` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x78c400` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x78c400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x78c404` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x78c404` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x78c404` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bec, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x78c404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x78c408` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 302 | `0x78c410` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 303 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78c410` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x78c410` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x78c410` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x78c410` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78c410` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78c410` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78c410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x78c418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x78c418` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x78c418` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c44, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78c418` | **PTRADD** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000c5c, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x78c418` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000c6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x78c418` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000c74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x78c418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x78c41c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 325 | `0x78c42c` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x78c42c` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000cbc, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x78c42c` | **PTRADD** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000cd4, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x78c42c` | **PTRSUB** | `(unique, 0x100019b6, 8)` | `(unique, 0x10000ce4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x78c42c` | **PTRSUB** | `(unique, 0x100019be, 8)` | `(unique, 0x100019b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x78c42c` | **PTRSUB** | `(unique, 0x100019c6, 8)` | `(unique, 0x100019be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x78c42c` | **PTRSUB** | `(unique, 0x100019ce, 8)` | `(unique, 0x10000ce4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x78c42c` | **PTRSUB** | `(unique, 0x100019d6, 8)` | `(unique, 0x100019ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x78c42c` | **PTRSUB** | `(unique, 0x100019de, 8)` | `(unique, 0x100019d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x78c42c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100019c6, 8)` | Load value from memory address |
| 335 | `0x78c42c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100019de, 8)` | Load value from memory address |
| 336 | `0x78c430` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x78c430` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000cf4, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x78c430` | **PTRADD** | `(unique, 0x10000d1c, 8)` | `(unique, 0x10000d0c, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x78c430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x78c434` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x78c440` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x78c440` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x78c440` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x78c440` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x10000d44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x78c440` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000d54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x78c440` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000d64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x78c440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d74, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x78c44c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8)` | Load value from memory address |
| 349 | `0x78c44c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 350 | `0x78c44c` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x78c44c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x78c450` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x78c450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x78c454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 355 | `0x78c454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001abf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x78c454` | **CAST** | `(unique, 0x10001abf, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 357 | `0x78c460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 358 | `0x78c460` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001ac3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 359 | `0x78c460` | **CAST** | `(unique, 0x10001ac3, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 360 | `0x78c464` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 361 | `0x78c464` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 362 | `0x78c464` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 363 | `0x78c46c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 364 | `0x78c46c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 365 | `0x78c474` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 366 | `0x78c474` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x78c474` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000da4, 8), (const, 0x93c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x78c474` | **PTRADD** | `(register, 0x4038, 8)` | `(unique, 0x10000dbc, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x78c478` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x78c478` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x78c478` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000dcc, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x78c478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000de4, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x78c47c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x78c47c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x37, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x78c480` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 376 | `0x78c480` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x78c484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x78c484` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x78c484` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x10000e0c, 8), (const, 0x93e, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x78c484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e24, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x78c488` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (register, 0x4048, 4)` | Bitwise OR |
| 382 | `0x78c488` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x78c48c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 384 | `0x78c48c` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x78c48c` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000e34, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x78c48c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000e4c, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x78c494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 388 | `0x78c498` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise OR |
| 389 | `0x78c49c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x78c49c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001a5e, 4), (unique, 0x10001a62, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x78c49c` | **COPY** | `(unique, 0x10001a5e, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 392 | `0x78c49c` | **COPY** | `(unique, 0x10001a62, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 393 | `0x78c4a4` | **CBRANCH** | `` | `(ram, 0x78c4a8, 1), (unique, 0x1000072b, 1)` | Conditional branch based on boolean condition |
| 394 | `0x78c4a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 395 | `0x78c4a4` | **FLOAT_LESSEQUAL** | `(unique, 0x1000072b, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 396 | `0x78c4a4` | **COPY** | `(unique, 0x10001a86, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 397 | `0x78c4a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001a86, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x78c4ac` | **CALL** | `` | `(ram, 0x31c7b0, 8), (unique, 0x10001ac7, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 399 | `0x78c4ac` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x78c4ac` | **SUBPIECE** | `(unique, 0x100002d4, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x78c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x78c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x78c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x78c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x78c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x78c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x78c4ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x78c4ac` | **CAST** | `(unique, 0x10001ac7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 416 | `0x78c4ac` | **CAST** | `(unique, 0x10001acf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 417 | `0x78c4ac` | **CAST** | `(unique, 0x10001ad7, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 418 | `0x78c4b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 419 | `0x78c4b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 420 | `0x78c4b8` | **CBRANCH** | `` | `(ram, 0x78c394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x78c4b8` | **COPY** | `(unique, 0x10001a6e, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 422 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x78c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x78c4bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x78c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 437 | `0x78c4c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x78c4c0` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x78c4c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e5c, 8), (const, 0x7a8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x78c4c4` | **CALL** | `` | `(ram, 0x32bb80, 8), (unique, 0x10001adf, 8)` | Direct function call |
| 441 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x78c4c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x78c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x78c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x78c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x78c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x78c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x78c4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x78c4c4` | **PTRSUB** | `(unique, 0x10001adf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x78c4d0` | **CALL** | `` | `(ram, 0x330b20, 8), (unique, 0x10001ae7, 8), (const, 0x1, 4)` | Direct function call |
| 457 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x78c4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x78c4d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x78c4d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x78c4d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x78c4d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x78c4d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x78c4d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x78c4d0` | **CAST** | `(unique, 0x10001ae7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 472 | `0x78c4d4` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 473 | `0x78c4d8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x78c4e0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 475 | `0x78c4e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 476 | `0x78c4e0` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x78c4e0` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x78c4e0` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000e84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x78c4e0` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x78c4e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ea4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x78c4e8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x78c4e8` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x78c4e8` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000ebc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x78c4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecc, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x78c4ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 486 | `0x78c4ec` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x78c4ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x78c4f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 489 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78c4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x78c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x78c4f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x78c500` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 506 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x78c500` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x78c500` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x78c500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x78c504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x78c504` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x78c504` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x78c504` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000efc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x78c504` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000f0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x78c504` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000f1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x78c504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f2c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x78c508` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 530 | `0x78c50c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x78c510` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 532 | `0x78c510` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 533 | `0x78c510` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 534 | `0x78c514` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 535 | `0x78c518` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10001aef, 8)` | Direct function call |
| 536 | `0x78c518` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x78c518` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x78c518` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x78c518` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x78c518` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x78c518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x78c518` | **CAST** | `(unique, 0x10001aef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 556 | `0x78c524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x78c524` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x78c524` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000f4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x78c524` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000f5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x78c524` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000f6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x78c524` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x78c524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f8c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x78c528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 564 | `0x78c528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x78c530` | **PTRSUB** | `(unique, 0x100019e6, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x78c530` | **PTRSUB** | `(unique, 0x100019ee, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x78c530` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 568 | `0x78c530` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100019e6, 8)` | Load value from memory address |
| 569 | `0x78c530` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100019ee, 8)` | Load value from memory address |
| 570 | `0x78c538` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x78c538` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x78c538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb4, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x78c540` | **CBRANCH** | `` | `(ram, 0x78c550, 1), (unique, 0x1000072c, 1)` | Conditional branch based on boolean condition |
| 574 | `0x78c540` | **FLOAT_LESS** | `(unique, 0x1000072c, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 575 | `0x78c544` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x78c544` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x78c544` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000fcc, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x78c544` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x78c54c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 580 | `0x78c54c` | **CBRANCH** | `` | `(ram, 0x78c5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x78c550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001af7, 8)` | Load value from memory address |
| 582 | `0x78c550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x78c550` | **PTRSUB** | `(unique, 0x10001af7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 584 | `0x78c554` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x78c554` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x78c554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ffc, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x78c558` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 588 | `0x78c558` | **PTRSUB** | `(unique, 0x10001014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x78c558` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(unique, 0x10001014, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x78c558` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001024, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x78c55c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x78c55c` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x78c55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000103c, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x78c560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x78c560` | **PTRADD** | `(unique, 0x10001054, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x78c560` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(unique, 0x10001054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x78c560` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(unique, 0x1000105c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x78c560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000106c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x78c564` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 600 | `0x78c564` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 601 | `0x78c564` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x78c564` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x78c564` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x10001084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x78c564` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(unique, 0x10001094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x78c564` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x78c564` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x78c568` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aff, 8)` | Load value from memory address |
| 608 | `0x78c568` | **PTRADD** | `(unique, 0x1000193c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x78c568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000193c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x78c568` | **CAST** | `(unique, 0x10001aff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 611 | `0x78c56c` | **CALLOTHER** | `(unique, 0x10001b07, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 612 | `0x78c56c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b07, 4)` | Type cast without changing bit representation |
| 613 | `0x78c574` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 614 | `0x78c578` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 615 | `0x78c578` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 616 | `0x78c57c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 617 | `0x78c580` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 618 | `0x78c580` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 619 | `0x78c58c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10001b0b, 8), (unique, 0x10001b13, 12)` | Direct function call |
| 620 | `0x78c58c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 621 | `0x78c58c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 622 | `0x78c58c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x78c58c` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000711, 12), (const, 0x20, 4)` | Left bit shift |
| 624 | `0x78c58c` | **PIECE** | `(unique, 0x10000711, 8)` | `(unique, 0x10000715, 4), (unique, 0x10000711, 4)` | Concatenate two values into a larger one |
| 625 | `0x78c58c` | **PIECE** | `(unique, 0x10000711, 12)` | `(unique, 0x10000719, 4), (unique, 0x10000711, 8)` | Concatenate two values into a larger one |
| 626 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4040, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x78c58c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5040, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x78c58c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x78c58c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x78c58c` | **COPY** | `(unique, 0x10000719, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 645 | `0x78c58c` | **COPY** | `(unique, 0x10000715, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 646 | `0x78c58c` | **COPY** | `(unique, 0x10000711, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 647 | `0x78c58c` | **CAST** | `(unique, 0x10001b0b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 648 | `0x78c58c` | **CAST** | `(unique, 0x10001b13, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 649 | `0x78c598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b1f, 8)` | Load value from memory address |
| 650 | `0x78c598` | **PTRADD** | `(unique, 0x1000194c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x78c598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000194c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x78c598` | **CAST** | `(unique, 0x10001b1f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 653 | `0x78c59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x78c5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x78c5a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 656 | `0x78c5b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10001b27, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 657 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x78c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x78c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x78c5b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x78c5b0` | **CAST** | `(unique, 0x10001b27, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 679 | `0x78c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 680 | `0x78c5b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x78c5b4` | **PTRSUB** | `(unique, 0x100010e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x78c5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e4, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x78c5c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x78c5c0` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x78c5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010fc, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x78c5c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 687 | `0x78c5c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 688 | `0x78c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 689 | `0x78c5cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x78c5cc` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x78c5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001114, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x78c5d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 693 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x78c5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x78c5d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x78c5d0` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x78c5d0` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0x1000112c, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x78c5d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000113c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x78c5d8` | **CBRANCH** | `` | `(ram, 0x78c5e8, 1), (unique, 0x1000072d, 1)` | Conditional branch based on boolean condition |
| 718 | `0x78c5d8` | **FLOAT_LESS** | `(unique, 0x1000072d, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 719 | `0x78c5dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x78c5dc` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x78c5dc` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x10001154, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x78c5dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001164, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x78c5e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 724 | `0x78c5e4` | **CBRANCH** | `` | `(ram, 0x78c668, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 725 | `0x78c5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b2f, 8)` | Load value from memory address |
| 726 | `0x78c5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x78c5e8` | **PTRSUB** | `(unique, 0x10001b2f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 728 | `0x78c5ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 729 | `0x78c5ec` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x78c5ec` | **PTRSUB** | `(unique, 0x10001194, 8)` | `(unique, 0x10001184, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x78c5ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001194, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x78c5f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 733 | `0x78c5f0` | **PTRSUB** | `(unique, 0x100011ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x78c5f0` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0x100011ac, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x78c5f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011bc, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x78c5f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x78c5f4` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x78c5f4` | **PTRSUB** | `(unique, 0x100011e4, 8)` | `(unique, 0x100011d4, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x78c5f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011e4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x78c5f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 741 | `0x78c5f8` | **PTRADD** | `(unique, 0x100011fc, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x78c5f8` | **PTRSUB** | `(unique, 0x10001204, 8)` | `(unique, 0x100011fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x78c5f8` | **PTRSUB** | `(unique, 0x10001214, 8)` | `(unique, 0x10001204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x78c5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001214, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x78c5fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 746 | `0x78c5fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 747 | `0x78c5fc` | **PTRADD** | `(unique, 0x1000122c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x78c5fc` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(unique, 0x1000122c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x78c5fc` | **PTRADD** | `(unique, 0x10001244, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x78c5fc` | **PTRSUB** | `(unique, 0x1000124c, 8)` | `(unique, 0x10001244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x78c5fc` | **PTRSUB** | `(unique, 0x1000125c, 8)` | `(unique, 0x10001234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x78c5fc` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(unique, 0x1000124c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x78c5fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000125c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x78c5fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000126c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x78c600` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b37, 8)` | Load value from memory address |
| 756 | `0x78c600` | **PTRADD** | `(unique, 0x1000195c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x78c600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000195c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x78c600` | **CAST** | `(unique, 0x10001b37, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 759 | `0x78c604` | **CALLOTHER** | `(unique, 0x10001b3f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 760 | `0x78c604` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b3f, 4)` | Type cast without changing bit representation |
| 761 | `0x78c60c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 762 | `0x78c610` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 763 | `0x78c610` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 764 | `0x78c614` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 765 | `0x78c618` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 766 | `0x78c618` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 767 | `0x78c624` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10001b43, 8), (unique, 0x10001b4b, 12)` | Direct function call |
| 768 | `0x78c624` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 769 | `0x78c624` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x78c624` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x78c624` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x1000071d, 12), (const, 0x20, 4)` | Left bit shift |
| 772 | `0x78c624` | **PIECE** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000721, 4), (unique, 0x1000071d, 4)` | Concatenate two values into a larger one |
| 773 | `0x78c624` | **PIECE** | `(unique, 0x1000071d, 12)` | `(unique, 0x10000725, 4), (unique, 0x1000071d, 8)` | Concatenate two values into a larger one |
| 774 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x78c624` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x78c624` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x78c624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x78c624` | **COPY** | `(unique, 0x10000725, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 796 | `0x78c624` | **COPY** | `(unique, 0x10000721, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 797 | `0x78c624` | **COPY** | `(unique, 0x1000071d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 798 | `0x78c624` | **CAST** | `(unique, 0x10001b43, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 799 | `0x78c624` | **CAST** | `(unique, 0x10001b4b, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 800 | `0x78c630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b57, 8)` | Load value from memory address |
| 801 | `0x78c630` | **PTRADD** | `(unique, 0x1000196c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x78c630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000196c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x78c630` | **CAST** | `(unique, 0x10001b57, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 804 | `0x78c634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 805 | `0x78c634` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x78c634` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(unique, 0x1000128c, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x78c634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000129c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x78c638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x78c63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x78c640` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 811 | `0x78c648` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10001b5f, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 812 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x78c648` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x78c648` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x78c648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x78c648` | **CAST** | `(unique, 0x10001b5f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 834 | `0x78c648` | **CAST** | `(unique, 0x10001b67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 835 | `0x78c64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 836 | `0x78c64c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x78c64c` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x78c64c` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012c4, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x78c64c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012d4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x78c658` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 841 | `0x78c658` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x78c658` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012ec, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x78c658` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012fc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x78c660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 845 | `0x78c660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 846 | `0x78c664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 847 | `0x78c664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x78c664` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x78c664` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(unique, 0x10001314, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x78c664` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001324, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x78c668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 852 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x78c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x78c668` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x78c668` | **PTRSUB** | `(unique, 0x1000133c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x78c668` | **PTRSUB** | `(unique, 0x1000134c, 8)` | `(unique, 0x1000133c, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x78c668` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000134c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x78c66c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 877 | `0x78c66c` | **CBRANCH** | `` | `(ram, 0x78c814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 878 | `0x78c670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x78c674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x78c67c` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 881 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x78c67c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x78c67c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x78c67c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x78c67c` | **COPY** | `(unique, 0x100019f6, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 898 | `0x78c67c` | **COPY** | `(unique, 0x10001a1a, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 899 | `0x78c67c` | **COPY** | `(unique, 0x10001a3e, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 900 | `0x78c68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x78c690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x78c694` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 903 | `0x78c69c` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 904 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x23700, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x78c69c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x78c69c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x78c69c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x78c6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x78c6a4` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 924 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x78c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x78c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x78c6a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x78c6ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b6f, 8)` | Load value from memory address |
| 943 | `0x78c6ac` | **PTRADD** | `(unique, 0x1000197c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x78c6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000197c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x78c6ac` | **CAST** | `(unique, 0x10001b6f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 946 | `0x78c6bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 947 | `0x78c6c0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 948 | `0x78c6c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 949 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x78c6c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x78c6c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x78c6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x78c6d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 968 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x78c6d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x78c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x78c6d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x78c6d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 987 | `0x78c6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x78c6e0` | **COPY** | `(stack, 0xfffffffffffffdf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 989 | `0x78c6e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001b77, 8)` | Direct function call |
| 990 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x10001a8a, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x5000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x78c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x78c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x78c6e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x78c6e8` | **COPY** | `(unique, 0x10001a8a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1012 | `0x78c6e8` | **CAST** | `(unique, 0x10001b77, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1013 | `0x78c6ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1014 | `0x78c6ec` | **PTRSUB** | `(unique, 0x10001394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x78c6ec` | **PTRSUB** | `(unique, 0x100013a4, 8)` | `(unique, 0x10001394, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x78c6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x78c6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe00, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x78c6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x78c6f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1020 | `0x78c6fc` | **CALL** | `` | `(ram, 0x32e5a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 1021 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x78c6fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x78c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x78c6fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x78c704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe00, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x78c708` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe90, 8)` | Direct function call |
| 1044 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x78c708` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x78c708` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x78c708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x78c70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x78c710` | **CALL** | `` | `(ram, 0x324540, 8), (unique, 0x23700, 8)` | Direct function call |
| 1067 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x78c710` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x78c710` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x78c710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x78c714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x78c718` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 1090 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x78c718` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x78c718` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x78c718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x78c71c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x78c720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x78c724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x78c728` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1115 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x78c728` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x78c728` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x78c728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x78c72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x78c730` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x78c734` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1139 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x78c734` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x78c734` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x78c734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x78c738` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x78c73c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1162 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x78c73c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x78c73c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x78c73c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x78c744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x78c748` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019f6, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1185 | `0x78c754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a1a, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1186 | `0x78c760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a3e, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 1187 | `0x78c768` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1188 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x78c768` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x78c768` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x78c768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x78c76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1210 | `0x78c76c` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x78c76c` | **PTRSUB** | `(unique, 0x1000142c, 8)` | `(unique, 0x1000141c, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x78c76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000142c, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x78c770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1214 | `0x78c770` | **CBRANCH** | `` | `(ram, 0x78c80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x78c774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x78c778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x78c780` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1218 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x78c780` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x78c780` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x78c780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x78c780` | **COPY** | `(unique, 0x100019fa, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1240 | `0x78c780` | **COPY** | `(unique, 0x10001a1e, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1241 | `0x78c780` | **COPY** | `(unique, 0x10001a42, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1242 | `0x78c784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1243 | `0x78c784` | **PTRSUB** | `(unique, 0x10001454, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x78c784` | **PTRSUB** | `(unique, 0x10001464, 8)` | `(unique, 0x10001454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x78c784` | **PTRSUB** | `(unique, 0x10001474, 8)` | `(unique, 0x10001464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x78c784` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x10001474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x78c784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001484, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x78c794` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001b7f, 1), (const, 0xf0, 1)` | Bitwise AND |
| 1249 | `0x78c794` | **CAST** | `(unique, 0x10001b7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1250 | `0x78c798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x78c79c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 1252 | `0x78c7a0` | **CBRANCH** | `` | `(ram, 0x78c7f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x78c7a4` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 1254 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x78c7a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x78c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x78c7a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x78c7a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x78c7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x78c7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x78c7b4` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1279 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x78c7b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x78c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x78c7b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x78c7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x78c7bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x78c7c0` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1303 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x78c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x78c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x78c7c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x78c7c4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x78c7c8` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1326 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x78c7c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x78c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x78c7c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x78c7d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019fa, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1348 | `0x78c7dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a1e, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1349 | `0x78c7e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a42, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 1350 | `0x78c7f0` | **BRANCH** | `` | `(ram, 0x78c804, 1)` | Unconditional jump to target address |
| 1351 | `0x78c800` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff00,...` | Direct function call |
| 1352 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x78c800` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x78c800` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x78c800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x78c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x78c804` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x78c804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x78c808` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1396 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x78c808` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x78c808` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x78c808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x78c80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x78c80c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x78c80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x78c810` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1440 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x78c810` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x78c810` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x78c810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x78c814` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1462 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x78c814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x78c814` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x78c814` | **PTRSUB** | `(unique, 0x100014e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x78c814` | **PTRSUB** | `(unique, 0x100014f4, 8)` | `(unique, 0x100014e4, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x78c814` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014f4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x78c818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1487 | `0x78c818` | **CBRANCH** | `` | `(ram, 0x78c894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1488 | `0x78c81c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1489 | `0x78c81c` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x78c81c` | **PTRSUB** | `(unique, 0x1000151c, 8)` | `(unique, 0x1000150c, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x78c81c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000151c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x78c820` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1493 | `0x78c820` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x78c820` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(unique, 0x10001534, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x78c820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001544, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x78c824` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1497 | `0x78c824` | **PTRSUB** | `(unique, 0x1000155c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x78c824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000155c, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x78c828` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1500 | `0x78c82c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1501 | `0x78c830` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 1502 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x78c830` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x78c830` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x78c830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x78c834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x78c838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x78c840` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1526 | `0x78c844` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1527 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x78c844` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x78c844` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x78c844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x78c844` | **COPY** | `(unique, 0x100019fe, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1549 | `0x78c844` | **COPY** | `(unique, 0x10001a22, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1550 | `0x78c844` | **COPY** | `(unique, 0x10001a46, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1551 | `0x78c854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x78c864` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (con...` | Direct function call |
| 1553 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x78c864` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x78c864` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x78c864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x78c86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x78c870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019fe, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1576 | `0x78c87c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a22, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1577 | `0x78c888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a46, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 1578 | `0x78c890` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1579 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x78c890` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x78c890` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x78c890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x78c894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1601 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x78c894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x78c894` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x78c894` | **PTRSUB** | `(unique, 0x10001594, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x78c894` | **PTRSUB** | `(unique, 0x100015a4, 8)` | `(unique, 0x10001594, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x78c894` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100015a4, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x78c898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x78c8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x78c8a4` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1628 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x78c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x78c8a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x78c8a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x78c8a4` | **COPY** | `(unique, 0x10001a02, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1650 | `0x78c8a4` | **COPY** | `(unique, 0x10001a26, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1651 | `0x78c8a4` | **COPY** | `(unique, 0x10001a4a, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1652 | `0x78c8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1653 | `0x78c8a8` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x78c8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100015cc, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x78c8b8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1656 | `0x78c8b8` | **PTRSUB** | `(unique, 0x100015e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x78c8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e4, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x78c8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1659 | `0x78c8c0` | **CBRANCH** | `` | `(ram, 0x78c8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1660 | `0x78c8c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1661 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x78c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x78c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x78c8c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x78c8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x78c8d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1684 | `0x78c8e4` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (con...` | Direct function call |
| 1685 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x78c8e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x78c8e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x78c8e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x78c8e8` | **BRANCH** | `` | `(ram, 0x78c8f8, 1)` | Unconditional jump to target address |
| 1707 | `0x78c8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x78c8f4` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5100, 4)` | Direct function call |
| 1709 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x78c8f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x78c8f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x78c8f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x78c8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x78c8f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x78c8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x78c900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a02, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1753 | `0x78c90c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a26, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1754 | `0x78c918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a4a, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 1755 | `0x78c920` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1756 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x78c920` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x78c920` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x78c920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x78c924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1778 | `0x78c924` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x78c924` | **PTRSUB** | `(unique, 0x10001624, 8)` | `(unique, 0x10001614, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x78c924` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001624, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1781 | `0x78c928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x78c930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x78c934` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1784 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x78c934` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x78c934` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x78c934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x78c934` | **COPY** | `(unique, 0x10001a06, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1806 | `0x78c934` | **COPY** | `(unique, 0x10001a2a, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1807 | `0x78c934` | **COPY** | `(unique, 0x10001a4e, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1808 | `0x78c938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1809 | `0x78c938` | **PTRSUB** | `(unique, 0x1000164c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x78c938` | **PTRSUB** | `(unique, 0x1000165c, 8)` | `(unique, 0x1000164c, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x78c938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000165c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x78c948` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1813 | `0x78c948` | **PTRSUB** | `(unique, 0x1000166c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x78c948` | **PTRSUB** | `(unique, 0x1000167c, 8)` | `(unique, 0x1000166c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x78c948` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000167c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x78c94c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1817 | `0x78c950` | **CBRANCH** | `` | `(ram, 0x78c97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x78c958` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1819 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x78c958` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x78c958` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x78c958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x78c964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x78c968` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1842 | `0x78c974` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (con...` | Direct function call |
| 1843 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x78c974` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x78c974` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x78c974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x78c978` | **BRANCH** | `` | `(ram, 0x78c988, 1)` | Unconditional jump to target address |
| 1865 | `0x78c97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x78c984` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5100, 4)` | Direct function call |
| 1867 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x78c984` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x78c984` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x78c984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x78c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x78c988` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x78c98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x78c990` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a06, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1911 | `0x78c99c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a2a, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1912 | `0x78c9a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a4e, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 1913 | `0x78c9b0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1914 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x78c9b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x78c9b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x78c9b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x78c9b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1936 | `0x78c9b4` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x78c9b4` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x100016ac, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x78c9b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100016bc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1939 | `0x78c9b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1940 | `0x78c9b8` | **CBRANCH** | `` | `(ram, 0x78ca88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x78c9bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1942 | `0x78c9bc` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x78c9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016d4, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x78c9c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1945 | `0x78c9c0` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x78c9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ec, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x78c9c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1948 | `0x78c9c4` | **PTRSUB** | `(unique, 0x10001704, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x78c9c4` | **PTRSUB** | `(unique, 0x10001714, 8)` | `(unique, 0x10001704, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x78c9c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001714, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x78c9c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1952 | `0x78c9c8` | **PTRSUB** | `(unique, 0x1000172c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x78c9c8` | **PTRSUB** | `(unique, 0x1000173c, 8)` | `(unique, 0x1000172c, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x78c9c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000173c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x78c9cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1956 | `0x78c9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa34, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x78c9d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1958 | `0x78c9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa30, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x78c9d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1960 | `0x78c9d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1961 | `0x78c9dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1962 | `0x78c9dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1963 | `0x78c9e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1964 | `0x78c9e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1965 | `0x78c9e4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1966 | `0x78c9e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1967 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x78c9e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x78c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x78c9e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x78c9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x78c9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x78c9fc` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1991 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x78c9fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x78c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x78c9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x78c9fc` | **COPY** | `(unique, 0x10001a0a, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2013 | `0x78c9fc` | **COPY** | `(unique, 0x10001a2e, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2014 | `0x78ca04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2015 | `0x78ca04` | **PTRSUB** | `(unique, 0x10001774, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x78ca04` | **PTRSUB** | `(unique, 0x10001784, 8)` | `(unique, 0x10001774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x78ca04` | **PTRSUB** | `(unique, 0x10001794, 8)` | `(unique, 0x10001784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x78ca04` | **PTRSUB** | `(unique, 0x100017a4, 8)` | `(unique, 0x10001794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x78ca04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x78ca0c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2021 | `0x78ca0c` | **PTRSUB** | `(unique, 0x100017bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x78ca0c` | **PTRSUB** | `(unique, 0x100017cc, 8)` | `(unique, 0x100017bc, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x78ca0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x78ca18` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 2025 | `0x78ca20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 2026 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x78ca20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x78ca20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x78ca20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x78ca30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2048 | `0x78ca34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2049 | `0x78ca34` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2050 | `0x78ca38` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 2051 | `0x78ca3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 2052 | `0x78ca3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2053 | `0x78ca40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x78ca44` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 2055 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x78ca44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x78ca44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x78ca44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x78ca48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2077 | `0x78ca48` | **PTRSUB** | `(unique, 0x100017ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x78ca48` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(unique, 0x100017ec, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x78ca48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x78ca4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2081 | `0x78ca4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa20, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x78ca50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x78ca54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2084 | `0x78ca58` | **CALL** | `` | `(ram, 0x31fcb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 2085 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x78ca58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x78ca58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x78ca58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x78ca60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x78ca64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a0a, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2108 | `0x78ca70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a2e, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2109 | `0x78ca7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2110 | `0x78ca84` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2111 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x78ca84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x78ca84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x78ca84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x78ca88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2133 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x78ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x78ca88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x78ca88` | **PTRSUB** | `(unique, 0x1000182c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x78ca88` | **PTRSUB** | `(unique, 0x1000183c, 8)` | `(unique, 0x1000182c, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x78ca88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000183c, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2157 | `0x78ca8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2158 | `0x78ca8c` | **CBRANCH** | `` | `(ram, 0x78caec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2159 | `0x78ca90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x78ca94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x78ca9c` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2162 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x78ca9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x78ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x78ca9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x78ca9c` | **COPY** | `(unique, 0x10001a0e, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2184 | `0x78ca9c` | **COPY** | `(unique, 0x10001a32, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2185 | `0x78ca9c` | **COPY** | `(unique, 0x10001a52, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 2186 | `0x78caa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2187 | `0x78caa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x78cab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x78cabc` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 2190 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x78cabc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x78cabc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x78cabc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x78cac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x78cac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a0e, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2213 | `0x78cad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a32, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2214 | `0x78cae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a52, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2215 | `0x78cae8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2216 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x78cae8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x78cae8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x78cae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x78caec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2238 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x78caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x78caec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x78caec` | **PTRSUB** | `(unique, 0x1000187c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x78caec` | **PTRSUB** | `(unique, 0x1000188c, 8)` | `(unique, 0x1000187c, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x78caec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000188c, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2262 | `0x78caf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2263 | `0x78caf0` | **CBRANCH** | `` | `(ram, 0x78cb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2264 | `0x78caf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x78caf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x78cb00` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2267 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x78cb00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x78cb00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x78cb00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x78cb00` | **COPY** | `(unique, 0x10001a12, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2289 | `0x78cb00` | **COPY** | `(unique, 0x10001a36, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2290 | `0x78cb00` | **COPY** | `(unique, 0x10001a56, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 2291 | `0x78cb04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2292 | `0x78cb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa28, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x78cb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x78cb20` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 2295 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x78cb20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x78cb20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x78cb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x78cb28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x78cb2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a12, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2318 | `0x78cb38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a36, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2319 | `0x78cb44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a56, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2320 | `0x78cb4c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2321 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x78cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x78cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x78cb4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x78cb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2343 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x78cb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x78cb50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x78cb50` | **PTRSUB** | `(unique, 0x100018cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x78cb50` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(unique, 0x100018cc, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x78cb50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100018dc, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2367 | `0x78cb54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2368 | `0x78cb54` | **CBRANCH** | `` | `(ram, 0x78cbb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2369 | `0x78cb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x78cb5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x78cb64` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2372 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x78cb64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x78cb64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x78cb64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x78cb64` | **COPY** | `(unique, 0x10001a16, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 2394 | `0x78cb64` | **COPY** | `(unique, 0x10001a3a, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 2395 | `0x78cb64` | **COPY** | `(unique, 0x10001a5a, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 2396 | `0x78cb68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2397 | `0x78cb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x78cb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x78cb84` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 2400 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x78cb84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x78cb84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x78cb84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x78cb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x78cb90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a16, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 2423 | `0x78cb9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a3a, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 2424 | `0x78cba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a5a, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 2425 | `0x78cbb0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2426 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x78cbb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x78cbb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x78cbb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x78cbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x78cbb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x78cbb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x78cbb8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2470 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x78cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x78cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x78cbb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x78cbe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2492 | `0x78cbe4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LEFT | Left bit shift |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBloody | (register, 0x4038, 8) | ? | — | 556 | 14604 | 14048 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 439 | 14536 | 14097 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 1083 | 14784 | 13701 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 1351 | 14812 | 13461 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 2170 | 14942 | 12772 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 2285 | 14952 | 12667 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 2400 | 14962 | 12562 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 1505 | 14850 | 13345 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 1938 | 14912 | 12974 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 777 | 14694 | 13917 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 952 | 14748 | 13796 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 721 | 15002 | 14281 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 505 | 14599 | 14094 |
| uVar8 | (register, 0x4048, 4) | ? | — | 14995 | 15056 | 61 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 633 | 4904 | 4271 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 376 | 14622 | 14246 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 345 | 4904 | 4559 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12638 | 12638 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12638 | 12639 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12639 | 12719 | 80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12640 | 12719 | 79 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12715 | 12719 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12641 | 12716 | 75 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12641 | 12642 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12642 | 12642 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12635 | 12643 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12643 | 12716 | 73 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12644 | 12715 | 71 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12644 | 12645 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12645 | 12646 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12646 | 12647 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12647 | 12647 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12637 | 12648 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12648 | 12718 | 70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12649 | 12650 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12650 | 12718 | 68 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12651 | 12718 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12651 | 12652 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12652 | 12717 | 65 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12653 | 12717 | 64 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12653 | 12654 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12654 | 12655 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12655 | 12656 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12656 | 12657 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12657 | 12658 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12658 | 12659 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12659 | 12660 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12660 | 12661 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12661 | 12662 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12662 | 12663 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12663 | 12664 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12664 | 12665 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12665 | 12666 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12666 | 12711 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12667 | 12669 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12669 | 12670 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12670 | 12671 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12671 | 12672 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12672 | 12712 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12668 | 12712 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12673 | 12712 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12673 | 12711 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12674 | 12711 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12674 | 12714 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12675 | 12714 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12675 | 12676 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12676 | 12677 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12677 | 12678 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12678 | 12713 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12679 | 12713 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12679 | 12681 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12681 | 12682 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12682 | 12710 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12680 | 12710 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12683 | 12710 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12683 | 12684 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12684 | 12686 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12686 | 12687 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12687 | 12709 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12685 | 12709 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12688 | 12709 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12688 | 12708 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12689 | 12690 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12690 | 12691 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12691 | 12692 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12692 | 12693 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12693 | 12694 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12694 | 12708 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12695 | 12708 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12695 | 12696 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12696 | 12697 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12697 | 12707 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12698 | 12707 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12698 | 12699 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12699 | 12700 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12700 | 12706 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12701 | 12706 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12701 | 12702 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12702 | 12703 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12703 | 12705 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12704 | 12705 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12704 | 12704 | 0 |
| uVar10 | (register, 0x404c, 4) | ? | — | 14996 | 15057 | 61 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 67 | 14723 | 14656 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 682 | 14979 | 14297 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 4911 | 14610 | 9699 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 4909 | 4911 | 2 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 4909 | 4911 | 2 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 2678 | 4909 | 2231 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 2680 | 4909 | 2229 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 418 | 4910 | 4492 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 2637 | 4910 | 2273 |
| peVar14 | (unique, 0x10001a66, 8) | ? | — | 4907 | 15040 | 10133 |
| peVar14 | (unique, 0x10001a6e, 8) | ? | — | 4907 | 15041 | 10134 |
| peVar14 | (register, 0x40c0, 8) | ? | — | 569 | 14612 | 14043 |
| fVar17 | (unique, 0x100019f6, 4) | ? | — | 1315 | 15012 | 13697 |
| fVar17 | (unique, 0x100019fa, 4) | ? | — | 1452 | 15013 | 13561 |
| fVar17 | (unique, 0x100019fe, 4) | ? | — | 1616 | 15014 | 13398 |
| fVar17 | (unique, 0x10001a02, 4) | ? | — | 1759 | 15015 | 13256 |
| fVar17 | (unique, 0x10001a06, 4) | ? | — | 1902 | 15016 | 13114 |
| fVar17 | (unique, 0x10001a0a, 4) | ? | — | 2134 | 15017 | 12883 |
| fVar17 | (unique, 0x10001a0e, 4) | ? | — | 2249 | 15018 | 12769 |
| fVar17 | (unique, 0x10001a12, 4) | ? | — | 2364 | 15019 | 12655 |
| fVar17 | (unique, 0x10001a16, 4) | ? | — | 2479 | 15020 | 12541 |
| fVar17 | (unique, 0x10001a76, 4) | ? | — | 10356 | 15042 | 4686 |
| fVar17 | (unique, 0x10001a7a, 4) | ? | — | 10356 | 15043 | 4687 |
| fVar17 | (unique, 0x10001a7e, 4) | ? | — | 10388 | 15044 | 4656 |
| fVar17 | (unique, 0x10001a82, 4) | ? | — | 10388 | 15045 | 4657 |
| fVar17 | (register, 0x5000, 4) | ? | — | 185 | 10356 | 10171 |
| fVar17 | (register, 0x5000, 4) | ? | — | 82 | 150 | 68 |
| fVar17 | (register, 0x5000, 4) | ? | — | 288 | 10388 | 10100 |
| fVar17 | (register, 0x5000, 4) | ? | — | 225 | 242 | 17 |
| fVar17 | (register, 0x5000, 4) | ? | — | 312 | 341 | 29 |
| fVar17 | (register, 0x5000, 4) | ? | — | 687 | 698 | 11 |
| fVar17 | (register, 0x5000, 4) | ? | — | 831 | 15066 | 14235 |
| fVar17 | (register, 0x5000, 4) | ? | — | 884 | 902 | 18 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1006 | 15073 | 14067 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1060 | 1078 | 18 |
| uVar16 | (register, 0x40d8, 4) | ? | — | 574 | 10431 | 9857 |
| uVar16 | (register, 0x40d8, 4) | ? | — | 10430 | 10431 | 1 |
| uVar16 | (register, 0x40d8, 4) | ? | — | 10431 | 10432 | 1 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1982 | 1994 | 12 |
| fVar18 | (unique, 0x10001a1a, 4) | ? | — | 1328 | 15021 | 13693 |
| fVar18 | (unique, 0x10001a1e, 4) | ? | — | 1465 | 15022 | 13557 |
| fVar18 | (unique, 0x10001a22, 4) | ? | — | 1629 | 15023 | 13394 |
| fVar18 | (unique, 0x10001a26, 4) | ? | — | 1772 | 15024 | 13252 |
| fVar18 | (unique, 0x10001a2a, 4) | ? | — | 1915 | 15025 | 13110 |
| fVar18 | (unique, 0x10001a2e, 4) | ? | — | 2147 | 15026 | 12879 |
| fVar18 | (unique, 0x10001a32, 4) | ? | — | 2262 | 15027 | 12765 |
| fVar18 | (unique, 0x10001a36, 4) | ? | — | 2377 | 15028 | 12651 |
| fVar18 | (unique, 0x10001a3a, 4) | ? | — | 2492 | 15029 | 12537 |
| fVar18 | (register, 0x5000, 4) | ? | — | 253 | 11066 | 10813 |
| fVar18 | (register, 0x5020, 4) | ? | — | 124 | 140 | 16 |
| fVar18 | (register, 0x5020, 4) | ? | — | 145 | 11065 | 10920 |
| fVar18 | (register, 0x5020, 4) | ? | — | 237 | 15053 | 14816 |
| fVar18 | (register, 0x5020, 4) | ? | — | 318 | 336 | 18 |
| fVar18 | (register, 0x5100, 4) | ? | — | 673 | 695 | 22 |
| this | (register, 0x4000, 8) | ? | — | 80 | 15077 | 14997 |
| CStack_1b0 | (unique, 0x23700, 8) | ? | — | 11414 | 14786 | 3372 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11398 | 11398 | 0 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11398 | 11399 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11399 | 11479 | 80 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11400 | 11479 | 79 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11475 | 11479 | 4 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11401 | 11476 | 75 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11401 | 11402 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11402 | 11403 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11403 | 11476 | 73 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11404 | 11475 | 71 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11404 | 11405 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11405 | 11406 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11406 | 11407 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11407 | 11408 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11408 | 11478 | 70 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11409 | 11410 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11410 | 11478 | 68 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11411 | 11478 | 67 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11411 | 11412 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11412 | 11477 | 65 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11474 | 11477 | 3 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11414 | 11415 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11415 | 11416 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11416 | 11417 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11417 | 11418 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11418 | 11419 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 1253 | 11420 | 10167 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11420 | 11421 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11421 | 11422 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11422 | 11423 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11423 | 11424 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11424 | 11425 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11425 | 11426 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11426 | 11471 | 45 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11427 | 11429 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11429 | 11430 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11430 | 11431 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11431 | 11432 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11432 | 11472 | 40 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11428 | 11472 | 44 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11433 | 11472 | 39 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11433 | 11471 | 38 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11434 | 11471 | 37 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11434 | 11474 | 40 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11435 | 11474 | 39 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11435 | 11436 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11436 | 11437 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11437 | 11438 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11438 | 11473 | 35 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11439 | 11473 | 34 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11439 | 11441 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11441 | 11442 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11442 | 11470 | 28 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11440 | 11470 | 30 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11443 | 11470 | 27 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11443 | 11444 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11444 | 11446 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11446 | 11447 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11447 | 11469 | 22 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11445 | 11469 | 24 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11448 | 11469 | 21 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11448 | 11468 | 20 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11449 | 11450 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11450 | 11451 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11451 | 11452 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11452 | 11453 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11453 | 11454 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11454 | 11468 | 14 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11455 | 11468 | 13 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11455 | 11456 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11456 | 11457 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11457 | 11467 | 10 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11458 | 11467 | 9 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11458 | 11459 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11459 | 11460 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11460 | 11466 | 6 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11461 | 11466 | 5 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11461 | 11462 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11462 | 11463 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11463 | 11465 | 2 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11464 | 11465 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | ? | — | 11464 | 11464 | 0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 662 | 12472 | 11810 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12472 | 12473 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12473 | 12474 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12474 | 12544 | 70 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12475 | 12476 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12476 | 12544 | 68 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12477 | 12544 | 67 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12477 | 12478 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12478 | 12543 | 65 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12479 | 12543 | 64 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12479 | 12480 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12480 | 12481 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12481 | 12482 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12482 | 12483 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12483 | 12484 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12484 | 12485 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12485 | 12486 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12486 | 12487 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12487 | 12488 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12488 | 12489 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12489 | 12490 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12490 | 12491 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12491 | 12492 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12492 | 12537 | 45 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12493 | 12495 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12495 | 12496 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12496 | 12497 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12497 | 12498 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12498 | 12538 | 40 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12494 | 12538 | 44 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12499 | 12538 | 39 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12499 | 12537 | 38 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12500 | 12537 | 37 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12500 | 12540 | 40 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12501 | 12540 | 39 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12501 | 12502 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12502 | 12503 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12503 | 12504 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12504 | 12539 | 35 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12505 | 12539 | 34 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12505 | 12507 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12507 | 12508 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12508 | 12536 | 28 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12506 | 12536 | 30 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12509 | 12536 | 27 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12509 | 12510 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12510 | 12512 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12512 | 12513 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12513 | 12535 | 22 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12511 | 12535 | 24 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12514 | 12535 | 21 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12514 | 12534 | 20 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12515 | 12516 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12516 | 12517 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12517 | 12518 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12518 | 12519 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12519 | 12520 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12520 | 12534 | 14 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12521 | 12534 | 13 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12521 | 12522 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12522 | 12523 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12523 | 12533 | 10 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12524 | 12533 | 9 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12524 | 12525 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12525 | 12526 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12526 | 12532 | 6 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12527 | 12532 | 5 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12527 | 12528 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12528 | 12529 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12529 | 12531 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12530 | 12531 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 12530 | 12530 | 0 |
| nOptionFlags | (unique, 0x3b200, 4) | ? | — | 629 | 3083 | 2454 |
| nOptionFlags | (unique, 0x5a100, 4) | ? | — | 574 | 15038 | 14464 |
| nOptionFlags | (unique, 0x10001a5e, 4) | ? | — | 3083 | 15038 | 11955 |
| nOptionFlags | (unique, 0x10001a62, 4) | ? | — | 3083 | 15039 | 11956 |
| auVar2 | (unique, 0x1000071d, 12) | ? | — | 2835 | 11064 | 8229 |
| auVar1 | (unique, 0x10000711, 12) | ? | — | 2829 | 11063 | 8234 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 61 | 14914 | 14853 |
| pCVar3 | (unique, 0x10000ce4, 8) | ? | — | 14576 | 14991 | 415 |
| fVar21 | (unique, 0x10001a86, 4) | ? | — | 10485 | 15046 | 4561 |
| fVar21 | (register, 0x5000, 4) | ? | — | 441 | 452 | 11 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1186 | 15047 | 13861 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1537 | 1554 | 17 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1997 | 2085 | 88 |
| fVar21 | (register, 0x5040, 4) | ? | — | 629 | 10485 | 9856 |
| fVar21 | (register, 0x5040, 4) | ? | — | 10485 | 10486 | 1 |
| fVar21 | (register, 0x5060, 4) | ? | — | 195 | 258 | 63 |
| fVar21 | (register, 0x5080, 4) | ? | — | 119 | 15043 | 14924 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1693 | 2622 | 929 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1836 | 2610 | 774 |
| fVar20 | (unique, 0x10001a3e, 4) | ? | — | 1341 | 15030 | 13689 |
| fVar20 | (unique, 0x10001a42, 4) | ? | — | 1478 | 15031 | 13553 |
| fVar20 | (unique, 0x10001a46, 4) | ? | — | 1642 | 15032 | 13390 |
| fVar20 | (unique, 0x10001a4a, 4) | ? | — | 1785 | 15033 | 13248 |
| fVar20 | (unique, 0x10001a4e, 4) | ? | — | 1928 | 15034 | 13106 |
| fVar20 | (unique, 0x10001a52, 4) | ? | — | 2275 | 15035 | 12760 |
| fVar20 | (unique, 0x10001a56, 4) | ? | — | 2390 | 15036 | 12646 |
| fVar20 | (unique, 0x10001a5a, 4) | ? | — | 2505 | 15037 | 12532 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1977 | 1989 | 12 |
| fVar20 | (register, 0x5040, 4) | ? | — | 248 | 294 | 46 |
| fVar20 | (register, 0x5040, 4) | ? | — | 324 | 343 | 19 |
| fVar20 | (register, 0x5060, 4) | ? | — | 135 | 15051 | 14916 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1966 | 1994 | 28 |
| fVar22 | (register, 0x5000, 4) | ? | — | 467 | 551 | 84 |
| fVar22 | (register, 0x5000, 4) | ? | — | 461 | 467 | 6 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1714 | 1729 | 15 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1857 | 1872 | 15 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2021 | 2050 | 29 |
| fVar22 | (register, 0x5080, 4) | ? | — | 232 | 15045 | 14813 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 130 | 191 | 61 |
| fVar22 | (register, 0x5100, 4) | ? | — | 1177 | 1194 | 17 |
| __x | (register, 0x5120, 4) | ? | — | 2033 | 2079 | 46 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2059 | 2072 | 13 |
| fVar24 | (register, 0x5120, 4) | ? | — | 447 | 11067 | 10620 |
| local_210 | (unique, 0x10001a8a, 4) | ? | — | 11254 | 15047 | 3793 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11234 | 11234 | 0 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11234 | 11235 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11235 | 11315 | 80 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11236 | 11315 | 79 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11311 | 11315 | 4 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11237 | 11312 | 75 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11237 | 11238 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11238 | 11239 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11239 | 11312 | 73 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11240 | 11311 | 71 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11240 | 11241 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11241 | 11242 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11242 | 11243 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11243 | 11244 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11244 | 11314 | 70 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11245 | 11246 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11246 | 11314 | 68 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11247 | 11314 | 67 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11247 | 11248 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11248 | 11313 | 65 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11310 | 11313 | 3 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11254 | 11255 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11255 | 11256 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11256 | 11257 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11257 | 11258 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11258 | 11259 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11259 | 11260 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11260 | 11261 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11261 | 11262 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11262 | 11307 | 45 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11263 | 11265 | 2 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11265 | 11266 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11266 | 11267 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11267 | 11268 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11268 | 11308 | 40 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11264 | 11308 | 44 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11269 | 11308 | 39 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11269 | 11307 | 38 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11270 | 11307 | 37 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11270 | 11310 | 40 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11271 | 11310 | 39 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11271 | 11272 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11272 | 11273 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11273 | 11274 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11274 | 11309 | 35 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11275 | 11309 | 34 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11275 | 11277 | 2 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11277 | 11278 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11278 | 11306 | 28 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11276 | 11306 | 30 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11279 | 11306 | 27 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11279 | 11280 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11280 | 11282 | 2 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11282 | 11283 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11283 | 11305 | 22 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11281 | 11305 | 24 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11284 | 11305 | 21 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11284 | 11304 | 20 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11285 | 11286 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11286 | 11287 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11287 | 11288 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11288 | 11289 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11289 | 11290 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11290 | 11304 | 14 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11291 | 11304 | 13 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11291 | 11292 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11292 | 11293 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11293 | 11303 | 10 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11294 | 11303 | 9 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11294 | 11295 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11295 | 11296 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11296 | 11302 | 6 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11297 | 11302 | 5 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11297 | 11298 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11298 | 11299 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11299 | 11301 | 2 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11300 | 11301 | 1 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | ? | — | 11300 | 11300 | 0 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 713 | 2820 | 2107 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 848 | 2824 | 1976 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1023 | 2828 | 1805 |
| local_160 | (register, 0x4040, 8) | ? | — | 11573 | 15003 | 3430 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11573 | 11574 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11574 | 11642 | 68 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11575 | 11642 | 67 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11575 | 11576 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11576 | 11641 | 65 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11577 | 11641 | 64 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11577 | 11578 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11578 | 11579 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11579 | 11580 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11580 | 11581 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11581 | 11582 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11582 | 11583 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11583 | 11584 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11584 | 11585 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11585 | 11586 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11586 | 11587 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11587 | 11588 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11588 | 11589 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11589 | 11590 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11590 | 11635 | 45 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11591 | 11593 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11593 | 11594 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11594 | 11595 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11595 | 11596 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11596 | 11636 | 40 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11592 | 11636 | 44 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11597 | 11636 | 39 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11597 | 11635 | 38 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11598 | 11635 | 37 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11598 | 11638 | 40 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11599 | 11638 | 39 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11599 | 11600 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11600 | 11601 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11601 | 11602 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11602 | 11637 | 35 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11603 | 11637 | 34 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11603 | 11605 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11605 | 11606 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11606 | 11634 | 28 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11604 | 11634 | 30 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11607 | 11634 | 27 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11607 | 11608 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11608 | 11610 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11610 | 11611 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11611 | 11633 | 22 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11609 | 11633 | 24 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11612 | 11633 | 21 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11612 | 11632 | 20 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11613 | 11614 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11614 | 11615 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11615 | 11616 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11616 | 11617 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11617 | 11618 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11618 | 11632 | 14 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11619 | 11632 | 13 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11619 | 11620 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11620 | 11621 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11621 | 11631 | 10 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11622 | 11631 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11622 | 11623 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 11623 | 11624 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (register, 0x40a8, 8) | 0x78c394 | INT_EQUAL@0x78c394, SUBPIECE@0x78c4ac, PTRADD@0x78c474, PTRADD@0x78c484, PTRADD@0x78c48... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c350 | MULTIEQUAL@0x78c394, MULTIEQUAL@0x78c4bc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c394 | INDIRECT@0x78c3fc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c4bc | INDIRECT@0x78c4c4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c668 | INDIRECT@0x78c67c, MULTIEQUAL@0x78c814 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c804 | INDIRECT@0x78c808 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c80c | INDIRECT@0x78c810 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c894 | INDIRECT@0x78c8a4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c8f8 | INDIRECT@0x78c920 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78c988 | INDIRECT@0x78c9b0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78cbb4 | INDIRECT@0x78cbb8 |
| lVar15 | (register, 0x40d0, 8) | 0x78c3f8 | PTRADD@0x78c418, PTRADD@0x78c42c, PTRADD@0x78c430, PTRADD@0x78c478 |
| lVar15 | (register, 0x40d0, 8) | 0x78c3f4 | MULTIEQUAL@0x78c3f8 |
| lVar15 | (register, 0x40d0, 8) | 0x78c3bc | MULTIEQUAL@0x78c3f4, MULTIEQUAL@0x78c3f8 |
| peVar14 | (register, 0x40c0, 8) | 0x78c394 | PTRADD@0x78c47c, PTRADD@0x78c480, LOAD@0x78c480 |
| fVar17 | (register, 0x5000, 4) | 0x78c2f4 | FLOAT_SUB@0x78c2f8 |
| fVar17 | (register, 0x5000, 4) | 0x78c344 | FLOAT_SUB@0x78c344 |
| uVar16 | (register, 0x40d8, 4) | 0x78c3f8 | INT_OR@0x78c488 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c350 | MULTIEQUAL@0x78c394, MULTIEQUAL@0x78c4bc |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c394 | INDIRECT@0x78c3fc |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c4bc | INDIRECT@0x78c4c4 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c668 | MULTIEQUAL@0x78c814 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c804 | INDIRECT@0x78c808 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c80c | INDIRECT@0x78c810 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c894 | INDIRECT@0x78c8a4 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c8f8 | INDIRECT@0x78c920 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78c988 | INDIRECT@0x78c9b0 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| CStack_1b0 | (stack, 0xfffffffffffffe90, 8) | 0x78cbb4 | INDIRECT@0x78cbb8 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c668 | INDIRECT@0x78c67c, MULTIEQUAL@0x78c814 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c804 | INDIRECT@0x78c808 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c80c | INDIRECT@0x78c810 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c894 | INDIRECT@0x78c8a4 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c8f8 | INDIRECT@0x78c920 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78c988 | INDIRECT@0x78c9b0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x78cbb4 | INDIRECT@0x78cbb8 |
| nOptionFlags | (unique, 0x3b200, 4) | 0x78c49c | CALL@0x78c4ac |
| fVar21 | (register, 0x5040, 4) | 0x78c4a8 | CALL@0x78c4ac |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c350 | MULTIEQUAL@0x78c394, MULTIEQUAL@0x78c4bc |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c394 | INDIRECT@0x78c3fc |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c4bc | INDIRECT@0x78c4c4 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c668 | MULTIEQUAL@0x78c814 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c804 | INDIRECT@0x78c808 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c80c | INDIRECT@0x78c810 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c894 | INDIRECT@0x78c8a4 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c8f8 | INDIRECT@0x78c920 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78c988 | INDIRECT@0x78c9b0 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| local_210 | (stack, 0xfffffffffffffdf4, 4) | 0x78cbb4 | INDIRECT@0x78cbb8 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c668 | INDIRECT@0x78c67c, MULTIEQUAL@0x78c814 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c804 | INDIRECT@0x78c808 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c80c | INDIRECT@0x78c810 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c894 | INDIRECT@0x78c8a4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c8f8 | INDIRECT@0x78c920 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78c988 | INDIRECT@0x78c9b0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x78cbb4 | INDIRECT@0x78cbb8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c350 | MULTIEQUAL@0x78c394, MULTIEQUAL@0x78c4bc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c394 | INDIRECT@0x78c3fc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c4bc | INDIRECT@0x78c4c4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c668 | INDIRECT@0x78c67c, MULTIEQUAL@0x78c814 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c804 | INDIRECT@0x78c808 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c80c | INDIRECT@0x78c810 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c894 | INDIRECT@0x78c8a4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c8f8 | INDIRECT@0x78c920 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78c988 | INDIRECT@0x78c9b0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x78cbb4 | INDIRECT@0x78cbb8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c5d0 | INDIRECT@0x78c624, MULTIEQUAL@0x78c668 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c668 | INDIRECT@0x78c67c, MULTIEQUAL@0x78c814 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c804 | INDIRECT@0x78c808 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c80c | INDIRECT@0x78c810 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c814 | INDIRECT@0x78c830, MULTIEQUAL@0x78c894 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c894 | INDIRECT@0x78c8a4 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c8f8 | INDIRECT@0x78c920 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78c988 | INDIRECT@0x78c9b0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78ca88 | INDIRECT@0x78ca9c, MULTIEQUAL@0x78caec |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78caec | INDIRECT@0x78cb00, MULTIEQUAL@0x78cb50 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78cb50 | INDIRECT@0x78cb64, MULTIEQUAL@0x78cbb4 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x78cbb4 | INDIRECT@0x78cbb8 |

### SSA Def-Use Graph

Nodes: 660 | Edges: 1567

## Decompiler AST

Nodes: 5042 | Edges: 5041

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78c254 | — |
| block_1 | BlockNode | B1 | 0x78c2a0 | — |
| block_2 | BlockNode | B2 | 0x78c2f0 | — |
| block_3 | BlockNode | B3 | 0x78c2f4 | — |
| block_4 | BlockNode | B4 | 0x78c340 | — |
| block_5 | BlockNode | B5 | 0x78c344 | — |
| block_6 | BlockNode | B6 | 0x78c350 | — |
| block_7 | BlockNode | B7 | 0x78c35c | — |
| block_8 | BlockNode | B8 | 0x78c394 | — |
| block_9 | BlockNode | B9 | 0x78c3d0 | — |
| block_10 | BlockNode | B10 | 0x78c3dc | — |
| block_11 | BlockNode | B11 | 0x78c3f0 | — |
| block_12 | BlockNode | B12 | 0x78c3e8 | — |
| block_13 | BlockNode | B13 | 0x78c398 | — |
| block_14 | BlockNode | B14 | 0x78c3a4 | — |
| block_15 | BlockNode | B15 | 0x78c3b8 | — |
| block_16 | BlockNode | B16 | 0x78c3b0 | — |
| block_17 | BlockNode | B17 | 0x78c3bc | — |
| block_18 | BlockNode | B18 | 0x78c3f4 | — |
| block_19 | BlockNode | B19 | 0x78c3c8 | — |
| block_20 | BlockNode | B20 | 0x78c3f8 | — |
| block_21 | BlockNode | B21 | 0x78c49c | — |
| block_22 | BlockNode | B22 | 0x78c49c | — |
| block_23 | BlockNode | B23 | 0x78c4a4 | — |
| block_24 | BlockNode | B24 | 0x78c4a8 | — |
| block_25 | BlockNode | B25 | 0x78c4bc | — |
| block_26 | BlockNode | B26 | 0x78c544 | — |
| block_27 | BlockNode | B27 | 0x78c550 | — |
| block_28 | BlockNode | B28 | 0x78c5d0 | — |
| block_29 | BlockNode | B29 | 0x78c5dc | — |
| block_30 | BlockNode | B30 | 0x78c5e8 | — |
| block_31 | BlockNode | B31 | 0x78c668 | — |
| block_32 | BlockNode | B32 | 0x78c670 | — |
| block_33 | BlockNode | B33 | 0x78c774 | — |
| block_34 | BlockNode | B34 | 0x78c7f4 | — |
| block_35 | BlockNode | B35 | 0x78c7a4 | — |
| block_36 | BlockNode | B36 | 0x78c804 | — |
| block_37 | BlockNode | B37 | 0x78c80c | — |
| block_38 | BlockNode | B38 | 0x78c814 | — |
| block_39 | BlockNode | B39 | 0x78c81c | — |
| block_40 | BlockNode | B40 | 0x78c894 | — |
| block_41 | BlockNode | B41 | 0x78c8ec | — |
| block_42 | BlockNode | B42 | 0x78c8c4 | — |
| block_43 | BlockNode | B43 | 0x78c8f8 | — |
| block_44 | BlockNode | B44 | 0x78c97c | — |
| block_45 | BlockNode | B45 | 0x78c954 | — |
| block_46 | BlockNode | B46 | 0x78c988 | — |
| block_47 | BlockNode | B47 | 0x78c9bc | — |
| block_48 | BlockNode | B48 | 0x78ca88 | — |
| block_49 | BlockNode | B49 | 0x78ca90 | — |
| block_50 | BlockNode | B50 | 0x78caec | — |
| block_51 | BlockNode | B51 | 0x78caf4 | — |
| block_52 | BlockNode | B52 | 0x78cb50 | — |
| block_53 | BlockNode | B53 | 0x78cb58 | — |
| block_54 | BlockNode | B54 | 0x78cbb4 | — |
| stmt_0 | StmtNode | call | 0x78c284 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c1f0, 8), (unique, 0x10001a8e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78c284 | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78c284 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78c284 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x78c284 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78c284 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x78c284 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78c284 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x78c284 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x78c284 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78c284 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78c284 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x78c284 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x78c284 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78c284 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78c284 | 15 |
| expr_31 | ExprNode | (unique, 0x10001a8e, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x78c28c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10001a96, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78c28c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78c28c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78c28c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78c28c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78c28c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78c28c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78c28c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78c28c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x78c28c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78c28c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78c28c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78c28c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78c28c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78c28c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x78c28c | 31 |
| expr_63 | ExprNode | (unique, 0x10001a96, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x78c294 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78c294 | 33 |
| expr_67 | ExprNode | (unique, 0x10000754, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78c294 | 34 |
| expr_69 | ExprNode | (unique, 0x10000764, 8) (unique, 0x10000754, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78c294 | 35 |
| expr_71 | ExprNode | (unique, 0x10000774, 8) (unique, 0x10000764, 8), (const, 0x568, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78c294 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000774, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | load | 0x78c298 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78c298 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78c29c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100006c8, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x78c29c | 40 |
| expr_81 | ExprNode | None (ram, 0x78c350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x78c29c | 41 |
| expr_83 | ExprNode | (unique, 0x100006c8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x78c2a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100019a6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78c2a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000794, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78c2a0 | 44 |
| expr_89 | ExprNode | (unique, 0x10001924, 8) (unique, 0x10000794, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78c2a0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000198e, 8) (unique, 0x10001924, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78c2a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10001996, 8) (unique, 0x1000198e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78c2a0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000199e, 8) (unique, 0x10001996, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78c2a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100019a6, 8) (unique, 0x1000199e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x78c2a8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78c2a8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x78c2ac | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78c2ac | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78c2ac | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78c2ac | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78c2ac | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78c2ac | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78c2ac | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78c2ac | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78c2ac | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78c2ac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78c2ac | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78c2ac | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78c2ac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78c2ac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78c2ac | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | load | 0x78c2b0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78c2b0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000079c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78c2b0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079c, 8), (const, 0x960, 8) | — | — |
| stmt_138 | StmtNode | load | 0x78c2b4 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78c2b4 | 70 |
| expr_141 | ExprNode | (unique, 0x100007b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78c2b4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b4, 8), (const, 0x970, 8) | — | — |
| stmt_144 | StmtNode | load | 0x78c2b8 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78c2b8 | 73 |
| expr_147 | ExprNode | (unique, 0x100007cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78c2b8 | 74 |
| expr_149 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x100007cc, 8), (const, 0x900, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78c2b8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x78c2bc | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78c2bc | 77 |
| expr_155 | ExprNode | (unique, 0x100007f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78c2bc | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f4, 8), (const, 0x900, 8) | — | — |
| stmt_158 | StmtNode | load | 0x78c2c0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001a9e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78c2c0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78c2c0 | 81 |
| expr_163 | ExprNode | (unique, 0x10001a9e, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x78c2c8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | call | 0x78c2cc | 83 |
| expr_167 | ExprNode | (unique, 0x10001aa6, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x78c2cc | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (unique, 0x10001aa6, 4) | — | — |
| stmt_170 | StmtNode | load | 0x78c2d0 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78c2d0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000814, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78c2d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000824, 8) (unique, 0x10000814, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78c2d0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000824, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78c2d4 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | load | 0x78c2d8 | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78c2d8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000083c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78c2d8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000083c, 8), (const, 0x950, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78c2dc | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x78c2e0 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x78c2e4 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x78c2e8 | 96 |
| expr_193 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78c2e8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x78c2f0 | 98 |
| expr_197 | ExprNode | None (ram, 0x78c2f4, 1), (unique, 0x10000729, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x78c2f0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000729, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x78c2f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10001a76, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78c2f0 | 101 |
| expr_203 | ExprNode | (unique, 0x10001a7a, 4) (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x78c2f4 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x10001a76, 4), (unique, 0x10001a7a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x78c2f8 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78c2fc | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78c2fc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | store | 0x78c300 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x78c300 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78c300 | 108 |
| expr_217 | ExprNode | (unique, 0x10000854, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78c300 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000854, 8), (const, 0x950, 8) | — | — |
| stmt_220 | StmtNode | load | 0x78c304 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78c304 | 111 |
| expr_223 | ExprNode | (unique, 0x1000086c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78c304 | 112 |
| expr_225 | ExprNode | (unique, 0x1000087c, 8) (unique, 0x1000086c, 8), (const, 0x960, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78c304 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x78c308 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78c308 | 115 |
| expr_231 | ExprNode | (unique, 0x10000894, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78c308 | 116 |
| expr_233 | ExprNode | (unique, 0x100008a4, 8) (unique, 0x10000894, 8), (const, 0x970, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78c308 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a4, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x78c30c | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x78c30c | 119 |
| expr_239 | ExprNode | (unique, 0x100008bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78c30c | 120 |
| expr_241 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x100008bc, 8), (const, 0x900, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x78c30c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008cc, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x78c310 | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78c310 | 123 |
| expr_247 | ExprNode | (unique, 0x100008e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78c310 | 124 |
| expr_249 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x100008e4, 8), (const, 0x900, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78c310 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008f4, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x78c314 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001aaa, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x78c314 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78c314 | 128 |
| expr_257 | ExprNode | (unique, 0x10001aaa, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78c318 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78c31c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x78c320 | 131 |
| expr_263 | ExprNode | (unique, 0x10001ab2, 4) (const, 0xa9, 4), (register, 0x5080, 4), (register, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x78c320 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (unique, 0x10001ab2, 4) | — | — |
| stmt_266 | StmtNode | load | 0x78c324 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78c324 | 134 |
| expr_269 | ExprNode | (unique, 0x10000914, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x78c324 | 135 |
| expr_271 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x10000914, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78c324 | 136 |
| expr_273 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x1000091c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78c324 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000092c, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78c328 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78c32c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | load | 0x78c330 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78c330 | 141 |
| expr_283 | ExprNode | (unique, 0x10000944, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78c330 | 142 |
| expr_285 | ExprNode | (unique, 0x10000954, 8) (unique, 0x10000944, 8), (const, 0x950, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78c330 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000954, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78c334 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78c338 | 145 |
| expr_291 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78c338 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x78c340 | 147 |
| expr_295 | ExprNode | None (ram, 0x78c344, 1), (unique, 0x1000072a, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x78c340 | 148 |
| expr_297 | ExprNode | (unique, 0x1000072a, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x78c340 | 149 |
| expr_299 | ExprNode | (unique, 0x10001a7e, 4) (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78c340 | 150 |
| expr_301 | ExprNode | (unique, 0x10001a82, 4) (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78c344 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78c344 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (unique, 0x10001a7e, 4), (unique, 0x10001a82, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78c348 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78c348 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | store | 0x78c34c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78c34c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x128, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78c34c | 157 |
| expr_315 | ExprNode | (unique, 0x1000096c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x78c34c | 158 |
| expr_317 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x1000096c, 8), (const, 0x950, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x78c34c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000097c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x78c350 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78c350 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x78c350 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x78c350 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x78c350 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x78c350 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x78c350 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x78c350 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x78c350 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x78c350 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x78c350 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x78c350 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x78c350 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x78c350 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x78c350 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78c350 | 175 |
| expr_351 | ExprNode | (unique, 0x10000994, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78c350 | 176 |
| expr_353 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x10000994, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78c350 | 177 |
| expr_355 | ExprNode | (unique, 0x100009b4, 8) (unique, 0x100009a4, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x78c350 | 178 |
| expr_357 | ExprNode | (unique, 0x100009c4, 8) (unique, 0x100009b4, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78c350 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009c4, 8), (const, 0x5a, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78c354 | 180 |
| expr_361 | ExprNode | (register, 0x105, 1) (unique, 0x10001ab6, 1), (const, 0x20, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x78c354 | 181 |
| expr_363 | ExprNode | (unique, 0x10001ab6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x78c358 | 182 |
| expr_365 | ExprNode | None (ram, 0x78c4bc, 1), (register, 0x105, 1) | — | — |
| stmt_366 | StmtNode | load | 0x78c35c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000192c, 8) | — | — |
| stmt_368 | StmtNode | load | 0x78c35c | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x78c35c | 185 |
| expr_371 | ExprNode | (unique, 0x100009dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78c35c | 186 |
| expr_373 | ExprNode | (unique, 0x100009ec, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78c35c | 187 |
| expr_375 | ExprNode | (unique, 0x100009f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78c35c | 188 |
| expr_377 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x100009dc, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78c35c | 189 |
| expr_379 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x100009f4, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x78c35c | 190 |
| expr_381 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x10000a04, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x78c35c | 191 |
| expr_383 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x10000a14, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78c35c | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a24, 8), (const, 0x68, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78c35c | 193 |
| expr_387 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x10000a34, 8), (const, 0x68, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x78c35c | 194 |
| expr_389 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0x10000a4c, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x78c35c | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a5c, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78c35c | 196 |
| expr_393 | ExprNode | (unique, 0x1000192c, 8) (unique, 0x100009ec, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x78c360 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78c360 | 198 |
| expr_397 | ExprNode | (unique, 0x10000a74, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x78c360 | 199 |
| expr_399 | ExprNode | (unique, 0x10000a84, 8) (unique, 0x10000a74, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78c360 | 200 |
| expr_401 | ExprNode | (unique, 0x10000a94, 8) (unique, 0x10000a84, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x78c360 | 201 |
| expr_403 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x10000a94, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78c360 | 202 |
| expr_405 | ExprNode | (unique, 0x10000ab4, 8) (unique, 0x10000aa4, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x78c360 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ab4, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x78c36c | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x78c370 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x78c370 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x78c374 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x78c374 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x78c378 | 209 |
| expr_419 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x78c380 | 210 |
| expr_421 | ExprNode | (unique, 0x10000ad4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x78c380 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ad4, 8), (const, 0x934, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x78c38c | 212 |
| expr_425 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x78c390 | 213 |
| expr_427 | ExprNode | (register, 0x5180, 4) (const, 0xbf800000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78c390 | 214 |
| expr_429 | ExprNode | (unique, 0x10001a66, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x78c394 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x78c394 | 216 |
| expr_433 | ExprNode | None (ram, 0x78c3d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x78c394 | 217 |
| expr_435 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x78c394 | 218 |
| expr_437 | ExprNode | (register, 0x40c0, 8) (unique, 0x10001a66, 8), (unique, 0x10001a6e, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x78c394 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x78c394 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x78c394 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78c284 | (ram, 0x31c1f0, 8)((unique, 0x10001a8e, 8)) |  | (ram, 0x31c1f0, 8), (unique, 0x10001a8e, 8) | inferred |
| 1 | 0x78c284 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x3a, 4) | inferred |
| 2 | 0x78c284 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x3a, 4) | inferred |
| 3 | 0x78c284 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x3a, 4) | inferred |
| 4 | 0x78c284 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x3a, 4) | inferred |
| 5 | 0x78c284 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x78c284 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x3a, 4) | inferred |
| 7 | 0x78c284 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x3a, 4) | inferred |
| 8 | 0x78c284 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x3a, 4) | inferred |
| 9 | 0x78c284 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3a, 4) | inferred |
| 10 | 0x78c284 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x78c284 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x78c284 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3a, 4) | inferred |
| 13 | 0x78c284 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x78c284 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x78c284 | (unique, 0x10001a8e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a8e, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x78c28c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10001a96, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10001a96, 8) | inferred |
| 17 | 0x78c28c | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x78c28c | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x78c28c | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x78c28c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x78c28c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x78c28c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x78c28c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x78c28c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x78c28c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x78c28c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x78c28c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x78c28c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3d, 4) | inferred |
| 29 | 0x78c28c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x78c28c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x78c28c | (unique, 0x10001a96, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a96, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x78c294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x78c294 | (unique, 0x10000754, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78c294 | (unique, 0x10000764, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000754, 8), (const, 0x0, 8) | inferred |
| 35 | 0x78c294 | (unique, 0x10000774, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x568, 8)) | (unique, 0x10000774, 8) | (unique, 0x10000764, 8), (const, 0x568, 8) | inferred |
| 36 | 0x78c294 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000774, 8), (const, 0x3, 8) | inferred |
| 37 | 0x78c298 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x78c298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x78c29c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100006c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100006c8, 1), (const, 0x0, 1) | inferred |
| 40 | 0x78c29c | if ((unique, 0x30c00, 1)) goto (ram, 0x78c350, 1) |  | (ram, 0x78c350, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x78c29c | (unique, 0x100006c8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100006c8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x78c2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100019a6, 8) | exact |
| 43 | 0x78c2a0 | (unique, 0x10000794, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x78c2a0 | (unique, 0x10001924, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x10001924, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 45 | 0x78c2a0 | (unique, 0x1000198e, 8) = ptrsub((unique, 0x10001924, 8), (const, 0x0, 8)) | (unique, 0x1000198e, 8) | (unique, 0x10001924, 8), (const, 0x0, 8) | inferred |
| 46 | 0x78c2a0 | (unique, 0x10001996, 8) = ptrsub((unique, 0x1000198e, 8), (const, 0x0, 8)) | (unique, 0x10001996, 8) | (unique, 0x1000198e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x78c2a0 | (unique, 0x1000199e, 8) = ptrsub((unique, 0x10001996, 8), (const, 0x0, 8)) | (unique, 0x1000199e, 8) | (unique, 0x10001996, 8), (const, 0x0, 8) | inferred |
| 48 | 0x78c2a0 | (unique, 0x100019a6, 8) = ptrsub((unique, 0x1000199e, 8), (const, 0x0, 8)) | (unique, 0x100019a6, 8) | (unique, 0x1000199e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x78c2a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x78c2a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8) | inferred |
| 51 | 0x78c2ac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x78c2ac | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x50, 4) | inferred |
| 53 | 0x78c2ac | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x50, 4) | inferred |
| 54 | 0x78c2ac | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4) | inferred |
| 55 | 0x78c2ac | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x50, 4) | inferred |
| 56 | 0x78c2ac | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x50, 4) | inferred |
| 57 | 0x78c2ac | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | inferred |
| 58 | 0x78c2ac | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x50, 4) | inferred |
| 59 | 0x78c2ac | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x50, 4) | inferred |
| 60 | 0x78c2ac | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x50, 4) | inferred |
| 61 | 0x78c2ac | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x50, 4) | inferred |
| 62 | 0x78c2ac | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x50, 4) | inferred |
| 63 | 0x78c2ac | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x50, 4) | inferred |
| 64 | 0x78c2ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | inferred |
| 65 | 0x78c2ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 66 | 0x78c2b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x78c2b0 | (unique, 0x1000079c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x78c2b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x960, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079c, 8), (const, 0x960, 8) | inferred |
| 69 | 0x78c2b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x78c2b4 | (unique, 0x100007b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78c2b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x970, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b4, 8), (const, 0x970, 8) | inferred |
| 72 | 0x78c2b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x78c2b8 | (unique, 0x100007cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x78c2b8 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x900, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100007cc, 8), (const, 0x900, 8) | inferred |
| 75 | 0x78c2b8 | (unique, 0xc000, 8) = ptradd((unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 76 | 0x78c2bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x78c2bc | (unique, 0x100007f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x78c2bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f4, 8), (const, 0x900, 8) | inferred |
| 79 | 0x78c2c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001a9e, 8) | exact |
| 80 | 0x78c2c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 81 | 0x78c2c0 | (unique, 0x10001a9e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001a9e, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 82 | 0x78c2c8 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x78c2cc | (unique, 0x10001aa6, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x10001aa6, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 84 | 0x78c2cc | (register, 0x5060, 4) = cast((unique, 0x10001aa6, 4)) | (register, 0x5060, 4) | (unique, 0x10001aa6, 4) | inferred |
| 85 | 0x78c2d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x78c2d0 | (unique, 0x10000814, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x78c2d0 | (unique, 0x10000824, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (unique, 0x10000814, 8), (const, 0x0, 8) | inferred |
| 88 | 0x78c2d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000824, 8), (const, 0x8, 8) | inferred |
| 89 | 0x78c2d4 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x78c2d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x78c2d8 | (unique, 0x1000083c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000083c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x78c2d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x950, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083c, 8), (const, 0x950, 8) | inferred |
| 93 | 0x78c2dc | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x78c2e0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x78c2e4 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x78c2e8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x78c2e8 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 98 | 0x78c2f0 | if ((unique, 0x10000729, 1)) goto (ram, 0x78c2f4, 1) |  | (ram, 0x78c2f4, 1), (unique, 0x10000729, 1) | inferred |
| 99 | 0x78c2f0 | (unique, 0x10000729, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000729, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 100 | 0x78c2f0 | (unique, 0x10001a76, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001a76, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x78c2f0 | (unique, 0x10001a7a, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001a7a, 4) | (register, 0x5080, 4) | inferred |
| 102 | 0x78c2f4 | (register, 0x5000, 4) = phi((unique, 0x10001a76, 4), (unique, 0x10001a7a, 4)) | (register, 0x5000, 4) | (unique, 0x10001a76, 4), (unique, 0x10001a7a, 4) | inferred |
| 103 | 0x78c2f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 104 | 0x78c2fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 105 | 0x78c2fc | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x78c300 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 107 | 0x78c300 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc1, 4) | inferred |
| 108 | 0x78c300 | (unique, 0x10000854, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x78c300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x950, 8)) | (unique, 0xc000, 8) | (unique, 0x10000854, 8), (const, 0x950, 8) | inferred |
| 110 | 0x78c304 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x78c304 | (unique, 0x1000086c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x78c304 | (unique, 0x1000087c, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x960, 8)) | (unique, 0x1000087c, 8) | (unique, 0x1000086c, 8), (const, 0x960, 8) | inferred |
| 113 | 0x78c304 | (unique, 0xc000, 8) = ptradd((unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 114 | 0x78c308 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x78c308 | (unique, 0x10000894, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000894, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x78c308 | (unique, 0x100008a4, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x970, 8)) | (unique, 0x100008a4, 8) | (unique, 0x10000894, 8), (const, 0x970, 8) | inferred |
| 117 | 0x78c308 | (unique, 0xc000, 8) = ptradd((unique, 0x100008a4, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a4, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 118 | 0x78c30c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x78c30c | (unique, 0x100008bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x78c30c | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100008bc, 8), (const, 0x900, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008bc, 8), (const, 0x900, 8) | inferred |
| 121 | 0x78c30c | (unique, 0xc000, 8) = ptradd((unique, 0x100008cc, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008cc, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x78c310 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x78c310 | (unique, 0x100008e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x78c310 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x100008e4, 8), (const, 0x900, 8)) | (unique, 0x100008f4, 8) | (unique, 0x100008e4, 8), (const, 0x900, 8) | inferred |
| 125 | 0x78c310 | (unique, 0xc000, 8) = ptradd((unique, 0x100008f4, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f4, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 126 | 0x78c314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001aaa, 8) | exact |
| 127 | 0x78c314 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 128 | 0x78c314 | (unique, 0x10001aaa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001aaa, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 129 | 0x78c318 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x78c31c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x78c320 | (unique, 0x10001ab2, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x10001ab2, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 132 | 0x78c320 | (register, 0x5020, 4) = cast((unique, 0x10001ab2, 4)) | (register, 0x5020, 4) | (unique, 0x10001ab2, 4) | inferred |
| 133 | 0x78c324 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x78c324 | (unique, 0x10000914, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000914, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 135 | 0x78c324 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x10000914, 8), (const, 0x0, 8)) | (unique, 0x1000091c, 8) | (unique, 0x10000914, 8), (const, 0x0, 8) | inferred |
| 136 | 0x78c324 | (unique, 0x1000092c, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x0, 8)) | (unique, 0x1000092c, 8) | (unique, 0x1000091c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x78c324 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000092c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092c, 8), (const, 0x8, 8) | inferred |
| 138 | 0x78c328 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x78c32c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x78c330 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x78c330 | (unique, 0x10000944, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x78c330 | (unique, 0x10000954, 8) = ptrsub((unique, 0x10000944, 8), (const, 0x950, 8)) | (unique, 0x10000954, 8) | (unique, 0x10000944, 8), (const, 0x950, 8) | inferred |
| 143 | 0x78c330 | (unique, 0xc000, 8) = ptradd((unique, 0x10000954, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000954, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 144 | 0x78c334 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x78c338 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 146 | 0x78c338 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 147 | 0x78c340 | if ((unique, 0x1000072a, 1)) goto (ram, 0x78c344, 1) |  | (ram, 0x78c344, 1), (unique, 0x1000072a, 1) | inferred |
| 148 | 0x78c340 | (unique, 0x1000072a, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x1000072a, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x78c340 | (unique, 0x10001a7e, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001a7e, 4) | (register, 0x5020, 4) | inferred |
| 150 | 0x78c340 | (unique, 0x10001a82, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001a82, 4) | (register, 0x5080, 4) | inferred |
| 151 | 0x78c344 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x78c344 | (register, 0x5000, 4) = phi((unique, 0x10001a7e, 4), (unique, 0x10001a82, 4)) | (register, 0x5000, 4) | (unique, 0x10001a7e, 4), (unique, 0x10001a82, 4) | inferred |
| 153 | 0x78c348 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 154 | 0x78c348 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x78c34c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x78c34c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 157 | 0x78c34c | (unique, 0x1000096c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x78c34c | (unique, 0x1000097c, 8) = ptrsub((unique, 0x1000096c, 8), (const, 0x950, 8)) | (unique, 0x1000097c, 8) | (unique, 0x1000096c, 8), (const, 0x950, 8) | inferred |
| 159 | 0x78c34c | (unique, 0xc000, 8) = ptradd((unique, 0x1000097c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 160 | 0x78c350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x78c350 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 162 | 0x78c350 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 163 | 0x78c350 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 164 | 0x78c350 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 165 | 0x78c350 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 166 | 0x78c350 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 167 | 0x78c350 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 168 | 0x78c350 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 169 | 0x78c350 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 170 | 0x78c350 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 171 | 0x78c350 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 172 | 0x78c350 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 173 | 0x78c350 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 174 | 0x78c350 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 175 | 0x78c350 | (unique, 0x10000994, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x78c350 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (unique, 0x10000994, 8), (const, 0x0, 8) | inferred |
| 177 | 0x78c350 | (unique, 0x100009b4, 8) = ptrsub((unique, 0x100009a4, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100009a4, 8), (const, 0x0, 8) | inferred |
| 178 | 0x78c350 | (unique, 0x100009c4, 8) = ptrsub((unique, 0x100009b4, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x100009b4, 8), (const, 0x0, 8) | inferred |
| 179 | 0x78c350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009c4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c4, 8), (const, 0x5a, 8) | inferred |
| 180 | 0x78c354 | (register, 0x105, 1) = int_less((unique, 0x10001ab6, 1), (const, 0x20, 1)) | (register, 0x105, 1) | (unique, 0x10001ab6, 1), (const, 0x20, 1) | inferred |
| 181 | 0x78c354 | (unique, 0x10001ab6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001ab6, 1) | (unique, 0x4a100, 1) | inferred |
| 182 | 0x78c358 | if ((register, 0x105, 1)) goto (ram, 0x78c4bc, 1) |  | (ram, 0x78c4bc, 1), (register, 0x105, 1) | inferred |
| 183 | 0x78c35c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000192c, 8) | exact |
| 184 | 0x78c35c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 185 | 0x78c35c | (unique, 0x100009dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x78c35c | (unique, 0x100009ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78c35c | (unique, 0x100009f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x78c35c | (unique, 0x10000a04, 8) = ptrsub((unique, 0x100009dc, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (unique, 0x100009dc, 8), (const, 0x0, 8) | inferred |
| 189 | 0x78c35c | (unique, 0x10000a14, 8) = ptrsub((unique, 0x100009f4, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0x100009f4, 8), (const, 0x0, 8) | inferred |
| 190 | 0x78c35c | (unique, 0x10000a24, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000a04, 8), (const, 0x0, 8) | inferred |
| 191 | 0x78c35c | (unique, 0x10000a34, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000a14, 8), (const, 0x0, 8) | inferred |
| 192 | 0x78c35c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a24, 8), (const, 0x68, 8) | inferred |
| 193 | 0x78c35c | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x68, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000a34, 8), (const, 0x68, 8) | inferred |
| 194 | 0x78c35c | (unique, 0x10000a5c, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x0, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x10000a4c, 8), (const, 0x0, 8) | inferred |
| 195 | 0x78c35c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a5c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a5c, 8), (const, 0x4, 8) | inferred |
| 196 | 0x78c35c | (unique, 0x1000192c, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x0, 8)) | (unique, 0x1000192c, 8) | (unique, 0x100009ec, 8), (const, 0x0, 8) | inferred |
| 197 | 0x78c360 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x78c360 | (unique, 0x10000a74, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x78c360 | (unique, 0x10000a84, 8) = ptrsub((unique, 0x10000a74, 8), (const, 0x0, 8)) | (unique, 0x10000a84, 8) | (unique, 0x10000a74, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78c360 | (unique, 0x10000a94, 8) = ptrsub((unique, 0x10000a84, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (unique, 0x10000a84, 8), (const, 0x0, 8) | inferred |
| 201 | 0x78c360 | (unique, 0x10000aa4, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x68, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000a94, 8), (const, 0x68, 8) | inferred |
| 202 | 0x78c360 | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000aa4, 8), (const, 0x0, 8) | inferred |
| 203 | 0x78c360 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ab4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab4, 8), (const, 0x8, 8) | inferred |
| 204 | 0x78c36c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x78c370 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x78c370 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x78c374 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 208 | 0x78c374 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x78c378 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 210 | 0x78c380 | (unique, 0x10000ad4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ad4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x78c380 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ad4, 8), (const, 0x934, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ad4, 8), (const, 0x934, 8) | inferred |
| 212 | 0x78c38c | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x78c390 | (register, 0x5180, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5180, 4) | (const, 0xbf800000, 4) | inferred |
| 214 | 0x78c390 | (unique, 0x10001a66, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001a66, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x78c394 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 216 | 0x78c394 | if ((unique, 0x31600, 1)) goto (ram, 0x78c3d0, 1) |  | (ram, 0x78c3d0, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x78c394 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x78c394 | (register, 0x40c0, 8) = phi((unique, 0x10001a66, 8), (unique, 0x10001a6e, 8)) | (register, 0x40c0, 8) | (unique, 0x10001a66, 8), (unique, 0x10001a6e, 8) | inferred |
| 219 | 0x78c394 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 220 | 0x78c394 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 221 | 0x78c394 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 222 | 0x78c394 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 223 | 0x78c394 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 224 | 0x78c394 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 225 | 0x78c394 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 226 | 0x78c394 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 227 | 0x78c394 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 228 | 0x78c394 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 229 | 0x78c394 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 230 | 0x78c394 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 231 | 0x78c394 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 232 | 0x78c394 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x78c398 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x78c398 | (unique, 0x10000aec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x78c398 | (unique, 0x10000afc, 8) = ptrsub((unique, 0x10000aec, 8), (const, 0x910, 8)) | (unique, 0x10000afc, 8) | (unique, 0x10000aec, 8), (const, 0x910, 8) | inferred |
| 236 | 0x78c398 | (unique, 0xc000, 8) = ptradd((unique, 0x10000afc, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000afc, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 237 | 0x78c39c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 238 | 0x78c3a0 | if ((register, 0x100, 1)) goto (ram, 0x78c3b8, 1) |  | (ram, 0x78c3b8, 1), (register, 0x100, 1) | inferred |
| 239 | 0x78c3a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x78c3a4 | (unique, 0x10000b14, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b14, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x78c3a4 | (unique, 0x10000b24, 8) = ptrsub((unique, 0x10000b14, 8), (const, 0x910, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000b14, 8), (const, 0x910, 8) | inferred |
| 242 | 0x78c3a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b24, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b24, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 243 | 0x78c3a8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x78c3ac | if ((register, 0x100, 1)) goto (ram, 0x78c3b8, 1) |  | (ram, 0x78c3b8, 1), (register, 0x100, 1) | inferred |
| 245 | 0x78c3b0 | (register, 0x40d0, 8) = copy((const, 0x2, 8)) | (register, 0x40d0, 8) | (const, 0x2, 8) | inferred |
| 246 | 0x78c3b4 | branch((ram, 0x78c3bc, 1)) |  | (ram, 0x78c3bc, 1) | inferred |
| 247 | 0x78c3b8 | (register, 0x40d0, 8) = copy((const, 0x3, 8)) | (register, 0x40d0, 8) | (const, 0x3, 8) | inferred |
| 248 | 0x78c3bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x78c3bc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 250 | 0x78c3bc | (unique, 0x10000b3c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b3c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x78c3bc | (unique, 0x10000b4c, 8) = ptrsub((unique, 0x10000b3c, 8), (const, 0xa10, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x10000b3c, 8), (const, 0xa10, 8) | inferred |
| 252 | 0x78c3bc | (unique, 0xc000, 8) = ptradd((unique, 0x10000b4c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 253 | 0x78c3c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 254 | 0x78c3c4 | if ((register, 0x108, 1)) goto (ram, 0x78c3f4, 1) |  | (ram, 0x78c3f4, 1), (register, 0x108, 1) | inferred |
| 255 | 0x78c3c8 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x78c3cc | branch((ram, 0x78c3f8, 1)) |  | (ram, 0x78c3f8, 1) | inferred |
| 257 | 0x78c3d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x78c3d0 | (unique, 0x10000b64, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b64, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x78c3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b64, 8), (const, 0x910, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b64, 8), (const, 0x910, 8) | inferred |
| 260 | 0x78c3d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 261 | 0x78c3d8 | if ((register, 0x100, 1)) goto (ram, 0x78c3f0, 1) |  | (ram, 0x78c3f0, 1), (register, 0x100, 1) | inferred |
| 262 | 0x78c3dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x78c3dc | (unique, 0x10000b7c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b7c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x78c3dc | (unique, 0x10000b8c, 8) = ptrsub((unique, 0x10000b7c, 8), (const, 0x910, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x10000b7c, 8), (const, 0x910, 8) | inferred |
| 265 | 0x78c3dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000b8c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b8c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 266 | 0x78c3e0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 267 | 0x78c3e4 | if ((register, 0x100, 1)) goto (ram, 0x78c3f0, 1) |  | (ram, 0x78c3f0, 1), (register, 0x100, 1) | inferred |
| 268 | 0x78c3e8 | (register, 0x40d0, 8) = copy((const, 0x1, 8)) | (register, 0x40d0, 8) | (const, 0x1, 8) | inferred |
| 269 | 0x78c3ec | branch((ram, 0x78c3f4, 1)) |  | (ram, 0x78c3f4, 1) | inferred |
| 270 | 0x78c3f0 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 271 | 0x78c3f4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 272 | 0x78c3f4 | (register, 0x40d8, 4) = copy((const, 0x4, 4)) | (register, 0x40d8, 4) | (const, 0x4, 4) | inferred |
| 273 | 0x78c3f8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 274 | 0x78c3f8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 275 | 0x78c3fc | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10001ab7, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10001ab7, 8) | inferred |
| 276 | 0x78c3fc | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x1b7, 4) | inferred |
| 277 | 0x78c3fc | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x1b7, 4) | inferred |
| 278 | 0x78c3fc | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x1b7, 4) | inferred |
| 279 | 0x78c3fc | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1b7, 4) | inferred |
| 280 | 0x78c3fc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1b7, 4) | inferred |
| 281 | 0x78c3fc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1b7, 4) | inferred |
| 282 | 0x78c3fc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1b7, 4) | inferred |
| 283 | 0x78c3fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1b7, 4) | inferred |
| 284 | 0x78c3fc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1b7, 4) | inferred |
| 285 | 0x78c3fc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1b7, 4) | inferred |
| 286 | 0x78c3fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b7, 4) | inferred |
| 287 | 0x78c3fc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b7, 4) | inferred |
| 288 | 0x78c3fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4) | inferred |
| 289 | 0x78c3fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b7, 4) | inferred |
| 290 | 0x78c3fc | (unique, 0x10001ab7, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ab7, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x78c400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x78c400 | (unique, 0x10000ba4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ba4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x78c400 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0x10000ba4, 8), (const, 0x0, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x10000ba4, 8), (const, 0x0, 8) | inferred |
| 294 | 0x78c400 | (unique, 0x10000bc4, 8) = ptrsub((unique, 0x10000bb4, 8), (const, 0x0, 8)) | (unique, 0x10000bc4, 8) | (unique, 0x10000bb4, 8), (const, 0x0, 8) | inferred |
| 295 | 0x78c400 | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x10000bc4, 8), (const, 0x0, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x10000bc4, 8), (const, 0x0, 8) | inferred |
| 296 | 0x78c400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bd4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd4, 8), (const, 0x8, 8) | inferred |
| 297 | 0x78c404 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x78c404 | (unique, 0x10000bec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x78c404 | (unique, 0x10000bfc, 8) = ptrsub((unique, 0x10000bec, 8), (const, 0x830, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x10000bec, 8), (const, 0x830, 8) | inferred |
| 300 | 0x78c404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bfc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bfc, 8), (const, 0x8, 8) | inferred |
| 301 | 0x78c408 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 302 | 0x78c410 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 303 | 0x78c410 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x1cd, 4) | inferred |
| 304 | 0x78c410 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x1cd, 4) | inferred |
| 305 | 0x78c410 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x1cd, 4) | inferred |
| 306 | 0x78c410 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1cd, 4) | inferred |
| 307 | 0x78c410 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1cd, 4) | inferred |
| 308 | 0x78c410 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1cd, 4) | inferred |
| 309 | 0x78c410 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1cd, 4) | inferred |
| 310 | 0x78c410 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1cd, 4) | inferred |
| 311 | 0x78c410 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4) | inferred |
| 312 | 0x78c410 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1cd, 4) | inferred |
| 313 | 0x78c410 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1cd, 4) | inferred |
| 314 | 0x78c410 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1cd, 4) | inferred |
| 315 | 0x78c410 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1cd, 4) | inferred |
| 316 | 0x78c410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cd, 4) | inferred |
| 317 | 0x78c418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x78c418 | (unique, 0x10000c44, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c44, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x78c418 | (unique, 0x10000c5c, 8) = ptrsub((unique, 0x10000c44, 8), (const, 0x850, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x10000c44, 8), (const, 0x850, 8) | inferred |
| 320 | 0x78c418 | (unique, 0x10000c6c, 8) = ptradd((unique, 0x10000c5c, 8), (register, 0x40d0, 8), (const, 0x2c, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x10000c5c, 8), (register, 0x40d0, 8), (const, 0x2c, 8) | inferred |
| 321 | 0x78c418 | (unique, 0x10000c74, 8) = ptrsub((unique, 0x10000c6c, 8), (const, 0x0, 8)) | (unique, 0x10000c74, 8) | (unique, 0x10000c6c, 8), (const, 0x0, 8) | inferred |
| 322 | 0x78c418 | (unique, 0x10000c84, 8) = ptrsub((unique, 0x10000c74, 8), (const, 0x0, 8)) | (unique, 0x10000c84, 8) | (unique, 0x10000c74, 8), (const, 0x0, 8) | inferred |
| 323 | 0x78c418 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c84, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c84, 8), (const, 0x8, 8) | inferred |
| 324 | 0x78c41c | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x78c42c | (unique, 0x10000cbc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cbc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x78c42c | (unique, 0x10000cd4, 8) = ptrsub((unique, 0x10000cbc, 8), (const, 0x850, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x10000cbc, 8), (const, 0x850, 8) | inferred |
| 327 | 0x78c42c | (unique, 0x10000ce4, 8) = ptradd((unique, 0x10000cd4, 8), (register, 0x40d0, 8), (const, 0x2c, 8)) | (unique, 0x10000ce4, 8) | (unique, 0x10000cd4, 8), (register, 0x40d0, 8), (const, 0x2c, 8) | inferred |
| 328 | 0x78c42c | (unique, 0x100019b6, 8) = ptrsub((unique, 0x10000ce4, 8), (const, 0x0, 8)) | (unique, 0x100019b6, 8) | (unique, 0x10000ce4, 8), (const, 0x0, 8) | inferred |
| 329 | 0x78c42c | (unique, 0x100019be, 8) = ptrsub((unique, 0x100019b6, 8), (const, 0x0, 8)) | (unique, 0x100019be, 8) | (unique, 0x100019b6, 8), (const, 0x0, 8) | inferred |
| 330 | 0x78c42c | (unique, 0x100019c6, 8) = ptrsub((unique, 0x100019be, 8), (const, 0x0, 8)) | (unique, 0x100019c6, 8) | (unique, 0x100019be, 8), (const, 0x0, 8) | inferred |
| 331 | 0x78c42c | (unique, 0x100019ce, 8) = ptrsub((unique, 0x10000ce4, 8), (const, 0x0, 8)) | (unique, 0x100019ce, 8) | (unique, 0x10000ce4, 8), (const, 0x0, 8) | inferred |
| 332 | 0x78c42c | (unique, 0x100019d6, 8) = ptrsub((unique, 0x100019ce, 8), (const, 0x0, 8)) | (unique, 0x100019d6, 8) | (unique, 0x100019ce, 8), (const, 0x0, 8) | inferred |
| 333 | 0x78c42c | (unique, 0x100019de, 8) = ptrsub((unique, 0x100019d6, 8), (const, 0x4, 8)) | (unique, 0x100019de, 8) | (unique, 0x100019d6, 8), (const, 0x4, 8) | inferred |
| 334 | 0x78c42c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100019c6, 8) | exact |
| 335 | 0x78c42c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100019de, 8) | exact |
| 336 | 0x78c430 | (unique, 0x10000cf4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cf4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x78c430 | (unique, 0x10000d0c, 8) = ptrsub((unique, 0x10000cf4, 8), (const, 0x850, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x10000cf4, 8), (const, 0x850, 8) | inferred |
| 338 | 0x78c430 | (unique, 0x10000d1c, 8) = ptradd((unique, 0x10000d0c, 8), (register, 0x40d0, 8), (const, 0x2c, 8)) | (unique, 0x10000d1c, 8) | (unique, 0x10000d0c, 8), (register, 0x40d0, 8), (const, 0x2c, 8) | inferred |
| 339 | 0x78c430 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d1c, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d1c, 8), (const, 0x0, 8) | inferred |
| 340 | 0x78c434 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 341 | 0x78c440 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x78c440 | (unique, 0x10000d34, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d34, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x78c440 | (unique, 0x10000d44, 8) = ptrsub((unique, 0x10000d34, 8), (const, 0x0, 8)) | (unique, 0x10000d44, 8) | (unique, 0x10000d34, 8), (const, 0x0, 8) | inferred |
| 344 | 0x78c440 | (unique, 0x10000d54, 8) = ptrsub((unique, 0x10000d44, 8), (const, 0x0, 8)) | (unique, 0x10000d54, 8) | (unique, 0x10000d44, 8), (const, 0x0, 8) | inferred |
| 345 | 0x78c440 | (unique, 0x10000d64, 8) = ptrsub((unique, 0x10000d54, 8), (const, 0x0, 8)) | (unique, 0x10000d64, 8) | (unique, 0x10000d54, 8), (const, 0x0, 8) | inferred |
| 346 | 0x78c440 | (unique, 0x10000d74, 8) = ptrsub((unique, 0x10000d64, 8), (const, 0x0, 8)) | (unique, 0x10000d74, 8) | (unique, 0x10000d64, 8), (const, 0x0, 8) | inferred |
| 347 | 0x78c440 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d74, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d74, 8), (const, 0x18, 8) | inferred |
| 348 | 0x78c44c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d8c, 8) | exact |
| 349 | 0x78c44c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 350 | 0x78c44c | (unique, 0x10000d8c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000d8c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 351 | 0x78c44c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 352 | 0x78c450 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x78c450 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 354 | 0x78c454 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x78c454 | (register, 0x5020, 4) = float_add((unique, 0x10001abf, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10001abf, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x78c454 | (unique, 0x10001abf, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001abf, 4) | (register, 0x4048, 4) | inferred |
| 357 | 0x78c460 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 358 | 0x78c460 | (register, 0x5020, 4) = float_add((unique, 0x10001ac3, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10001ac3, 4), (unique, 0x176400, 4) | inferred |
| 359 | 0x78c460 | (unique, 0x10001ac3, 4) = cast((register, 0x404c, 4)) | (unique, 0x10001ac3, 4) | (register, 0x404c, 4) | inferred |
| 360 | 0x78c464 | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 361 | 0x78c464 | (stack, 0xffffffffffffff24, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4) | inferred |
| 362 | 0x78c464 | (stack, 0xffffffffffffff20, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5020, 4) | inferred |
| 363 | 0x78c46c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x78c46c | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x176400, 4) | inferred |
| 365 | 0x78c474 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 366 | 0x78c474 | (unique, 0x10000da4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000da4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x78c474 | (unique, 0x10000dbc, 8) = ptrsub((unique, 0x10000da4, 8), (const, 0x93c, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x10000da4, 8), (const, 0x93c, 8) | inferred |
| 368 | 0x78c474 | (register, 0x4038, 8) = ptradd((unique, 0x10000dbc, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (register, 0x4038, 8) | (unique, 0x10000dbc, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 369 | 0x78c478 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x78c478 | (unique, 0x10000dcc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dcc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x78c478 | (unique, 0x10000de4, 8) = ptrsub((unique, 0x10000dcc, 8), (const, 0x910, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000dcc, 8), (const, 0x910, 8) | inferred |
| 372 | 0x78c478 | (unique, 0xc000, 8) = ptradd((unique, 0x10000de4, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000de4, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 373 | 0x78c47c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x78c47c | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x37, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x37, 8), (const, 0x4, 8) | inferred |
| 375 | 0x78c480 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 376 | 0x78c480 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 377 | 0x78c484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x78c484 | (unique, 0x10000e0c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e0c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x78c484 | (unique, 0x10000e24, 8) = ptrsub((unique, 0x10000e0c, 8), (const, 0x93e, 8)) | (unique, 0x10000e24, 8) | (unique, 0x10000e0c, 8), (const, 0x93e, 8) | inferred |
| 380 | 0x78c484 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000e24, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e24, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 381 | 0x78c488 | (unique, 0x5a100, 4) = int_or((register, 0x40d8, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (register, 0x40d8, 4), (register, 0x4048, 4) | inferred |
| 382 | 0x78c488 | (register, 0x4048, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 4) | (unique, 0x49f00, 1) | inferred |
| 383 | 0x78c48c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 384 | 0x78c48c | (unique, 0x10000e34, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e34, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x78c48c | (unique, 0x10000e4c, 8) = ptrsub((unique, 0x10000e34, 8), (const, 0x84c, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x10000e34, 8), (const, 0x84c, 8) | inferred |
| 386 | 0x78c48c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000e4c, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000e4c, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 387 | 0x78c494 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 388 | 0x78c498 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 389 | 0x78c49c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 390 | 0x78c49c | (unique, 0x3b200, 4) = phi((unique, 0x10001a5e, 4), (unique, 0x10001a62, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001a5e, 4), (unique, 0x10001a62, 4) | inferred |
| 391 | 0x78c49c | (unique, 0x10001a5e, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x10001a5e, 4) | (unique, 0x5a100, 4) | inferred |
| 392 | 0x78c49c | (unique, 0x10001a62, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10001a62, 4) | (unique, 0x59b00, 4) | inferred |
| 393 | 0x78c4a4 | if ((unique, 0x1000072b, 1)) goto (ram, 0x78c4a8, 1) |  | (ram, 0x78c4a8, 1), (unique, 0x1000072b, 1) | inferred |
| 394 | 0x78c4a4 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 395 | 0x78c4a4 | (unique, 0x1000072b, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x1000072b, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 396 | 0x78c4a4 | (unique, 0x10001a86, 4) = copy((register, 0x5180, 4)) | (unique, 0x10001a86, 4) | (register, 0x5180, 4) | inferred |
| 397 | 0x78c4a8 | (register, 0x5040, 4) = phi((unique, 0x10001a86, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10001a86, 4), (register, 0x5040, 4) | inferred |
| 398 | 0x78c4ac | (ram, 0x31c7b0, 8)((unique, 0x10001ac7, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5100, 4), (unique, 0x10001acf, 8), (unique, 0x10001ad7, 8), (register, 0x5040, 4), (unique, 0x100002d4, 4), (unique, 0x49300, 4), (register, 0x4038, 8), (unique, 0x3b200, 4)) |  | (ram, 0x31c7b0, 8), (unique, 0x10001ac7, 8), (unique, 0x48f00, 4), ... | inferred |
| 399 | 0x78c4ac | (register, 0x4010, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4010, 4) | (unique, 0x4d400, 1) | inferred |
| 400 | 0x78c4ac | (unique, 0x100002d4, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100002d4, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 401 | 0x78c4ac | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x275, 4) | inferred |
| 402 | 0x78c4ac | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x275, 4) | inferred |
| 403 | 0x78c4ac | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x275, 4) | inferred |
| 404 | 0x78c4ac | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x275, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x275, 4) | inferred |
| 405 | 0x78c4ac | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x275, 4) | inferred |
| 406 | 0x78c4ac | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x275, 4) | inferred |
| 407 | 0x78c4ac | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x275, 4) | inferred |
| 408 | 0x78c4ac | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x275, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x275, 4) | inferred |
| 409 | 0x78c4ac | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x275, 4) | inferred |
| 410 | 0x78c4ac | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x275, 4) | inferred |
| 411 | 0x78c4ac | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x275, 4) | inferred |
| 412 | 0x78c4ac | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x275, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x275, 4) | inferred |
| 413 | 0x78c4ac | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x275, 4) | inferred |
| 414 | 0x78c4ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x275, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x275, 4) | inferred |
| 415 | 0x78c4ac | (unique, 0x10001ac7, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ac7, 8) | (register, 0x4000, 8) | inferred |
| 416 | 0x78c4ac | (unique, 0x10001acf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001acf, 8) | (unique, 0x23700, 8) | inferred |
| 417 | 0x78c4ac | (unique, 0x10001ad7, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001ad7, 8) | (register, 0x4020, 8) | inferred |
| 418 | 0x78c4b0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 419 | 0x78c4b4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 420 | 0x78c4b8 | if ((register, 0x108, 1)) goto (ram, 0x78c394, 1) |  | (ram, 0x78c394, 1), (register, 0x108, 1) | inferred |
| 421 | 0x78c4b8 | (unique, 0x10001a6e, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10001a6e, 8) | (register, 0x40c0, 8) | inferred |
| 422 | 0x78c4bc | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 423 | 0x78c4bc | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 424 | 0x78c4bc | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 425 | 0x78c4bc | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 426 | 0x78c4bc | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 427 | 0x78c4bc | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 428 | 0x78c4bc | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 429 | 0x78c4bc | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 430 | 0x78c4bc | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 431 | 0x78c4bc | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 432 | 0x78c4bc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 433 | 0x78c4bc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 434 | 0x78c4bc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 435 | 0x78c4bc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 436 | 0x78c4c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 437 | 0x78c4c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28d, 4) | inferred |
| 438 | 0x78c4c0 | (unique, 0x10000e5c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e5c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x78c4c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e5c, 8), (const, 0x7a8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e5c, 8), (const, 0x7a8, 8) | inferred |
| 440 | 0x78c4c4 | (ram, 0x32bb80, 8)((unique, 0x10001adf, 8)) |  | (ram, 0x32bb80, 8), (unique, 0x10001adf, 8) | inferred |
| 441 | 0x78c4c4 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x28f, 4) | inferred |
| 442 | 0x78c4c4 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x28f, 4) | inferred |
| 443 | 0x78c4c4 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x28f, 4) | inferred |
| 444 | 0x78c4c4 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x28f, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x28f, 4) | inferred |
| 445 | 0x78c4c4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x28f, 4) | inferred |
| 446 | 0x78c4c4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x28f, 4) | inferred |
| 447 | 0x78c4c4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x28f, 4) | inferred |
| 448 | 0x78c4c4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x28f, 4) | inferred |
| 449 | 0x78c4c4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x28f, 4) | inferred |
| 450 | 0x78c4c4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x28f, 4) | inferred |
| 451 | 0x78c4c4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x28f, 4) | inferred |
| 452 | 0x78c4c4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x28f, 4) | inferred |
| 453 | 0x78c4c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x28f, 4) | inferred |
| 454 | 0x78c4c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28f, 4) | inferred |
| 455 | 0x78c4c4 | (unique, 0x10001adf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001adf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 456 | 0x78c4d0 | (ram, 0x330b20, 8)((unique, 0x10001ae7, 8), (const, 0x1, 4)) |  | (ram, 0x330b20, 8), (unique, 0x10001ae7, 8), (const, 0x1, 4) | inferred |
| 457 | 0x78c4d0 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x293, 4) | inferred |
| 458 | 0x78c4d0 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x293, 4) | inferred |
| 459 | 0x78c4d0 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x293, 4) | inferred |
| 460 | 0x78c4d0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x293, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x293, 4) | inferred |
| 461 | 0x78c4d0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x293, 4) | inferred |
| 462 | 0x78c4d0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x293, 4) | inferred |
| 463 | 0x78c4d0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x293, 4) | inferred |
| 464 | 0x78c4d0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x293, 4) | inferred |
| 465 | 0x78c4d0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x293, 4) | inferred |
| 466 | 0x78c4d0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x293, 4) | inferred |
| 467 | 0x78c4d0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x293, 4) | inferred |
| 468 | 0x78c4d0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x293, 4) | inferred |
| 469 | 0x78c4d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x293, 4) | inferred |
| 470 | 0x78c4d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x293, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x293, 4) | inferred |
| 471 | 0x78c4d0 | (unique, 0x10001ae7, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ae7, 8) | (register, 0x4000, 8) | inferred |
| 472 | 0x78c4d4 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 473 | 0x78c4d8 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x78c4e0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 475 | 0x78c4e0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 476 | 0x78c4e0 | (unique, 0x10000e74, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e74, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x78c4e0 | (unique, 0x10000e84, 8) = ptrsub((unique, 0x10000e74, 8), (const, 0x0, 8)) | (unique, 0x10000e84, 8) | (unique, 0x10000e74, 8), (const, 0x0, 8) | inferred |
| 478 | 0x78c4e0 | (unique, 0x10000e94, 8) = ptrsub((unique, 0x10000e84, 8), (const, 0x0, 8)) | (unique, 0x10000e94, 8) | (unique, 0x10000e84, 8), (const, 0x0, 8) | inferred |
| 479 | 0x78c4e0 | (unique, 0x10000ea4, 8) = ptrsub((unique, 0x10000e94, 8), (const, 0x0, 8)) | (unique, 0x10000ea4, 8) | (unique, 0x10000e94, 8), (const, 0x0, 8) | inferred |
| 480 | 0x78c4e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ea4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ea4, 8), (const, 0x32, 8) | inferred |
| 481 | 0x78c4e8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x78c4e8 | (unique, 0x10000ebc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ebc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x78c4e8 | (unique, 0x10000ecc, 8) = ptrsub((unique, 0x10000ebc, 8), (const, 0x0, 8)) | (unique, 0x10000ecc, 8) | (unique, 0x10000ebc, 8), (const, 0x0, 8) | inferred |
| 484 | 0x78c4e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ecc, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ecc, 8), (const, 0x600, 8) | inferred |
| 485 | 0x78c4ec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 486 | 0x78c4ec | (unique, 0x1000074c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000074c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 487 | 0x78c4ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 488 | 0x78c4f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 489 | 0x78c4f4 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x2af, 4) | inferred |
| 490 | 0x78c4f4 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x2af, 4) | inferred |
| 491 | 0x78c4f4 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x2af, 4) | inferred |
| 492 | 0x78c4f4 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x2af, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x2af, 4) | inferred |
| 493 | 0x78c4f4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x2af, 4) | inferred |
| 494 | 0x78c4f4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x2af, 4) | inferred |
| 495 | 0x78c4f4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x2af, 4) | inferred |
| 496 | 0x78c4f4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x2af, 4) | inferred |
| 497 | 0x78c4f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2af, 4) | inferred |
| 498 | 0x78c4f4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2af, 4) | inferred |
| 499 | 0x78c4f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2af, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -544 | local_220 | undefined4 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined4 | local | 0 | 0 | 0 |
| -524 | local_20c | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 55 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x78c254\n0x78c29c"]
    BB1["Block 1\n0x78c2a0\n0x78c2f0"]
    BB2["Block 2\n0x78c2f0\n0x78c2f0"]
    BB3["Block 3\n0x78c2f4\n0x78c340"]
    BB4["Block 4\n0x78c340\n0x78c340"]
    BB5["Block 5\n0x78c344\n0x78c34c"]
    BB6["Block 6\n0x78c350\n0x78c358"]
    BB7["Block 7\n0x78c35c\n0x78c390"]
    BB8["Block 8\n0x78c394\n0x78c394"]
    BB9["Block 9\n0x78c3d0\n0x78c3d8"]
    BB10["Block 10\n0x78c3dc\n0x78c3e4"]
    BB11["Block 11\n0x78c3f0\n0x78c3f0"]
    BB12["Block 12\n0x78c3e8\n0x78c3ec"]
    BB13["Block 13\n0x78c398\n0x78c3a0"]
    BB14["Block 14\n0x78c3a4\n0x78c3ac"]
    BB15["Block 15\n0x78c3b8\n0x78c3b8"]
    BB16["Block 16\n0x78c3b0\n0x78c3b4"]
    BB17["Block 17\n0x78c3bc\n0x78c3c4"]
    BB18["Block 18\n0x78c3f4\n0x78c3f4"]
    BB19["Block 19\n0x78c3c8\n0x78c3cc"]
    BB20["Block 20\n0x78c3f8\n0x78c49c"]
    BB21["Block 21\n0x78c49c\n0x78c49c"]
    BB22["Block 22\n0x78c49c\n0x78c4a4"]
    BB23["Block 23\n0x78c4a4\n0x78c4a4"]
    BB24["Block 24\n0x78c4a8\n0x78c4b8"]
    BB25["Block 25\n0x78c4bc\n0x78c540"]
    BB26["Block 26\n0x78c544\n0x78c54c"]
    BB27["Block 27\n0x78c550\n0x78c5cc"]
    BB28["Block 28\n0x78c5d0\n0x78c5d8"]
    BB29["Block 29\n0x78c5dc\n0x78c5e4"]
    BB30["Block 30\n0x78c5e8\n0x78c664"]
    BB31["Block 31\n0x78c668\n0x78c66c"]
    BB32["Block 32\n0x78c670\n0x78c770"]
    BB33["Block 33\n0x78c774\n0x78c7a0"]
    BB34["Block 34\n0x78c7f4\n0x78c800"]
    BB35["Block 35\n0x78c7a4\n0x78c7f0"]
    BB36["Block 36\n0x78c804\n0x78c808"]
    BB37["Block 37\n0x78c80c\n0x78c810"]
    BB38["Block 38\n0x78c814\n0x78c818"]
    BB39["Block 39\n0x78c81c\n0x78c890"]
    BB40["Block 40\n0x78c894\n0x78c8c0"]
    BB41["Block 41\n0x78c8ec\n0x78c8f4"]
    BB42["Block 42\n0x78c8c4\n0x78c8e8"]
    BB43["Block 43\n0x78c8f8\n0x78c950"]
    BB44["Block 44\n0x78c97c\n0x78c984"]
    BB45["Block 45\n0x78c954\n0x78c978"]
    BB46["Block 46\n0x78c988\n0x78c9b8"]
    BB47["Block 47\n0x78c9bc\n0x78ca84"]
    BB48["Block 48\n0x78ca88\n0x78ca8c"]
    BB49["Block 49\n0x78ca90\n0x78cae8"]
    BB50["Block 50\n0x78caec\n0x78caf0"]
    BB51["Block 51\n0x78caf4\n0x78cb4c"]
    BB52["Block 52\n0x78cb50\n0x78cb54"]
    BB53["Block 53\n0x78cb58\n0x78cbb0"]
    BB54["Block 54\n0x78cbb4\n0x78cbe4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB8
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78c254 | 0x78c29c | 0 | 2 |
| 1 | 0x78c2a0 | 0x78c2f0 | 1 | 2 |
| 2 | 0x78c2f0 | 0x78c2f0 | 1 | 1 |
| 3 | 0x78c2f4 | 0x78c340 | 2 | 2 |
| 4 | 0x78c340 | 0x78c340 | 1 | 1 |
| 5 | 0x78c344 | 0x78c34c | 2 | 1 |
| 6 | 0x78c350 | 0x78c358 | 2 | 2 |
| 7 | 0x78c35c | 0x78c390 | 1 | 1 |
| 8 | 0x78c394 | 0x78c394 | 2 | 2 |
| 9 | 0x78c3d0 | 0x78c3d8 | 1 | 2 |
| 10 | 0x78c3dc | 0x78c3e4 | 1 | 2 |
| 11 | 0x78c3f0 | 0x78c3f0 | 2 | 1 |
| 12 | 0x78c3e8 | 0x78c3ec | 1 | 1 |
| 13 | 0x78c398 | 0x78c3a0 | 1 | 2 |
| 14 | 0x78c3a4 | 0x78c3ac | 1 | 2 |
| 15 | 0x78c3b8 | 0x78c3b8 | 2 | 1 |
| 16 | 0x78c3b0 | 0x78c3b4 | 1 | 1 |
| 17 | 0x78c3bc | 0x78c3c4 | 2 | 2 |
| 18 | 0x78c3f4 | 0x78c3f4 | 3 | 1 |
| 19 | 0x78c3c8 | 0x78c3cc | 1 | 1 |
| 20 | 0x78c3f8 | 0x78c49c | 2 | 2 |
| 21 | 0x78c49c | 0x78c49c | 1 | 1 |
| 22 | 0x78c49c | 0x78c4a4 | 2 | 2 |
| 23 | 0x78c4a4 | 0x78c4a4 | 1 | 1 |
| 24 | 0x78c4a8 | 0x78c4b8 | 2 | 2 |
| 25 | 0x78c4bc | 0x78c540 | 2 | 2 |
| 26 | 0x78c544 | 0x78c54c | 1 | 2 |
| 27 | 0x78c550 | 0x78c5cc | 2 | 1 |
| 28 | 0x78c5d0 | 0x78c5d8 | 2 | 2 |
| 29 | 0x78c5dc | 0x78c5e4 | 1 | 2 |
| 30 | 0x78c5e8 | 0x78c664 | 2 | 1 |
| 31 | 0x78c668 | 0x78c66c | 2 | 2 |
| 32 | 0x78c670 | 0x78c770 | 1 | 2 |
| 33 | 0x78c774 | 0x78c7a0 | 1 | 2 |
| 34 | 0x78c7f4 | 0x78c800 | 1 | 1 |
| 35 | 0x78c7a4 | 0x78c7f0 | 1 | 1 |
| 36 | 0x78c804 | 0x78c808 | 2 | 1 |
| 37 | 0x78c80c | 0x78c810 | 2 | 1 |
| 38 | 0x78c814 | 0x78c818 | 2 | 2 |
| 39 | 0x78c81c | 0x78c890 | 1 | 1 |
| 40 | 0x78c894 | 0x78c8c0 | 2 | 2 |
| 41 | 0x78c8ec | 0x78c8f4 | 1 | 1 |
| 42 | 0x78c8c4 | 0x78c8e8 | 1 | 1 |
| 43 | 0x78c8f8 | 0x78c950 | 2 | 2 |
| 44 | 0x78c97c | 0x78c984 | 1 | 1 |
| 45 | 0x78c954 | 0x78c978 | 1 | 1 |
| 46 | 0x78c988 | 0x78c9b8 | 2 | 2 |
| 47 | 0x78c9bc | 0x78ca84 | 1 | 1 |
| 48 | 0x78ca88 | 0x78ca8c | 2 | 2 |
| 49 | 0x78ca90 | 0x78cae8 | 1 | 1 |
| 50 | 0x78caec | 0x78caf0 | 2 | 2 |
| 51 | 0x78caf4 | 0x78cb4c | 1 | 1 |
| 52 | 0x78cb50 | 0x78cb54 | 2 | 2 |
| 53 | 0x78cb58 | 0x78cbb0 | 1 | 1 |
| 54 | 0x78cbb4 | 0x78cbe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x78c254\n0x78c29f"]
    BB1["Block 1\n0x78c2a0\n0x78c34f"]
    BB2["Block 2\n0x78c350\n0x78c35b"]
    BB3["Block 3\n0x78c35c\n0x78c393"]
    BB4["Block 4\n0x78c394\n0x78c397"]
    BB5["Block 5\n0x78c398\n0x78c3a3"]
    BB6["Block 6\n0x78c3a4\n0x78c3af"]
    BB7["Block 7\n0x78c3b0\n0x78c3b7"]
    BB8["Block 8\n0x78c3b8\n0x78c3bb"]
    BB9["Block 9\n0x78c3bc\n0x78c3c7"]
    BB10["Block 10\n0x78c3c8\n0x78c3cf"]
    BB11["Block 11\n0x78c3d0\n0x78c3db"]
    BB12["Block 12\n0x78c3dc\n0x78c3e7"]
    BB13["Block 13\n0x78c3e8\n0x78c3ef"]
    BB14["Block 14\n0x78c3f0\n0x78c3f3"]
    BB15["Block 15\n0x78c3f4\n0x78c3f7"]
    BB16["Block 16\n0x78c3f8\n0x78c4bb"]
    BB17["Block 17\n0x78c4bc\n0x78c543"]
    BB18["Block 18\n0x78c544\n0x78c54f"]
    BB19["Block 19\n0x78c550\n0x78c5cf"]
    BB20["Block 20\n0x78c5d0\n0x78c5db"]
    BB21["Block 21\n0x78c5dc\n0x78c5e7"]
    BB22["Block 22\n0x78c5e8\n0x78c667"]
    BB23["Block 23\n0x78c668\n0x78c66f"]
    BB24["Block 24\n0x78c670\n0x78c773"]
    BB25["Block 25\n0x78c774\n0x78c7a3"]
    BB26["Block 26\n0x78c7a4\n0x78c7f3"]
    BB27["Block 27\n0x78c7f4\n0x78c803"]
    BB28["Block 28\n0x78c804\n0x78c80b"]
    BB29["Block 29\n0x78c80c\n0x78c813"]
    BB30["Block 30\n0x78c814\n0x78c81b"]
    BB31["Block 31\n0x78c81c\n0x78c893"]
    BB32["Block 32\n0x78c894\n0x78c8c3"]
    BB33["Block 33\n0x78c8c4\n0x78c8eb"]
    BB34["Block 34\n0x78c8ec\n0x78c8f7"]
    BB35["Block 35\n0x78c8f8\n0x78c953"]
    BB36["Block 36\n0x78c954\n0x78c97b"]
    BB37["Block 37\n0x78c97c\n0x78c987"]
    BB38["Block 38\n0x78c988\n0x78c9bb"]
    BB39["Block 39\n0x78c9bc\n0x78ca87"]
    BB40["Block 40\n0x78ca88\n0x78ca8f"]
    BB41["Block 41\n0x78ca90\n0x78caeb"]
    BB42["Block 42\n0x78caec\n0x78caf3"]
    BB43["Block 43\n0x78caf4\n0x78cb4f"]
    BB44["Block 44\n0x78cb50\n0x78cb57"]
    BB45["Block 45\n0x78cb58\n0x78cbb3"]
    BB46["Block 46\n0x78cbb4\n0x78cbe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78c254 | 0x78c29f | 19 |
| 1 | 0x78c2a0 | 0x78c34f | 44 |
| 2 | 0x78c350 | 0x78c35b | 3 |
| 3 | 0x78c35c | 0x78c393 | 14 |
| 4 | 0x78c394 | 0x78c397 | 1 |
| 5 | 0x78c398 | 0x78c3a3 | 3 |
| 6 | 0x78c3a4 | 0x78c3af | 3 |
| 7 | 0x78c3b0 | 0x78c3b7 | 2 |
| 8 | 0x78c3b8 | 0x78c3bb | 1 |
| 9 | 0x78c3bc | 0x78c3c7 | 3 |
| 10 | 0x78c3c8 | 0x78c3cf | 2 |
| 11 | 0x78c3d0 | 0x78c3db | 3 |
| 12 | 0x78c3dc | 0x78c3e7 | 3 |
| 13 | 0x78c3e8 | 0x78c3ef | 2 |
| 14 | 0x78c3f0 | 0x78c3f3 | 1 |
| 15 | 0x78c3f4 | 0x78c3f7 | 1 |
| 16 | 0x78c3f8 | 0x78c4bb | 49 |
| 17 | 0x78c4bc | 0x78c543 | 34 |
| 18 | 0x78c544 | 0x78c54f | 3 |
| 19 | 0x78c550 | 0x78c5cf | 32 |
| 20 | 0x78c5d0 | 0x78c5db | 3 |
| 21 | 0x78c5dc | 0x78c5e7 | 3 |
| 22 | 0x78c5e8 | 0x78c667 | 32 |
| 23 | 0x78c668 | 0x78c66f | 2 |
| 24 | 0x78c670 | 0x78c773 | 65 |
| 25 | 0x78c774 | 0x78c7a3 | 12 |
| 26 | 0x78c7a4 | 0x78c7f3 | 20 |
| 27 | 0x78c7f4 | 0x78c803 | 4 |
| 28 | 0x78c804 | 0x78c80b | 2 |
| 29 | 0x78c80c | 0x78c813 | 2 |
| 30 | 0x78c814 | 0x78c81b | 2 |
| 31 | 0x78c81c | 0x78c893 | 30 |
| 32 | 0x78c894 | 0x78c8c3 | 12 |
| 33 | 0x78c8c4 | 0x78c8eb | 10 |
| 34 | 0x78c8ec | 0x78c8f7 | 3 |
| 35 | 0x78c8f8 | 0x78c953 | 23 |
| 36 | 0x78c954 | 0x78c97b | 10 |
| 37 | 0x78c97c | 0x78c987 | 3 |
| 38 | 0x78c988 | 0x78c9bb | 13 |
| 39 | 0x78c9bc | 0x78ca87 | 51 |
| 40 | 0x78ca88 | 0x78ca8f | 2 |
| 41 | 0x78ca90 | 0x78caeb | 23 |
| 42 | 0x78caec | 0x78caf3 | 2 |
| 43 | 0x78caf4 | 0x78cb4f | 23 |
| 44 | 0x78cb50 | 0x78cb57 | 2 |
| 45 | 0x78cb58 | 0x78cbb3 | 23 |
| 46 | 0x78cbb4 | 0x78cbe7 | 13 |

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
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 13 | 17 |
| 8 | 18 |
| 17 | 19 |
| 8 | 20 |
| 22 | 23 |
| 22 | 24 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 32 | 37 |
| 31 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |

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
| call_arg | callee: (ram, 0x32bb80, 8) |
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
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |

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
    sinf_callee["sinf"]
    PreRender -->|"call"| sinf_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    atan2f_callee["atan2f"]
    PreRender -->|"call"| atan2f_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    cosf_callee["cosf"]
    PreRender -->|"call"| cosf_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    RotateY_callee["RotateY"]
    PreRender -->|"call"| RotateY_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CVehicle` | `0x31c1f0` | `0x78c284` | No | Yes | PreRender |
| `GetColModel` | `CEntity` | `0x324040` | `0x78c28c` | No | Yes | GetColModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78c2ac` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78c2cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78c320` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x78c3fc` | No | Yes | GetColModel |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78c410` | No | Yes | sinf |
| `AddSingleWheelParticles` | `CVehicle` | `0x31c7b0` | `0x78c4ac` | No | Yes | AddSingleWheelParticles |
| `CalculateLeanMatrix` | `CBike` | `0x32bb80` | `0x78c4c4` | No | Yes | CalculateLeanMatrix |
| `StoreShadowForVehicle` | `CShadows` | `0x330b20` | `0x78c4d0` | No | Yes | StoreShadowForVehicle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78c4f4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x78c500` | No | Yes | cosf |
| `Multiply3x3` | `—` | `0x31b400` | `0x78c518` | No | Yes | Multiply3x3 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78c56c` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x78c58c` | No | Yes | GetSpeed |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x78c5b0` | No | Yes | ProcessWheelRotation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78c604` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x78c624` | No | Yes | GetSpeed |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x78c648` | No | Yes | ProcessWheelRotation |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78c67c` | No | Yes | Attach |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x78c69c` | No | Yes | SetUnity |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78c6a4` | No | Yes | UpdateRW |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78c6c8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x78c6d4` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x78c6e8` | No | Yes | Normalise |
| `Set` | `CQuaternion` | `0x32e5a0` | `0x78c6fc` | No | Yes | Set |
| `Get` | `CQuaternion` | `0x31ba00` | `0x78c708` | No | Yes | Get |
| `Update` | `CMatrix` | `0x324540` | `0x78c710` | No | Yes | Update |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x78c718` | No | Yes | SetUnity |
| `operator*` | `—` | `0x325af0` | `0x78c728` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x78c734` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x78c73c` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78c768` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78c780` | No | Yes | Attach |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x78c7a4` | No | Yes | SetUnity |
| `operator*` | `—` | `0x325af0` | `0x78c7b4` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x78c7c0` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x78c7c8` | No | Yes | ~CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x78c800` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78c808` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x78c810` | No | Yes | ~CMatrix |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x78c830` | No | Yes | asinf |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78c844` | No | Yes | Attach |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78c864` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78c890` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78c8a4` | No | Yes | Attach |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78c8c8` | No | Yes | sinf |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78c8e4` | No | Yes | SetRotate |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x78c8f4` | No | Yes | SetRotateX |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78c920` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78c934` | No | Yes | Attach |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78c958` | No | Yes | sinf |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78c974` | No | Yes | SetRotate |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x78c984` | No | Yes | SetRotateX |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78c9b0` | No | Yes | UpdateRW |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x78c9e8` | No | Yes | atan2f |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78c9fc` | No | Yes | Attach |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x78ca20` | No | Yes | cosf |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x78ca44` | No | Yes | SetRotateX |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x78ca58` | No | Yes | RotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78ca84` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78ca9c` | No | Yes | Attach |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78cabc` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78cae8` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78cb00` | No | Yes | Attach |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78cb20` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78cb4c` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78cb64` | No | Yes | Attach |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78cb84` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78cbb0` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x78cbb8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e68` | — | — | INDIRECTION | No | Yes |
| `0x9041a0` | — | — | DATA | No | Yes |
| `0x93c100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CBmx::PreRender | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
