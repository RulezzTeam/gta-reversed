_Part 1 of 2_ | [Next part](CPlane_PreRender_0x79aa14_2.md)

---

# Function: `PreRender`

> **Qualified Name:** `CPlane::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79aa14` |
| **Signature** | `void PreRender(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1267 |
| **Body Range** | `0x79aa14` .. `0x79bddf` |

## Function Metadata

**Comment:**

Planes.cpp:923
DWARF DIE: 115af3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79aa14
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void PreRender(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: UpdateWheelMatrix @ 0x31c5f0 | CAutomobile
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Set @ 0x32e5a0 | CQuaternion
 * CALLEE: Get @ 0x31ba00 | CQuaternion
 * CALLEE: Update @ 0x324540 | CMatrix
 * CALLEE: GetOriginalCompPosition @ 0x32dbe0 | CVehicleModelInfo
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: SetComponentRotation @ 0x32e6d0 | CVehicle
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: DoHeliDustEffect @ 0x32b710 | CAutomobile
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * CALLEE: SetOffsetPos @ 0x32f130 | FxSystem_c
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ProcessPanel @ 0x31b420 | CBouncingPanel
 * TYPE: RpAtomic * | RpAtomic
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: VEH_SHD_TYPE | VEH_SHD_TYPE
 * TYPE: CVehicleStructure * | CVehicleStructure
 * TYPE: CColLine * | CColLine
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlane * | CPlane
 * TYPE: RwFrame * | RwFrame
 * TYPE: CColDisk * | CColDisk
 * TYPE: RwObject * | RwObject
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */
/* Planes.cpp:923
   DWARF DIE: 115af3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CPlane * this) */

void __thiscall CPlane::PreRender(CPlane *this)

{
  RwMatrix *m2;
  RwMatrix *m2_00;
  float *pfVar1;
  short sVar2;
  CVehicle *pCVar3;
  bool bVar4;
  CColModel *pCVar5;
  FxSystem_c *pFVar6;
  VEH_SHD_TYPE VehicleShadowType;
  int32 iVar7;
  undefined4 uVar8;
  CMatrix *pCVar9;
  RwFrame *pRVar10;
  CVehicleStructure *pCVar11;
  CColLine *pCVar12;
  CColDisk *pCVar13;
  RwObject *pRVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  CVehicleModelInfo *this_00;
  CCollisionData *pCVar20;
  int iVar21;
  RwFrame *pRVar22;
  long lVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  CVector CVar45;
  CVector CVar46;
  RwV3d local_180;
  RwV3d local_170;
  CMatrix local_160;
  RwV3d local_110;
  RwV3d local_100;
  CVector local_f0;
  CMatrix CStack_e0;
  CQuaternion CStack_90;
  RpAtomic *local_78;
  
                    /* Unresolved local var: float SKIRT_DRAG_SHEAR_MULT@[???]
                       Unresolved local var: float SKIRT_DRAG_SHEAR_LIMIT@[???]
                       Unresolved local var: float SKIRT_LEAN_BLEND_RATE@[???]
                       Unresolved local var: float SKIRT_LEAN_SHEAR_FWD_LIMIT@[???]
                       Unresolved local var: float SKIRT_LEAN_SHEAR_SIDE_LIMIT@[???]
                       Unresolved local var: float SKIRT_SCALE_Z_MAX_LIMIT@[???]
                       Unresolved local var: float PLANE_BOUNCE_PANEL_RETURN_MULT@[???]
                       Unresolved local var: float PLANE_BOUNCE_PANEL_DAMP_MULT@[???]
                       Unresolved local var: RpAtomic * pRotorAtomic@[???]
                       Unresolved local var: int32 alpha@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: int nWheelOptions@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector vecDirn@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: CQuaternion quat@[???]
                       Unresolved local var: float fRotationDirn@[???]
                       Unresolved local var: int32 nCompMoving@[???]
                       Unresolved local var: int32 nCompStatic@[???]
                       Unresolved local var: int nMainGearAxis@[???]
                       Unresolved local var: float fRetractAngleL@[???]
                       Unresolved local var: float fRetractAngleR@[???]
                       Unresolved local var: int nSecondaryGearAxis@[???]
                       Unresolved local var: float fSecondRetractAngleL@[???]
                       Unresolved local var: float fSecondRetractAngleR@[???]
                       Unresolved local var: CVector vecDamageSkewDirn@[???]
                       Unresolved local var: CVector vecDamageSkewPos@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_e0.m_pRwMat = (RwMatrix *)0x0;
  CStack_e0.m_owner = 0;
  local_78 = (RpAtomic *)0x0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar5 = CEntity::GetColModel((CEntity *)this);
  CVehicle::PreRender((CVehicle *)this);
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x21b)
  {
    (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x46])(this);
  }
  if (((this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 & 1) != 0) {
    (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x35])(this);
    lVar23 = 0;
    iVar21 = 0;
    lVar24 = 0x9f0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: float fHeight@[???] */
      pfVar1 = (float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar24);
      fVar25 = 1.0 - pfVar1[0x29] / pfVar1[0x2d];
      fVar43 = (*pfVar1 - fVar25) / (1.0 - fVar25);
      CVehicleModelInfo::GetWheelPosn(this_00,iVar21,&local_f0,true);
      fVar25 = local_f0.super_RwV3d.z +
               ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionUpperLimit;
      if (0.0 < fVar43) {
        fVar25 = fVar25 - pfVar1[0x29] * fVar43;
      }
      fVar43 = pfVar1[0x19];
      if ((fVar25 <= fVar43) &&
         ((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
                  field_0x3 >> 2 & 1) == 0 ||
          ((*(byte *)((long)&(this->super_CAutomobile).super_CVehicle.hFlagsLocal + 2) >> 1 & 1) ==
           0)))) {
        fVar25 = fVar43 + (fVar25 - fVar43) * 0.75;
      }
      pfVar1[0x19] = fVar25;
      if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
          0x250) {
        if (1.0 <= *(float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                     super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar24)) {
          fVar25 = *(float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                     super_CEntity.m_pLod + lVar24 + 4) * 0.95;
        }
        else {
                    /* Begin: lexical_block_3_0_1
                       Unresolved local var: float fGroundNormalFwd@[???] */
          pCVar9 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                   super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar33 = *(undefined8 *)
                    ((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.super_RwV3d.y
                    + lVar23);
          uVar37 = pCVar9->yy;
          uVar38 = pCVar9->zy;
          fVar25 = (float)uVar33 * (float)uVar37 +
                   pCVar9->xy *
                   *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.
                                     super_RwV3d.x + lVar23) +
                   (float)((ulong)uVar33 >> 0x20) * (float)uVar38;
          if (fVar25 <= -1.0) {
            fVar25 = -1.0;
          }
          fVar25 = (float)NEON_fminnm(fVar25,0x3f800000);
          fVar25 = asinf(fVar25);
          fVar25 = -fVar25;
        }
        *(float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                          m_pLod + lVar24 + 4) = fVar25;
      }
      lVar24 = lVar24 + 4;
      iVar21 = iVar21 + 1;
      lVar23 = lVar23 + 0x2c;
    } while (lVar24 != 0xa00);
  }
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,4,1);
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,7,1);
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,2,1);
  iVar7 = 3;
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex != 0x208)
  {
    iVar7 = 1;
  }
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,5,iVar7);
                    /* Begin: inline float GetTimeStep(void) */
  fVar25 = this->m_fPropellerAngle + CTimer::ms_fTimeStep * this->m_fEngineSpeed;
  this->m_fPropellerAngle = fVar25;
  if (6.2831855 < fVar25) {
    do {
      fVar25 = fVar25 + -6.2831855;
    } while (6.2831855 < fVar25);
    this->m_fPropellerAngle = fVar25;
  }
  if ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 0x20) {
    pRVar10 = (this->super_CAutomobile).m_aCarNodes[0x10];
    if (pRVar10 != (RwFrame *)0x0) {
      CMatrix::Attach(&CStack_e0,&pRVar10->modelling,false);
      CMatrix::UpdateRW(&CStack_e0);
      pCVar11 = this_00->m_pStructure;
      local_100.x = pCVar11->m_positions[0xb].super_RwV3d.x;
      local_100.y = pCVar11->m_positions[0xb].super_RwV3d.y;
      local_100.z = pCVar11->m_positions[0xb].super_RwV3d.z;
      bVar4 = false;
      if ((local_100.y == 0.0) && (bVar4 = false, !NAN(local_100.x))) {
        bVar4 = local_100.x == 0.0;
      }
      if ((bVar4) && (local_100.z == 0.0)) {
        local_100.z = 1.0;
      }
      else {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_100.y = local_100.y - CStack_e0.ty;
        local_100.x = local_100.x - CStack_e0.tx;
        local_100.z = local_100.z - CStack_e0.tz;
        CVector::Normalise((CVector *)&local_100);
      }
      CQuaternion::Set(&CStack_90,&local_100,this->m_fYawControl * 0.69813174);
      CQuaternion::Get(&CStack_90,CStack_e0.m_pRwMat);
      if (((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
           0x21b) &&
         (pRVar10 = (this->super_CAutomobile).m_aCarNodes[0x18], pRVar10 != (RwFrame *)0x0)) {
        CMatrix::Attach(&CStack_e0,&pRVar10->modelling,false);
        CMatrix::UpdateRW(&CStack_e0);
        CQuaternion::Get(&CStack_90,CStack_e0.m_pRwMat);
      }
    }
    pRVar10 = (this->super_CAutomobile).m_aCarNodes[0x14];
    if (pRVar10 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float fExtendFlapsMult@[???]
                       Unresolved local var: float fExtendFlapAngle@[???] */
      fVar43 = 1.0;
      fVar25 = 0.0;
      if (1.0 < ((this->super_CAutomobile).super_CVehicle.pFlyingHandling)->fGearDownLiftMult) {
        fVar43 = 1.0;
        if (1.0 <= ABS(this->m_fLGearAngle)) {
          fVar25 = 0.0;
        }
        else if (((this->super_CAutomobile).m_aCarNodes[0x15] != (RwFrame *)0x0) ||
                (fVar25 = 0.0, (this->super_CAutomobile).m_aCarNodes[0x16] != (RwFrame *)0x0)) {
          fVar25 = 1.0 - ABS(this->m_fLGearAngle);
          fVar43 = fVar25 * 0.5 + 1.0;
          fVar25 = fVar25 * 0.3;
        }
      }
      CMatrix::Attach(&CStack_e0,&pRVar10->modelling,false);
      CMatrix::UpdateRW(&CStack_e0);
      pCVar11 = this_00->m_pStructure;
      uVar16 = pCVar11->m_positions[9].super_RwV3d.x;
      uVar18 = pCVar11->m_positions[9].super_RwV3d.y;
      local_100.z = pCVar11->m_positions[9].super_RwV3d.z;
      bVar4 = false;
      if (((float)uVar18 == 0.0) && (bVar4 = false, !NAN((float)uVar16))) {
        bVar4 = (float)uVar16 == 0.0;
      }
      if ((bVar4) && (local_100.z == 0.0)) {
        local_100.y = (RwReal)uVar18;
        local_100.x = 1.0;
      }
      else {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_100.y = (float)uVar18 - CStack_e0.ty;
        local_100.x = (float)uVar16 - CStack_e0.tx;
        local_100.z = local_100.z - CStack_e0.tz;
        CVector::Normalise((CVector *)&local_100);
      }
      CQuaternion::Set(&CStack_90,&local_100,fVar25 + this->m_fRollControl * -0.5235988);
      CQuaternion::Get(&CStack_90,CStack_e0.m_pRwMat);
      if (1.0 < fVar43) {
        CMatrix::Update(&CStack_e0);
        if (local_100.x == 1.0) {
          CStack_e0.yy = fVar43 * CStack_e0.yy;
        }
        else {
          bVar4 = CVehicleModelInfo::GetOriginalCompPosition(this_00,&local_f0,0x14);
          if (bVar4) {
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
            local_f0.super_RwV3d.y =
                 local_f0.super_RwV3d.y +
                 (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y * 0.03 *
                 (1.0 - fVar43);
            CMatrix::SetTranslateOnly
                      (&CStack_e0,local_f0.super_RwV3d.x,local_f0.super_RwV3d.y,
                       local_f0.super_RwV3d.z);
          }
        }
        CMatrix::UpdateRW(&CStack_e0);
      }
      pRVar10 = (this->super_CAutomobile).m_aCarNodes[0x13];
      if (pRVar10 != (RwFrame *)0x0) {
        CMatrix::Attach(&CStack_e0,&pRVar10->modelling,false);
        CMatrix::UpdateRW(&CStack_e0);
        local_100.x = -local_100.x;
        CQuaternion::Set(&CStack_90,&local_100,this->m_fRollControl * -0.5235988 - fVar25);
        CQuaternion::Get(&CStack_90,CStack_e0.m_pRwMat);
        if (1.0 < fVar43) {
          CMatrix::Update(&CStack_e0);
          if (local_100.x == -1.0) {
            CStack_e0.yy = fVar43 * CStack_e0.yy;
          }
          else {
            bVar4 = CVehicleModelInfo::GetOriginalCompPosition(this_00,&local_f0,0x13);
            if (bVar4) {
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
              local_f0.super_RwV3d.y =
                   local_f0.super_RwV3d.y +
                   (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y * 0.03 *
                   (1.0 - fVar43);
              CMatrix::SetTranslateOnly
                        (&CStack_e0,local_f0.super_RwV3d.x,local_f0.super_RwV3d.y,
                         local_f0.super_RwV3d.z);
            }
          }
          CMatrix::UpdateRW(&CStack_e0);
        }
      }
    }
    pRVar10 = (this->super_CAutomobile).m_aCarNodes[0x12];
    if (pRVar10 != (RwFrame *)0x0) {
      CMatrix::Attach(&CStack_e0,&pRVar10->modelling,false);
      CMatrix::UpdateRW(&CStack_e0);
      pCVar11 = this_00->m_pStructure;
      uVar17 = pCVar11->m_positions[10].super_RwV3d.x;
      uVar19 = pCVar11->m_positions[10].super_RwV3d.y;
      local_100.z = pCVar11->m_positions[10].super_RwV3d.z;
      bVar4 = false;
      if (((float)uVar19 == 0.0) && (bVar4 = false, !NAN((float)uVar17))) {
        bVar4 = (float)uVar17 == 0.0;
      }
      if ((bVar4) && (local_100.z == 0.0)) {
        local_100.y = (RwReal)uVar19;
        local_100.x = 1.0;
      }
      else {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_100.y = (float)uVar19 - CStack_e0.ty;
        local_100.x = (float)uVar17 - CStack_e0.tx;
        local_100.z = local_100.z - CStack_e0.tz;
        CVector::Normalise((CVector *)&local_100);
      }
      CQuaternion::Set(&CStack_90,&local_100,this->m_fPitchControl * -0.43633232);
      CQuaternion::Get(&CStack_90,CStack_e0.m_pRwMat);
      pRVar10 = (this->super_CAutomobile).m_aCarNodes[0x11];
      if (pRVar10 != (RwFrame *)0x0) {
        CMatrix::Attach(&CStack_e0,&pRVar10->modelling,false);
        CMatrix::UpdateRW(&CStack_e0);
        local_100.x = -local_100.x;
        CQuaternion::Set(&CStack_90,&local_100,this->m_fPitchControl * 0.43633232);
        CQuaternion::Get(&CStack_90,CStack_e0.m_pRwMat);
      }
    }
  }
  pRVar10 = (this->super_CAutomobile).m_aCarNodes[0xc];
  if (pRVar10 != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation
              ((CVehicle *)this,pRVar10,1,this->m_fPropellerAngle + this->m_fPropellerAngle,true);
    local_78 = (RpAtomic *)0x0;
    RwFrameForAllObjects
              ((this->super_CAutomobile).m_aCarNodes[0xc],GetCurrentAtomicObjectCB,&local_78);
    if (local_78 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_78,0xff);
    }
  }
  pRVar10 = (this->super_CAutomobile).m_aCarNodes[0xd];
  if (pRVar10 != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation((CVehicle *)this,pRVar10,1,-this->m_fPropellerAngle,true);
    local_78 = (RpAtomic *)0x0;
    RwFrameForAllObjects
              ((this->super_CAutomobile).m_aCarNodes[0xd],GetCurrentAtomicObjectCB,&local_78);
    if (local_78 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_78,0);
    }
  }
  pRVar10 = (this->super_CAutomobile).m_aCarNodes[0xe];
  if (pRVar10 != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation((CVehicle *)this,pRVar10,1,this->m_fPropellerAngle * -2.0,true);
    local_78 = (RpAtomic *)0x0;
    RwFrameForAllObjects
              ((this->super_CAutomobile).m_aCarNodes[0xe],GetCurrentAtomicObjectCB,&local_78);
    if (local_78 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_78,0xff);
    }
  }
  pRVar10 = (this->super_CAutomobile).m_aCarNodes[0xf];
  if (pRVar10 != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation((CVehicle *)this,pRVar10,1,this->m_fPropellerAngle,true);
    local_78 = (RpAtomic *)0x0;
    RwFrameForAllObjects
              ((this->super_CAutomobile).m_aCarNodes[0xf],GetCurrentAtomicObjectCB,&local_78);
    if (local_78 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_78,0);
    }
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  fVar26 = -1.4835298;
  fVar25 = 1.4835298;
  fVar43 = 0.0;
  fVar40 = 0.0;
  if (sVar2 < 0x229) {
    if (sVar2 == 0x1dc) {
      iVar7 = 1;
      iVar21 = -1;
      fVar42 = 0.0;
    }
    else {
      if (sVar2 != 0x207) {
        if (sVar2 != 0x208) goto LAB_0079b310;
        fVar26 = -1.5707964;
        fVar42 = -1.3962635;
        fVar43 = 2.268928;
LAB_0079b23c:
        iVar21 = 0;
        goto LAB_0079b280;
      }
LAB_0079b248:
      fVar42 = 2.268928;
      iVar21 = 0;
      iVar7 = 1;
      fVar40 = fVar43;
    }
LAB_0079b284:
    CVehicle::SetComponentRotation
              ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x15],iVar7,
               fVar26 * ABS(this->m_fLGearAngle),true);
    CVehicle::SetComponentRotation
              ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x16],iVar7,
               fVar25 * ABS(this->m_fLGearAngle),true);
    if ((-1 < iVar21) &&
       (CVehicle::SetComponentRotation
                  ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x17],iVar21,
                   fVar42 * ABS(this->m_fLGearAngle),true), 0.0 < fVar40)) {
      CVehicle::SetComponentRotation
                ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x18],iVar21,
                 fVar40 * ABS(this->m_fLGearAngle),true);
    }
  }
  else {
    if (sVar2 == 0x229) {
      fVar26 = 1.308997;
      iVar21 = -1;
      fVar42 = 0.0;
LAB_0079b280:
      iVar7 = 0;
      fVar25 = fVar26;
      fVar40 = fVar43;
      goto LAB_0079b284;
    }
    if (sVar2 == 0x241) goto LAB_0079b248;
    if (sVar2 == 0x250) {
      fVar26 = 2.268928;
      fVar42 = -2.268928;
      fVar43 = fVar40;
      goto LAB_0079b23c;
    }
  }
LAB_0079b310:
  sVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar2 == 0x208) {
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: float fNozzleAngle@[???] */
    fVar25 = (float)NEON_ucvtf((uint)(this->super_CAutomobile).m_nSuspensionHydraulics);
    fVar25 = (fVar25 * 1.5707964) / (float)(int)HARRIER_NOZZLE_ROTATE_LIMIT;
    CVehicle::SetComponentRotation
              ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[6],0,fVar25,true);
    CVehicle::SetComponentRotation
              ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[3],0,fVar25,true);
    if ((*(byte *)&(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags >> 4 & 1) == 0) {
                    /* Begin: lexical_block_23_0
                       Unresolved local var: int32 i@[???] */
      if (this->m_fxSysNozzle[0] != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(this->m_fxSysNozzle[0]);
        this->m_fxSysNozzle[0] = (FxSystem_c *)0x0;
      }
      if (this->m_fxSysNozzle[1] != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(this->m_fxSysNozzle[1]);
        this->m_fxSysNozzle[1] = (FxSystem_c *)0x0;
      }
      if (this->m_fxSysNozzle[2] != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(this->m_fxSysNozzle[2]);
        this->m_fxSysNozzle[2] = (FxSystem_c *)0x0;
      }
      if (this->m_fxSysNozzle[3] != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(this->m_fxSysNozzle[3]);
        this->m_fxSysNozzle[3] = (FxSystem_c *)0x0;
      }
      pFVar6 = (this->super_CAutomobile).super_CVehicle.m_fxSysHeliDust;
      if (pFVar6 == (FxSystem_c *)0x0) goto LAB_0079b9a8;
      FxSystem_c::Kill(pFVar6);
      (this->super_CAutomobile).super_CVehicle.m_fxSysHeliDust = (FxSystem_c *)0x0;
      (this->super_CAutomobile).m_heliDustRatio = 0.0;
      sVar2 = (this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex;
      goto joined_r0x0079b420;
    }
                    /* Begin: lexical_block_23_1
                       Unresolved local var: float thrust@[???]
                       Unresolved local var: RwMatrix * pNozzleMat1@[???]
                       Unresolved local var: RwMatrix * pNozzleMat2@[???] */
    fVar25 = this->m_fThrottleControl * 0.5 + 0.5;
    if ((int)(uint)(this->super_CAutomobile).m_nSuspensionHydraulics <
        (int)HARRIER_NOZZLE_SWITCH_LIMIT) {
      pFVar6 = (this->super_CAutomobile).super_CVehicle.m_fxSysHeliDust;
      if (pFVar6 != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(pFVar6);
        (this->super_CAutomobile).super_CVehicle.m_fxSysHeliDust = (FxSystem_c *)0x0;
        (this->super_CAutomobile).m_heliDustRatio = 0.0;
      }
    }
    else {
      CAutomobile::DoHeliDustEffect(&this->super_CAutomobile,fVar25,2.0);
    }
    pRVar22 = (this->super_CAutomobile).m_aCarNodes[6];
                    /* Begin: lexical_block_23_1_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_23_1_0_0 - Disjoint
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
    pRVar10 = (this->super_CAutomobile).m_aCarNodes[3];
    if (pRVar14 != (RwObject *)0x0) {
      if (this->m_fxSysNozzle[0] == (FxSystem_c *)0x0) {
        local_160.xx = 0.0;
        local_160.yx = 0.0;
                    /* Begin: lexical_block_23_1_0_0_1 - Disjoint
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_160.zx = 0.0;
        pFVar6 = FxManager_c::CreateFxSystem
                           (&g_fxMan,"jetthrust",(RwV3d *)&local_160,
                            (RwMatrix *)((long)pRVar14->parent + 0x20),'\0');
        this->m_fxSysNozzle[0] = pFVar6;
        if (pFVar6 != (FxSystem_c *)0x0) {
          FxSystem_c::Play(pFVar6);
          FxSystem_c::SetLocalParticles(this->m_fxSysNozzle[0],'\x01');
          FxSystem_c::CopyParentMatrix(this->m_fxSysNozzle[0]);
        }
        pRVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject
        ;
        if (pRVar14 == (RwObject *)0x0) goto LAB_0079b804;
      }
      if (this->m_fxSysNozzle[1] == (FxSystem_c *)0x0) {
        local_160.xx = 0.0;
        local_160.yx = 0.0;
        local_160.zx = 0.0;
        pFVar6 = FxManager_c::CreateFxSystem
                           (&g_fxMan,"jetthrust",(RwV3d *)&local_160,
                            (RwMatrix *)((long)pRVar14->parent + 0x20),'\0');
        this->m_fxSysNozzle[1] = pFVar6;
        if (pFVar6 != (FxSystem_c *)0x0) {
          FxSystem_c::Play(pFVar6);
          FxSystem_c::SetLocalParticles(this->m_fxSysNozzle[1],'\x01');
          FxSystem_c::CopyParentMatrix(this->m_fxSysNozzle[1]);
        }
        pRVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject
        ;
        if (pRVar14 == (RwObject *)0x0) goto LAB_0079b804;
      }
      if (this->m_fxSysNozzle[2] == (FxSystem_c *)0x0) {
        local_160.xx = 0.0;
        local_160.yx = 0.0;
        local_160.zx = 0.0;
        pFVar6 = FxManager_c::CreateFxSystem
                           (&g_fxMan,"jetthrust",(RwV3d *)&local_160,
                            (RwMatrix *)((long)pRVar14->parent + 0x20),'\0');
        this->m_fxSysNozzle[2] = pFVar6;
        if (pFVar6 != (FxSystem_c *)0x0) {
          FxSystem_c::Play(pFVar6);
          FxSystem_c::SetLocalParticles(this->m_fxSysNozzle[2],'\x01');
          FxSystem_c::CopyParentMatrix(this->m_fxSysNozzle[2]);
        }
        pRVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject
        ;
        if (pRVar14 == (RwObject *)0x0) goto LAB_0079b804;
      }
      if (this->m_fxSysNozzle[3] == (FxSystem_c *)0x0) {
        local_160.xx = 0.0;
        local_160.yx = 0.0;
        local_160.zx = 0.0;
        pFVar6 = FxManager_c::CreateFxSystem
                           (&g_fxMan,"jetthrust",(RwV3d *)&local_160,
                            (RwMatrix *)((long)pRVar14->parent + 0x20),'\0');
        this->m_fxSysNozzle[3] = pFVar6;
        if (pFVar6 != (FxSystem_c *)0x0) {
          FxSystem_c::Play(pFVar6);
          FxSystem_c::SetLocalParticles(this->m_fxSysNozzle[3],'\x01');
          FxSystem_c::CopyParentMatrix(this->m_fxSysNozzle[3]);
        }
      }
    }
LAB_0079b804:
    m2 = &pRVar22->modelling;
    if (this->m_fxSysNozzle[0] != (FxSystem_c *)0x0) {
      local_110.x = 0.7;
      local_110.y = -0.45;
                    /* Begin: lexical_block_23_1_1
                       Unresolved local var: CMatrix nozzleMat@[???]
                       Unresolved local var: CVector offset0@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.z = 0.05;
      operator*(&local_160,
                (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat,(CMatrix *)m2);
      FxSystem_c::SetMatrix(this->m_fxSysNozzle[0],(RwMatrix *)&local_160);
      FxSystem_c::SetOffsetPos(this->m_fxSysNozzle[0],&local_110);
      FxSystem_c::SetConstTime(this->m_fxSysNozzle[0],'\x01',fVar25);
      CMatrix::~CMatrix(&local_160);
    }
    m2_00 = &pRVar10->modelling;
    if (this->m_fxSysNozzle[1] != (FxSystem_c *)0x0) {
      local_110.x = -0.82;
      local_110.y = -0.45;
                    /* Begin: lexical_block_23_1_2
                       Unresolved local var: CMatrix nozzleMat@[???]
                       Unresolved local var: CVector offset1@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.z = 0.05;
      operator*(&local_160,
                (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat,(CMatrix *)m2);
      FxSystem_c::SetMatrix(this->m_fxSysNozzle[1],(RwMatrix *)&local_160);
      FxSystem_c::SetOffsetPos(this->m_fxSysNozzle[1],&local_110);
      FxSystem_c::SetConstTime(this->m_fxSysNozzle[1],'\x01',fVar25);
      CMatrix::~CMatrix(&local_160);
    }
    if (this->m_fxSysNozzle[2] != (FxSystem_c *)0x0) {
      local_110.x = 0.63;
      local_110.y = -0.45;
                    /* Begin: lexical_block_23_1_3
                       Unresolved local var: CMatrix nozzleMat@[???]
                       Unresolved local var: CVector offset2@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.z = 0.07;
      operator*(&local_160,
                (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat,(CMatrix *)m2_00);
      FxSystem_c::SetMatrix(this->m_fxSysNozzle[2],(RwMatrix *)&local_160);
      FxSystem_c::SetOffsetPos(this->m_fxSysNozzle[2],&local_110);
      FxSystem_c::SetConstTime(this->m_fxSysNozzle[2],'\x01',fVar25);
      CMatrix::~CMatrix(&local_160);
    }
    if (this->m_fxSysNozzle[3] != (FxSystem_c *)0x0) {
      local_110.x = -0.75;
      local_110.y = -0.45;
                    /* Begin: lexical_block_23_1_4
                       Unresolved local var: CMatrix nozzleMat@[???]
                       Unresolved local var: CVector offset3@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.z = 0.07;
      operator*(&local_160,
                (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat,(CMatrix *)m2_00);
      FxSystem_c::SetMatrix(this->m_fxSysNozzle[3],(RwMatrix *)&local_160);
      FxSystem_c::SetOffsetPos(this->m_fxSysNozzle[3],&local_110);
      FxSystem_c::SetConstTime(this->m_fxSysNozzle[3],'\x01',fVar25);
      CMatrix::~CMatrix(&local_160);
    }
LAB_0079b9a8:
    sVar2 = (this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex;
  }
  else if (sVar2 == 0x21b) {
    if ((this->super_CAutomobile).m_aCarNodes[0x17] == (RwFrame *)0x0) goto LAB_0079b9a8;
                    /* Begin: lexical_block_24
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector wheelPosn@[???]
                       Unresolved local var: float fRate@[???]
                       Unresolved local var: float fAveFwdDiffZ@[???]
                       Unresolved local var: float fAveRightDiffZ@[???]
                       Unresolved local var: float fAveWheelZ@[???] */
    pCVar5 = CEntity::GetColModel((CEntity *)this);
    pCVar20 = pCVar5->m_pColData;
    CVehicleModelInfo::GetWheelPosn(this_00,0,(CVector *)&local_160,false);
    CMatrix::Attach(&CStack_e0,&(this->super_CAutomobile).m_aCarNodes[0x17]->modelling,false);
    pCVar9 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar25 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar43 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar40 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar26 = fVar43 * pCVar9->yy + pCVar9->xy * fVar25 + pCVar9->zy * fVar40;
    fVar26 = fVar26 + fVar26;
    if (((0.3 < fVar26) || (CStack_e0.yz = -0.3, -0.3 <= fVar26)) &&
       (CStack_e0.yz = 0.3, fVar26 <= 0.3)) {
      CStack_e0.yz = fVar26;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar25 = fVar43 * pCVar9->yx + pCVar9->xx * fVar25 + pCVar9->zx * fVar40;
    fVar25 = fVar25 + fVar25;
    if (((0.3 < fVar25) || (CStack_e0.xz = -0.3, -0.3 <= fVar25)) &&
       (CStack_e0.xz = 0.3, fVar25 <= 0.3)) {
      CStack_e0.xz = fVar25;
    }
                    /* Begin: inline float Pow(float x, float y) */
    fVar43 = powf(0.9,CTimer::ms_fTimeStep);
    pCVar12 = (pCVar20->field_9).m_pLineArray;
    fVar26 = (this->super_CAutomobile).m_aWheelSuspensionHeights[0];
    fVar42 = (this->super_CAutomobile).m_aWheelSuspensionHeights[1];
    fVar39 = (this->super_CAutomobile).m_aWheelSuspensionHeights[2];
    fVar40 = (this->super_CAutomobile).m_aWheelSuspensionHeights[3];
    fVar41 = (((fVar26 - fVar42) + (fVar39 - fVar40)) * 0.5) /
             ((pCVar12->m_vecStart).super_RwV3d.y - pCVar12[1].m_vecStart.super_RwV3d.y);
    fVar25 = 0.1;
    if ((fVar41 <= 0.1) && (fVar25 = fVar41, fVar41 < -0.1)) {
      fVar25 = -0.1;
    }
    fVar41 = 1.0 - fVar43;
    CStack_e0.zy = fVar43 * CStack_e0.zy + fVar25 * fVar41;
    pCVar13 = (pCVar20->field_9).m_pDiskArray;
    fVar44 = (((fVar39 - fVar26) + (fVar40 - fVar42)) * 0.5) /
             (pCVar13[2].m_vecThickness.super_RwV3d.y - pCVar13->m_fThickness);
    fVar25 = 0.1;
    if ((fVar44 <= 0.1) && (fVar25 = fVar44, fVar44 < -0.1)) {
      fVar25 = -0.1;
    }
    CStack_e0.zx = fVar43 * CStack_e0.zx + fVar25 * fVar41;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
    fVar25 = (float)NEON_fminnm(((fVar26 + fVar39 + fVar42 + fVar40) * 0.25 - local_160.zx) /
                                (this_00->m_wheelScale * -0.5) + 1.0,0x3fa66666);
    CStack_e0.zz = fVar41 * fVar25 + CStack_e0.zz * fVar43;
    CMatrix::UpdateRW(&CStack_e0);
    sVar2 = (this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex;
  }
  else {
    if (sVar2 != 0x250) goto LAB_0079b9a8;
    fVar25 = (float)NEON_ucvtf((uint)(this->super_CAutomobile).m_nSuspensionHydraulics);
    CVehicle::SetComponentRotation
              ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x18],0,
               ANDROM_COL_ANGLE_MULT * fVar25,true);
                    /* Begin: lexical_block_25 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline int16 GetCompIndex(CBouncingPanel * this) */
    sVar2 = (this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex;
  }
joined_r0x0079b420:
  if (-1 < (long)sVar2) {
    CBouncingPanel::ProcessPanel
              ((this->super_CAutomobile).BouncingPanels,(CVehicle *)this,
               (this->super_CAutomobile).m_aCarNodes[sVar2],
               (CVector)(this->super_CAutomobile).m_vecOldMoveSpeed.super_RwV3d,
               (CVector)(this->super_CAutomobile).m_vecOldTurnSpeed.super_RwV3d,0.03,0.98);
  }
  lVar24 = (long)(this->super_CAutomobile).BouncingPanels[1].m_nComponentIndex;
  if (-1 < lVar24) {
    CBouncingPanel::ProcessPanel
              ((this->super_CAutomobile).BouncingPanels + 1,(CVehicle *)this,
               (this->super_CAutomobile).m_aCarNodes[lVar24],
               (CVector)(this->super_CAutomobile).m_vecOldMoveSpeed.super_RwV3d,
               (CVector)(this->super_CAutomobile).m_vecOldTurnSpeed.super_RwV3d,0.03,0.98);
  }
  lVar24 = (long)(this->super_CAutomobile).BouncingPanels[2].m_nComponentIndex;
  if (-1 < lVar24) {
    CBouncingPanel::ProcessPanel
              ((this->super_CAutomobile).BouncingPanels + 2,(CVehicle *)this,
               (this->super_CAutomobile).m_aCarNodes[lVar24],
               (CVector)(this->super_CAutomobile).m_vecOldMoveSpeed.super_RwV3d,
               (CVector)(this->super_CAutomobile).m_vecOldTurnSpeed.super_RwV3d,0.03,0.98);
  }
  pCVar3 = &(this->super_CAutomobile).super_CVehicle;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  uVar33 = *(undefined8 *)
            &(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  uVar27 = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  uVar29 = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  pCVar3 = &(this->super_CAutomobile).super_CVehicle;
  uVar36 = *(undefined8 *)
            &(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveFriction.super_RwV3d.
             z;
  uVar31 = (pCVar3->super_CPhysical).m_vecMoveFriction.super_RwV3d.x;
  uVar34 = (pCVar3->super_CPhysical).m_vecMoveFriction.super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar25 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
  fVar43 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
  fVar40 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnFriction.super_RwV3d.y;
  fVar26 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnFriction.super_RwV3d.z;
  *(ulong *)&(this->super_CAutomobile).m_vecOldMoveSpeed.super_RwV3d.z =
       CONCAT44((float)((ulong)uVar33 >> 0x20) + (float)((ulong)uVar36 >> 0x20),
                (float)uVar33 + (float)uVar36);
  (this->super_CAutomobile).m_vecOldMoveSpeed.super_RwV3d.x = (float)uVar27 + (float)uVar31;
  (this->super_CAutomobile).m_vecOldMoveSpeed.super_RwV3d.y = (float)uVar29 + (float)uVar34;
  (this->super_CAutomobile).m_vecOldTurnSpeed.super_RwV3d.y = fVar25 + fVar40;
  (this->super_CAutomobile).m_vecOldTurnSpeed.super_RwV3d.z = fVar43 + fVar26;
  sVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar2 == 0x21b) {
    VehicleShadowType = VEHICLE_SHADOW_CAR;
  }
  else if ((sVar2 == 0x241) || (sVar2 == 0x250)) {
    VehicleShadowType = VEHICLE_SHADOW_HUGEPLANE;
  }
  else {
    VehicleShadowType = VEHICLE_SHADOW_PLANE;
  }
  CShadows::StoreShadowForVehicle((CVehicle *)this,VehicleShadowType);
  if (((((byte)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 >> 6 & 1) == 0) &&
      (sVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex,
      sVar2 != 0x1d0)) && (sVar2 != 0x21b)) {
                    /* Begin: lexical_block_30
                       Unresolved local var: float dotProd@[???]
                       Unresolved local var: CVector wingOffset@[???]
                       Unresolved local var: CVector wingPos1@[???]
                       Unresolved local var: CVector wingOffset2@[???]
                       Unresolved local var: CVector wingPos2@[???]
                       Unresolved local var: uint8 alpha@[???] */
    pCVar9 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
                    /* Begin: inline CVector * GetPosnOnVehicle(CVehicleModelInfo * this,
                       VehiclePartPosn posn) */
    pCVar11 = this_00->m_pStructure;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar3 = &(this->super_CAutomobile).super_CVehicle;
    uVar28 = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar30 = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    uVar32 = pCVar9->yz;
    uVar35 = pCVar9->zz;
    local_160.zx = pCVar11->m_positions[0xc].super_RwV3d.z;
    local_160.xx = pCVar11->m_positions[0xc].super_RwV3d.x;
    local_160.yx = pCVar11->m_positions[0xc].super_RwV3d.y;
    uVar8 = pCVar11->m_positions[0xc].super_RwV3d.x;
    uVar15 = pCVar11->m_positions[0xc].super_RwV3d.y;
    local_110.z = pCVar11->m_positions[0xc].super_RwV3d.z;
    fVar25 = ABS(((float)uVar28 * (float)uVar32 +
                  pCVar9->xz *
                  (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                  super_RwV3d.x + (float)uVar30 * (float)uVar35) *
                 ((this->super_CAutomobile).super_CVehicle.pFlyingHandling)->fAttackLiftMult *
                 6400.0) + -32.0;
    if (fVar25 <= 0.0) {
      fVar25 = 0.0;
    }
    local_110.x = (float)uVar8 + -0.1;
    local_110.y = (RwReal)uVar15;
    CVar45 = operator*(pCVar9,(CVector *)&local_160);
    CVar46 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_110);
    CMotionBlurStreaks::RegisterStreak
              ((u_native)this,0xff,0xff,0xff,(UInt8)(int)fVar25,CVar45,CVar46);
    local_160.xx = -local_160.xx;
    local_110.x = -local_110.x;
    CVar45 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_160);
    CVar46 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_110);
    CMotionBlurStreaks::RegisterStreak
              ((u_native)
               ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable._vptr_CPlaceable + 1),0xff,0xff,0xff,(UInt8)(int)fVar25,
               CVar45,CVar46);
  }
  if (this->m_fxActive != '\0') {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
    if (sVar2 == 0x201) {
                    /* Begin: lexical_block_33
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector smokeOffset@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vel@[???] */
      FxPrtMult_c::FxPrtMult_c((FxPrtMult_c *)&local_160,1.0,0.0,0.0,0.4,1.0,1.0,0.3);
      local_110.x = 0.0;
      local_110.y = -5.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.z = 0.0;
      CVar45 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         super_CPlaceable.m_pMat,(CVector *)&local_110);
      local_170.z = CVar45.super_RwV3d.z;
      local_170.y = CVar45.super_RwV3d.y;
      local_170.x = CVar45.super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_180.x = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                    super_RwV3d.x;
      local_180.y = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                    super_RwV3d.y;
      local_180.z = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                    super_RwV3d.z * 10.0;
    }
    else {
      if (sVar2 != 0x200) goto joined_r0x0079bdac;
                    /* Begin: lexical_block_32
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector cropSprayOffset@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vel@[???] */
      FxPrtMult_c::FxPrtMult_c((FxPrtMult_c *)&local_160,1.0,1.0,1.0,0.4,1.0,1.0,0.2);
      local_110.x = 0.0;
      local_110.y = -0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.z = -0.5;
      CVar45 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         super_CPlaceable.m_pMat,(CVector *)&local_110);
      local_170.z = CVar45.super_RwV3d.z;
      local_170.y = CVar45.super_RwV3d.y;
      local_170.x = CVar45.super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_180.y = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                    super_RwV3d.y;
      local_180.z = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                    super_RwV3d.z * 10.0 + -3.0;
      local_180.x = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                    super_RwV3d.x;
    }
    local_180.y = local_180.y * 10.0;
    local_180.x = local_180.x * 10.0;
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmokeHuge,&local_170,&local_180,0.0,(FxPrtMult_c *)&local_160,-1.0,1.2,
               0.6,'\0');
  }
  sVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
joined_r0x0079bdac:
  if ((sVar2 == 0x1cc) &&
     (((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0
     )) {
    CVehicle::DoBoatSplashes((CVehicle *)this,(this->super_CAutomobile).GunElevation);
  }
  CMatrix::~CMatrix(&CStack_e0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79aa14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79aa40` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x79aa44` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x79aa48` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x79aa50` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x79aa50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x79aa50` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79aa50` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79aa50` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79aa50` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79aa50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a28, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79aa58` | **LOAD** | `(unique, 0x100035a7, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x79aa58` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79aa58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009e8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x79aa58` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100035a7, 8)` | Type cast without changing bit representation |
| 15 | `0x79aa5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100035af, 8)` | Direct function call |
| 16 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x79aa5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x79aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x79aa5c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x79aa5c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x79aa5c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x79aa5c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x79aa5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x79aa5c` | **CAST** | `(unique, 0x100035af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x79aa68` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x100035b7, 8)` | Direct function call |
| 50 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x79aa68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x79aa68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x79aa68` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x79aa68` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x79aa68` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x79aa68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x79aa68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x79aa68` | **CAST** | `(unique, 0x100035b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x79aa6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x79aa6c` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79aa6c` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79aa6c` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79aa6c` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79aa6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a78, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79aa70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 90 | `0x79aa74` | **CBRANCH** | `` | `(ram, 0x79aa88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x79aa78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100032c1, 8)` | Load value from memory address |
| 92 | `0x79aa78` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79aa78` | **PTRSUB** | `(unique, 0x10003119, 8)` | `(unique, 0x10000a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79aa78` | **PTRSUB** | `(unique, 0x10003203, 8)` | `(unique, 0x10003119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79aa78` | **PTRSUB** | `(unique, 0x10003216, 8)` | `(unique, 0x10003203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x79aa78` | **PTRSUB** | `(unique, 0x100032af, 8)` | `(unique, 0x10003216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x79aa78` | **PTRSUB** | `(unique, 0x100032c1, 8)` | `(unique, 0x100032af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x79aa80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x79aa80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x46, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x79aa84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79aa84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x79aa84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x79aa84` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x79aa84` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x79aa84` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x79aa84` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x79aa84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x79aa88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x79aa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x79aa88` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x79aa88` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x79aa88` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x79aa88` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x79aa88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x79aa88` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x79aa88` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000a98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x79aa88` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000aa8, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x79aa88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79aa8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000796, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x79aa8c` | **CBRANCH** | `` | `(ram, 0x79abc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x79aa8c` | **INT_AND** | `(unique, 0x10000796, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 173 | `0x79aa90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100032c9, 8)` | Load value from memory address |
| 174 | `0x79aa90` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x79aa90` | **PTRSUB** | `(unique, 0x10003121, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x79aa90` | **PTRSUB** | `(unique, 0x1000320b, 8)` | `(unique, 0x10003121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x79aa90` | **PTRSUB** | `(unique, 0x1000321e, 8)` | `(unique, 0x1000320b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x79aa90` | **PTRSUB** | `(unique, 0x100032b7, 8)` | `(unique, 0x1000321e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x79aa90` | **PTRSUB** | `(unique, 0x100032c9, 8)` | `(unique, 0x100032b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79aa98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x79aa98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x79aa9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x79aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x79aa9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x79aa9c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x79aa9c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x79aa9c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x79aa9c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x79aa9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x79aaa8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x79aaac` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x79aab0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x9f0, 8)` | Direct copy/assignment of a value |
| 218 | `0x79aac0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x79aac0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x79aac0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x79aac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x79aac0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x79aac0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x79aac0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x79aac0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x79aac0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x79aac0` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x79aac0` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000ad8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x79aac0` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x10000ae8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x79aac0` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x79aac0` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x79aac0` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x79aac0` | **INT_ADD** | `(unique, 0x100035c7, 8)` | `(unique, 0x100035bf, 8), (register, 0x40c0, 8)` | Integer addition |
| 260 | `0x79aac0` | **CAST** | `(unique, 0x100035bf, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 261 | `0x79aac0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100035c7, 8)` | Type cast without changing bit representation |
| 262 | `0x79aac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x79aac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x79aac8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x79aac8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x79aacc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 267 | `0x79aad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x79aad8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 269 | `0x79aadc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 270 | `0x79aae0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 271 | `0x79aae4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x79aaf0` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 273 | `0x79aaf4` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40b0, 4), (un...` | Direct function call |
| 274 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x79aaf4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x79aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x79aaf4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x79aaf4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x79aaf4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x79aaf4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x79aaf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x79aaf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x79aaf8` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x79aaf8` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x79aaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b60, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x79ab04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x79ab04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79ab08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5020, 4)` | Floating-point addition |
| 313 | `0x79ab0c` | **CBRANCH** | `` | `(ram, 0x79ab18, 1), (unique, 0x1000087c, 1)` | Conditional branch based on boolean condition |
| 314 | `0x79ab0c` | **FLOAT_LESS** | `(unique, 0x1000087c, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 315 | `0x79ab10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x79ab10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x79ab14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 318 | `0x79ab14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 319 | `0x79ab18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x79ab18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x79ab18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x79ab20` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 323 | `0x79ab20` | **CBRANCH** | `` | `(ram, 0x79ab3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 324 | `0x79ab24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x79ab24` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x79ab24` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000b90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x79ab24` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x79ab24` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x79ab24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x79ab28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000798, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 331 | `0x79ab28` | **CBRANCH** | `` | `(ram, 0x79ab34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x79ab28` | **INT_RIGHT** | `(unique, 0x10000797, 1)` | `(unique, 0x100035cf, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x79ab28` | **INT_AND** | `(unique, 0x10000798, 1)` | `(unique, 0x10000797, 1), (const, 0x1, 1)` | Bitwise AND |
| 334 | `0x79ab28` | **CAST** | `(unique, 0x100035cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 335 | `0x79ab2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 336 | `0x79ab2c` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x79ab2c` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x79ab2c` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000be8, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x79ab2c` | **INT_ADD** | `(unique, 0x100035d8, 8)` | `(unique, 0x100035d0, 8), (const, 0x2, 8)` | Integer addition |
| 340 | `0x79ab2c` | **CAST** | `(unique, 0x100035d0, 8)` | `(unique, 0x10000bf8, 8)` | Type cast without changing bit representation |
| 341 | `0x79ab2c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100035d8, 8)` | Type cast without changing bit representation |
| 342 | `0x79ab30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000079a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 343 | `0x79ab30` | **CBRANCH** | `` | `(ram, 0x79ab3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 344 | `0x79ab30` | **INT_RIGHT** | `(unique, 0x10000799, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x79ab30` | **INT_AND** | `(unique, 0x1000079a, 1)` | `(unique, 0x10000799, 1), (const, 0x1, 1)` | Bitwise AND |
| 346 | `0x79ab34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 347 | `0x79ab38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 348 | `0x79ab38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x79ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 350 | `0x79ab3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x79ab3c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x79ab3c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x79ab3c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x79ab3c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x79ab3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x79ab3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x79ab40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 358 | `0x79ab40` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x79ab40` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x79ab40` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x79ab40` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x79ab40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c40, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x79ab44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| 364 | `0x79ab48` | **CBRANCH** | `` | `(ram, 0x79abac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x79ab4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 366 | `0x79ab4c` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x79ab4c` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x79ab4c` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x79ab4c` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000c78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x79ab4c` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000c88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x79ab4c` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000c98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x79ab4c` | **INT_ADD** | `(unique, 0x100035e8, 8)` | `(unique, 0x100035e0, 8), (register, 0x40c0, 8)` | Integer addition |
| 373 | `0x79ab4c` | **CAST** | `(unique, 0x100035e0, 8)` | `(unique, 0x10000ca8, 8)` | Type cast without changing bit representation |
| 374 | `0x79ab4c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100035e8, 8)` | Type cast without changing bit representation |
| 375 | `0x79ab50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 376 | `0x79ab54` | **CBRANCH** | `` | `(ram, 0x79ab9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 377 | `0x79ab58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x79ab58` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x79ab58` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x79ab58` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000cc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x79ab58` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000cd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x79ab58` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x79ab58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x79ab60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x79ab60` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x79ab60` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000d20, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79ab60` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000d38, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x79ab60` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x79ab60` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x79ab60` | **INT_ADD** | `(unique, 0x10003608, 8)` | `(unique, 0x10003600, 8), (register, 0x40b8, 8)` | Integer addition |
| 391 | `0x79ab60` | **CAST** | `(unique, 0x10003600, 8)` | `(unique, 0x10000d70, 8)` | Type cast without changing bit representation |
| 392 | `0x79ab60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003608, 8)` | Type cast without changing bit representation |
| 393 | `0x79ab64` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x79ab64` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000d80, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x79ab64` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000d98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x79ab64` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000db0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x79ab64` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000dc8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x79ab64` | **INT_ADD** | `(unique, 0x10003618, 8)` | `(unique, 0x10003610, 8), (register, 0x40b8, 8)` | Integer addition |
| 399 | `0x79ab64` | **CAST** | `(unique, 0x10003610, 8)` | `(unique, 0x10000de0, 8)` | Type cast without changing bit representation |
| 400 | `0x79ab64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003618, 8)` | Type cast without changing bit representation |
| 401 | `0x79ab68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 402 | `0x79ab6c` | **PTRSUB** | `(unique, 0x100032e3, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x79ab6c` | **PTRSUB** | `(unique, 0x100032eb, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x79ab6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100032e3, 8)` | Load value from memory address |
| 405 | `0x79ab6c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100032eb, 8)` | Load value from memory address |
| 406 | `0x79ab70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x79ab70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x79ab74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10003628, 4)` | Floating-point multiplication |
| 409 | `0x79ab74` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000362c, 4)` | Floating-point multiplication |
| 410 | `0x79ab74` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x79ab74` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100032f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x79ab74` | **INT_RIGHT** | `(unique, 0x100032f3, 8)` | `(unique, 0x10003620, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x79ab74` | **CAST** | `(unique, 0x10003620, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 414 | `0x79ab74` | **CAST** | `(unique, 0x10003628, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 415 | `0x79ab74` | **CAST** | `(unique, 0x1000362c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 416 | `0x79ab78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 417 | `0x79ab78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x79ab80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 419 | `0x79ab84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 420 | `0x79ab84` | **CBRANCH** | `` | `(ram, 0x79ab88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x79ab84` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 422 | `0x79ab88` | **CALLOTHER** | `(unique, 0x10003630, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 423 | `0x79ab88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x79ab88` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003630, 4)` | Type cast without changing bit representation |
| 425 | `0x79ab8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 426 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x79ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x79ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x79ab8c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x79ab8c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x79ab8c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x79ab8c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x79ab8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x79ab90` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 459 | `0x79ab98` | **BRANCH** | `` | `(ram, 0x79aba8, 1)` | Unconditional jump to target address |
| 460 | `0x79aba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x79aba0` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x79aba0` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x79aba0` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000e18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x79aba0` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x79aba0` | **INT_ADD** | `(unique, 0x10000e48, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 466 | `0x79aba0` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000e38, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x79aba0` | **INT_ADD** | `(unique, 0x100035f8, 8)` | `(unique, 0x100035f0, 8), (unique, 0x10000e48, 8)` | Integer addition |
| 468 | `0x79aba0` | **CAST** | `(unique, 0x100035f0, 8)` | `(unique, 0x10000e50, 8)` | Type cast without changing bit representation |
| 469 | `0x79aba0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100035f8, 8)` | Type cast without changing bit representation |
| 470 | `0x79aba4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 471 | `0x79aba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 472 | `0x79aba8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x79aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x79aba8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x79aba8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x79aba8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x79aba8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x79aba8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x79aba8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x79aba8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x79aba8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x79aba8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x79aba8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x79aba8` | **PTRSUB** | `(unique, 0x10003038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x79aba8` | **PTRSUB** | `(unique, 0x10003048, 8)` | `(unique, 0x10003038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x79aba8` | **PTRSUB** | `(unique, 0x10003058, 8)` | `(unique, 0x10003048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x79aba8` | **PTRSUB** | `(unique, 0x10003068, 8)` | `(unique, 0x10003058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x79aba8` | **INT_ADD** | `(unique, 0x10003078, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 515 | `0x79aba8` | **PTRSUB** | `(unique, 0x10003080, 8)` | `(unique, 0x10003068, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x79aba8` | **INT_ADD** | `(unique, 0x1000363c, 8)` | `(unique, 0x10003634, 8), (unique, 0x10003078, 8)` | Integer addition |
| 517 | `0x79aba8` | **CAST** | `(unique, 0x10003634, 8)` | `(unique, 0x10003080, 8)` | Type cast without changing bit representation |
| 518 | `0x79aba8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000363c, 8)` | Type cast without changing bit representation |
| 519 | `0x79abac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 520 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x79abac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x79abac` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x79abac` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x79abac` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x79abac` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x79abac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x79abb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 553 | `0x79abb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer inequality comparison (!=) |
| 554 | `0x79abb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2c, 8)` | Integer addition |
| 555 | `0x79abbc` | **CBRANCH** | `` | `(ram, 0x79aac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x79abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x79abc0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x79abc0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x79abc0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x79abc0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x79abc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x79abcc` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x10003644, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 589 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x79abcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x79abcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x79abcc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x79abcc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79abcc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79abcc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79abcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79abcc` | **PTRSUB** | `(unique, 0x10003644, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 622 | `0x79abdc` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x1000364c, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 623 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x79abdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x79abdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x79abdc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x79abdc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x79abdc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x79abdc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x79abdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x79abdc` | **PTRSUB** | `(unique, 0x1000364c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 656 | `0x79abec` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x10003654, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 657 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x79abec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x79abec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x79abec` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x79abec` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x79abec` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x79abec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x79abec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x79abec` | **PTRSUB** | `(unique, 0x10003654, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x79abf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 691 | `0x79abf0` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x79abf0` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x79abf0` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000e78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x79abf0` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x79abf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e98, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x79abfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 697 | `0x79ac00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 698 | `0x79ac04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 699 | `0x79ac04` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 700 | `0x79ac04` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x79ac08` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x1000365c, 8), (const, 0x5, 4), (unique...` | Direct function call |
| 702 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x79ac08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x79ac08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x79ac08` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x79ac08` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x79ac08` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x79ac08` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x79ac08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x79ac08` | **PTRSUB** | `(unique, 0x1000365c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 735 | `0x79ac10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x79ac10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x79ac18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x79ac18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x79ac28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 740 | `0x79ac28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 741 | `0x79ac30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 742 | `0x79ac30` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x79ac30` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x79ac30` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x79ac30` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x79ac30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x79ac30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x79ac34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 749 | `0x79ac34` | **CBRANCH** | `` | `(ram, 0x79ac50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 750 | `0x79ac40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 751 | `0x79ac40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x79ac48` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 753 | `0x79ac48` | **CBRANCH** | `` | `(ram, 0x79ac40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 754 | `0x79ac4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 755 | `0x79ac4c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x79ac4c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x79ac4c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x79ac4c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x79ac4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x79ac4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x79ac50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 762 | `0x79ac50` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x79ac50` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x79ac50` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x79ac50` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x79ac50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x79ac50` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x79ac50` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000ed0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x79ac50` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x79ac50` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000ef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x79ac50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f00, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x79ac58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10003664, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 773 | `0x79ac58` | **CBRANCH** | `` | `(ram, 0x79b0a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 774 | `0x79ac58` | **CAST** | `(unique, 0x10003664, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 775 | `0x79ac5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 776 | `0x79ac5c` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x79ac5c` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f18, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x79ac5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f28, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x79ac60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 780 | `0x79ac60` | **CBRANCH** | `` | `(ram, 0x79ad44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 781 | `0x79ac64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x79ac68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x79ac70` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 784 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x79ac70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x79ac70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x79ac70` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x79ac70` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x79ac70` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x79ac70` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x79ac70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x79ac74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x79ac78` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 816 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x79ac78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x79ac78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x79ac78` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x79ac78` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x79ac78` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x79ac78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x79ac78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x79ac7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 847 | `0x79ac7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x79ac84` | **PTRSUB** | `(unique, 0x100032fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x79ac84` | **PTRADD** | `(unique, 0x10003303, 8)` | `(unique, 0x100032fb, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x79ac84` | **PTRSUB** | `(unique, 0x1000330b, 8)` | `(unique, 0x10003303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x79ac84` | **PTRSUB** | `(unique, 0x10003313, 8)` | `(unique, 0x1000330b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x79ac84` | **PTRSUB** | `(unique, 0x1000331b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x79ac84` | **PTRADD** | `(unique, 0x10003323, 8)` | `(unique, 0x1000331b, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x79ac84` | **PTRSUB** | `(unique, 0x1000332b, 8)` | `(unique, 0x10003323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x79ac84` | **PTRSUB** | `(unique, 0x10003333, 8)` | `(unique, 0x1000332b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x79ac84` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 857 | `0x79ac84` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10003313, 8)` | Load value from memory address |
| 858 | `0x79ac84` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10003333, 8)` | Load value from memory address |
| 859 | `0x79ac90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 860 | `0x79ac90` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x79ac90` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000f80, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x79ac90` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x79ac90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x79ac94` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x404c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 865 | `0x79ac98` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 866 | `0x79ac98` | **CBRANCH** | `` | `(ram, 0x79ac9c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 867 | `0x79ac98` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 868 | `0x79ac98` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x4048, 4)` | Test whether floating-point value is NaN |
| 869 | `0x79ac98` | **CBRANCH** | `` | `(ram, 0x79ac9c, 1), (unique, 0x10000895, 1)` | Conditional branch based on boolean condition |
| 870 | `0x79ac98` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 871 | `0x79ac98` | **BOOL_NEGATE** | `(unique, 0x10000895, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 872 | `0x79ac9c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x79aca0` | **CBRANCH** | `` | `(ram, 0x79acbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 874 | `0x79aca8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 875 | `0x79acac` | **CBRANCH** | `` | `(ram, 0x79acbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 876 | `0x79acb4` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 877 | `0x79acb8` | **BRANCH** | `` | `(ram, 0x79ace4, 1)` | Unconditional jump to target address |
| 878 | `0x79acc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x79acc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4048, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 880 | `0x79acc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x404c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 881 | `0x79accc` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 882 | `0x79accc` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 883 | `0x79accc` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 884 | `0x79acd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 885 | `0x79ace0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10003665, 8)` | Direct function call |
| 886 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x79ace0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x79ace0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x79ace0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x79ace0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x79ace0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x79ace0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x79ace0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x79ace0` | **CAST** | `(unique, 0x10003665, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 919 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x79ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x79ace4` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x79ace4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x79ace4` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x79ace4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x79ace4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x79ace8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 952 | `0x79ace8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x79acf0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x79acf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x79acf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f32b8c3, 4)` | Floating-point multiplication |
| 956 | `0x79acfc` | **CALL** | `` | `(ram, 0x32e5a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 957 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x79acfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x79acfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x79acfc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x79acfc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x79acfc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x79acfc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x79acfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x79ad04` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x79ad08` | **CALL** | `` | `(ram, 0x31ba00, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 991 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x79ad08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x79ad08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x79ad08` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x79ad08` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x79ad08` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x79ad08` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x79ad08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x79ad0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1024 | `0x79ad0c` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x79ad0c` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000fd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x79ad0c` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000fe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x79ad0c` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(unique, 0x10000ff8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x79ad0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x79ad10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 1030 | `0x79ad14` | **CBRANCH** | `` | `(ram, 0x79ad44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x79ad18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1032 | `0x79ad18` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x79ad18` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10001020, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x79ad18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001030, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x79ad1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1036 | `0x79ad1c` | **CBRANCH** | `` | `(ram, 0x79ad44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x79ad20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x79ad24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x79ad2c` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1040 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x79ad2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x79ad2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x79ad2c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x79ad2c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x79ad2c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x79ad2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x79ad2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x79ad30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x79ad34` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1074 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x79ad34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x79ad34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x79ad34` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x79ad34` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x79ad34` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x79ad34` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x79ad34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x79ad3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x79ad40` | **CALL** | `` | `(ram, 0x31ba00, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 1108 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x79ad40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x79ad40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x79ad40` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x79ad40` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x79ad40` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x79ad40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x79ad40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x79ad44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1141 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x79ad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x79ad44` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x79ad44` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x79ad44` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x79ad44` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x79ad44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x79ad44` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x79ad44` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(unique, 0x10001068, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x79ad44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001078, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x79ad48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1177 | `0x79ad48` | **CBRANCH** | `` | `(ram, 0x79af9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x79ad4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1179 | `0x79ad4c` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x79ad4c` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10001090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x79ad4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a0, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x79ad50` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1183 | `0x79ad58` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1184 | `0x79ad5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1185 | `0x79ad5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x79ad64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1187 | `0x79ad64` | **CBRANCH** | `` | `(ram, 0x79adb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x79ad68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1189 | `0x79ad68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x79ad6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1191 | `0x79ad70` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1192 | `0x79ad74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1193 | `0x79ad78` | **CBRANCH** | `` | `(ram, 0x79adb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x79ad7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1195 | `0x79ad7c` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x79ad7c` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(unique, 0x100010c8, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x79ad7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010d8, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x79ad80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1199 | `0x79ad80` | **CBRANCH** | `` | `(ram, 0x79ad90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x79ad84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1201 | `0x79ad84` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x79ad84` | **PTRSUB** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x79ad84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001100, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x79ad88` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1205 | `0x79ad8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1206 | `0x79ad8c` | **CBRANCH** | `` | `(ram, 0x79adb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x79ad9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1208 | `0x79ada4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1209 | `0x79ada4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1210 | `0x79ada8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1211 | `0x79adac` | **BRANCH** | `` | `(ram, 0x79adb4, 1)` | Unconditional jump to target address |
| 1212 | `0x79adb0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1213 | `0x79adb4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x79adb4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x79adb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x79adb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x79adc0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1218 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x79adc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x79adc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x79adc0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x79adc0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x79adc0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x79adc0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x79adc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x79adc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x79adc8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1252 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x79adc8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x79adc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x79adc8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x79adc8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x79adc8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x79adc8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x79adc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x79adcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1285 | `0x79adcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x79add0` | **PTRSUB** | `(unique, 0x1000333b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x79add0` | **PTRADD** | `(unique, 0x10003343, 8)` | `(unique, 0x1000333b, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x79add0` | **PTRSUB** | `(unique, 0x1000334b, 8)` | `(unique, 0x10003343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x79add0` | **PTRSUB** | `(unique, 0x10003353, 8)` | `(unique, 0x1000334b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x79add0` | **PTRSUB** | `(unique, 0x1000335b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x79add0` | **PTRADD** | `(unique, 0x10003363, 8)` | `(unique, 0x1000335b, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x79add0` | **PTRSUB** | `(unique, 0x1000336b, 8)` | `(unique, 0x10003363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x79add0` | **PTRSUB** | `(unique, 0x10003373, 8)` | `(unique, 0x1000336b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x79add0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10003353, 8)` | Load value from memory address |
| 1295 | `0x79add0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10003373, 8)` | Load value from memory address |
| 1296 | `0x79addc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1297 | `0x79addc` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x79addc` | **PTRADD** | `(unique, 0x10001168, 8)` | `(unique, 0x10001158, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x79addc` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0x10001168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x79addc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x79ade0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000366d, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1302 | `0x79ade0` | **CAST** | `(unique, 0x1000366d, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1303 | `0x79ade4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1304 | `0x79ade4` | **CBRANCH** | `` | `(ram, 0x79ade8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x79ade4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1306 | `0x79ade4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10003671, 4)` | Test whether floating-point value is NaN |
| 1307 | `0x79ade4` | **CBRANCH** | `` | `(ram, 0x79ade8, 1), (unique, 0x100008a4, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x79ade4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10003675, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1309 | `0x79ade4` | **BOOL_NEGATE** | `(unique, 0x100008a4, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1310 | `0x79ade4` | **CAST** | `(unique, 0x10003671, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1311 | `0x79ade4` | **CAST** | `(unique, 0x10003675, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1312 | `0x79ade8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x79adec` | **CBRANCH** | `` | `(ram, 0x79ae08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x79adf4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1315 | `0x79adf8` | **CBRANCH** | `` | `(ram, 0x79ae08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x79ae00` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1317 | `0x79ae00` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10003689, 4)` | Direct copy/assignment of a value |
| 1318 | `0x79ae00` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1319 | `0x79ae00` | **CAST** | `(unique, 0x10003689, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1320 | `0x79ae04` | **BRANCH** | `` | `(ram, 0x79ae30, 1)` | Unconditional jump to target address |
| 1321 | `0x79ae0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x79ae10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10003679, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 1323 | `0x79ae10` | **CAST** | `(unique, 0x10003679, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1324 | `0x79ae14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000367d, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 1325 | `0x79ae14` | **CAST** | `(unique, 0x1000367d, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1326 | `0x79ae18` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1327 | `0x79ae18` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1328 | `0x79ae18` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1329 | `0x79ae24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 1330 | `0x79ae2c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10003681, 8)` | Direct function call |
| 1331 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x79ae2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x79ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x79ae2c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x79ae2c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x79ae2c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x79ae2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x79ae2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x79ae2c` | **CAST** | `(unique, 0x10003681, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1364 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x79ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x79ae30` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x79ae30` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x79ae30` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x79ae30` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x79ae30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x79ae34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1397 | `0x79ae34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x79ae3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x79ae40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x79ae44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf060a92, 4)` | Floating-point multiplication |
| 1401 | `0x79ae44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1402 | `0x79ae48` | **CALL** | `` | `(ram, 0x32e5a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 1403 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x79ae48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x79ae48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x79ae48` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x79ae48` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x79ae48` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x79ae48` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x79ae48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x79ae50` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x79ae54` | **CALL** | `` | `(ram, 0x31ba00, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 1437 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x79ae54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x79ae54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x79ae54` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x79ae54` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x79ae54` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x79ae54` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x79ae54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x79ae60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1470 | `0x79ae60` | **CBRANCH** | `` | `(ram, 0x79aed4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x79ae64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x79ae68` | **CALL** | `` | `(ram, 0x324540, 8), (unique, 0x23700, 8)` | Direct function call |
| 1473 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x79ae68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x79ae68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x79ae68` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x79ae68` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x79ae68` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x79ae68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x79ae68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x79ae6c` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1506 | `0x79ae70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1507 | `0x79ae74` | **CBRANCH** | `` | `(ram, 0x79ae88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x79ae7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 1509 | `0x79ae84` | **BRANCH** | `` | `(ram, 0x79aecc, 1)` | Unconditional jump to target address |
| 1510 | `0x79ae88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x79ae94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dbe0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1512 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x79ae94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x79ae94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x79ae94` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x79ae94` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x79ae94` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x79ae94` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x79ae94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x79ae98` | **CBRANCH** | `` | `(ram, 0x79aecc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x79aea0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x79aea0` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x79aea0` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(unique, 0x100011c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x79aea0` | **PTRSUB** | `(unique, 0x100011e0, 8)` | `(unique, 0x100011d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x79aea0` | **PTRSUB** | `(unique, 0x100011f0, 8)` | `(unique, 0x100011e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x79aea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x79aeac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1552 | `0x79aeb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x79aeb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 1554 | `0x79aeb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1555 | `0x79aeb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1556 | `0x79aec8` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff10,...` | Direct function call |
| 1557 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x79aec8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x79aec8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x79aec8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x79aec8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x79aec8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x79aec8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x79aec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x79aecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x79aecc` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x79aecc` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x79aecc` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x79aecc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x79aecc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x79aecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x79aed0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1623 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x79aed0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x79aed0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x79aed0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x79aed0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x79aed0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x79aed0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x79aed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x79aed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1656 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x79aed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x79aed4` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x79aed4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x79aed4` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x79aed4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x79aed4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x79aed4` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x79aed4` | **PTRSUB** | `(unique, 0x10001228, 8)` | `(unique, 0x10001218, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x79aed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001228, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1691 | `0x79aed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1692 | `0x79aed8` | **CBRANCH** | `` | `(ram, 0x79af9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x79aedc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x79aee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x79aee8` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1696 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x79aee8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x79aee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x79aee8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x79aee8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x79aee8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x79aee8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x79aee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x79aeec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x79aef0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1730 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x79aef0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x79aef0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x79aef0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x79aef0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x79aef0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x79aef0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x79aef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x79aef4` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1763 | `0x79aef8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x79aefc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x79af00` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4)` | Floating-point negation (unary minus) |
| 1766 | `0x79af04` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1767 | `0x79af04` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1768 | `0x79af04` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1769 | `0x79af08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1770 | `0x79af08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x79af0c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0xbf060a92, 4)` | Floating-point multiplication |
| 1772 | `0x79af0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1773 | `0x79af10` | **CALL** | `` | `(ram, 0x32e5a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 1774 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x79af10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x79af10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x79af10` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x79af10` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x79af10` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x79af10` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x79af10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x79af18` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x79af1c` | **CALL** | `` | `(ram, 0x31ba00, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 1808 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x79af1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x79af1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x79af1c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x79af1c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x79af1c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x79af1c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x79af1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x79af24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1841 | `0x79af24` | **CBRANCH** | `` | `(ram, 0x79af9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1842 | `0x79af28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x79af2c` | **CALL** | `` | `(ram, 0x324540, 8), (unique, 0x23700, 8)` | Direct function call |
| 1844 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x79af2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x79af2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x79af2c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x79af2c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x79af2c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x79af2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x79af2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x79af30` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1877 | `0x79af38` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 1878 | `0x79af3c` | **CBRANCH** | `` | `(ram, 0x79af50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x79af44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 1880 | `0x79af4c` | **BRANCH** | `` | `(ram, 0x79af94, 1)` | Unconditional jump to target address |
| 1881 | `0x79af50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x79af5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dbe0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1883 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x79af5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x79af5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x79af5c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x79af5c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x79af5c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x79af5c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x79af5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x79af60` | **CBRANCH** | `` | `(ram, 0x79af94, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x79af68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1917 | `0x79af68` | **PTRSUB** | `(unique, 0x10001288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x79af68` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(unique, 0x10001288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x79af68` | **PTRSUB** | `(unique, 0x100012a8, 8)` | `(unique, 0x10001298, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x79af68` | **PTRSUB** | `(unique, 0x100012b8, 8)` | `(unique, 0x100012a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x79af68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x79af74` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1923 | `0x79af78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x79af7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 1925 | `0x79af80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1926 | `0x79af80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1927 | `0x79af90` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff10,...` | Direct function call |
| 1928 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x79af90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x79af90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x79af90` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x79af90` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x79af90` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x79af90` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x79af90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x79af94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x79af94` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x79af94` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x79af94` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x79af94` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x79af94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x79af94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x79af98` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1990 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x79af98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x79af98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x79af98` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x79af98` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x79af98` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x79af98` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x79af98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x79af9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2021 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x79af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x79af9c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x79af9c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x79af9c` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x79af9c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x79af9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x79af9c` | **PTRSUB** | `(unique, 0x100012e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x79af9c` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(unique, 0x100012e0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x79af9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012f0, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x79afa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2055 | `0x79afa0` | **CBRANCH** | `` | `(ram, 0x79b0a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2056 | `0x79afa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x79afa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x79afb0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2059 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x79afb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x79afb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x79afb0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x79afb0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x79afb0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x79afb0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x79afb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x79afb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x79afb8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2091 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x79afb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x79afb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x79afb8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x79afb8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x79afb8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x79afb8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x79afb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x79afbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2122 | `0x79afbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x79afc4` | **PTRSUB** | `(unique, 0x1000337b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x79afc4` | **PTRADD** | `(unique, 0x10003383, 8)` | `(unique, 0x1000337b, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2125 | `0x79afc4` | **PTRSUB** | `(unique, 0x1000338b, 8)` | `(unique, 0x10003383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x79afc4` | **PTRSUB** | `(unique, 0x10003393, 8)` | `(unique, 0x1000338b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x79afc4` | **PTRSUB** | `(unique, 0x1000339b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x79afc4` | **PTRADD** | `(unique, 0x100033a3, 8)` | `(unique, 0x1000339b, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2129 | `0x79afc4` | **PTRSUB** | `(unique, 0x100033ab, 8)` | `(unique, 0x100033a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x79afc4` | **PTRSUB** | `(unique, 0x100033b3, 8)` | `(unique, 0x100033ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x79afc4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10003393, 8)` | Load value from memory address |
| 2132 | `0x79afc4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100033b3, 8)` | Load value from memory address |
| 2133 | `0x79afd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2134 | `0x79afd0` | **PTRSUB** | `(unique, 0x10001348, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x79afd0` | **PTRADD** | `(unique, 0x10001358, 8)` | `(unique, 0x10001348, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2136 | `0x79afd0` | **PTRSUB** | `(unique, 0x10001360, 8)` | `(unique, 0x10001358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x79afd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001360, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x79afd4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000368d, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2139 | `0x79afd4` | **CAST** | `(unique, 0x1000368d, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2140 | `0x79afd8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2141 | `0x79afd8` | **CBRANCH** | `` | `(ram, 0x79afdc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x79afd8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2143 | `0x79afd8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10003691, 4)` | Test whether floating-point value is NaN |
| 2144 | `0x79afd8` | **CBRANCH** | `` | `(ram, 0x79afdc, 1), (unique, 0x100008b6, 1)` | Conditional branch based on boolean condition |
| 2145 | `0x79afd8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10003695, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2146 | `0x79afd8` | **BOOL_NEGATE** | `(unique, 0x100008b6, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 2147 | `0x79afd8` | **CAST** | `(unique, 0x10003691, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2148 | `0x79afd8` | **CAST** | `(unique, 0x10003695, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2149 | `0x79afdc` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x79afe0` | **CBRANCH** | `` | `(ram, 0x79affc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2151 | `0x79afe8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2152 | `0x79afec` | **CBRANCH** | `` | `(ram, 0x79affc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x79aff4` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 2154 | `0x79aff4` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100036a9, 4)` | Direct copy/assignment of a value |
| 2155 | `0x79aff4` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2156 | `0x79aff4` | **CAST** | `(unique, 0x100036a9, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2157 | `0x79aff8` | **BRANCH** | `` | `(ram, 0x79b024, 1)` | Unconditional jump to target address |
| 2158 | `0x79b000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x79b004` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10003699, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 2160 | `0x79b004` | **CAST** | `(unique, 0x10003699, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2161 | `0x79b008` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000369d, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 2162 | `0x79b008` | **CAST** | `(unique, 0x1000369d, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2163 | `0x79b00c` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 2164 | `0x79b00c` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2165 | `0x79b00c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2166 | `0x79b018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 2167 | `0x79b020` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100036a1, 8)` | Direct function call |
| 2168 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x79b020` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x79b020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x79b020` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x79b020` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x79b020` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x79b020` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x79b020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x79b020` | **CAST** | `(unique, 0x100036a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2196 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x79b024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x79b024` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x79b024` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x79b024` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x79b024` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x79b024` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x79b028` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2224 | `0x79b028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x79b030` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x79b034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x79b038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbedf66f3, 4)` | Floating-point multiplication |
| 2228 | `0x79b03c` | **CALL** | `` | `(ram, 0x32e5a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 2229 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x79b03c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x79b03c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x79b03c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x79b03c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x79b03c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x79b03c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x79b03c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x79b044` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x79b048` | **CALL** | `` | `(ram, 0x31ba00, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 2258 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x79b048` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x79b048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x79b048` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x79b048` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x79b048` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x79b048` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x79b048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x79b04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2286 | `0x79b04c` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x79b04c` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0x100013a0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x79b04c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100013b0, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2289 | `0x79b050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2290 | `0x79b050` | **CBRANCH** | `` | `(ram, 0x79b0a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x79b054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x79b058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x79b060` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2294 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x79b060` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x79b060` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x79b060` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x79b060` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x79b060` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x79b060` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x79b060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x79b064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x79b068` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2323 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x79b068` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x79b068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x79b068` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x79b068` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x79b068` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x79b068` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x79b068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x79b070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2351 | `0x79b070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x79b074` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2353 | `0x79b07c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x79b080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x79b084` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff00, 4)` | Floating-point negation (unary minus) |
| 2356 | `0x79b088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3edf66f3, 4)` | Floating-point multiplication |
| 2357 | `0x79b08c` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2358 | `0x79b08c` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 2359 | `0x79b08c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2360 | `0x79b090` | **CALL** | `` | `(ram, 0x32e5a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 2361 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x79b090` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x79b090` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x79b090` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x79b090` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x79b090` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x79b090` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x79b090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x79b098` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x79b09c` | **CALL** | `` | `(ram, 0x31ba00, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff60...` | Direct function call |
| 2390 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x79b09c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x79b09c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x79b09c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x79b09c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x79b09c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x79b09c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x79b09c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x79b0a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2418 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x79b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x79b0a0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x79b0a0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x79b0a0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x79b0a0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x79b0a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x79b0a0` | **PTRSUB** | `(unique, 0x10001400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x79b0a0` | **PTRSUB** | `(unique, 0x10001410, 8)` | `(unique, 0x10001400, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x79b0a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001410, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2448 | `0x79b0a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2449 | `0x79b0a4` | **CBRANCH** | `` | `(ram, 0x79b0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2450 | `0x79b0a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2451 | `0x79b0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x79b0b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2453 | `0x79b0bc` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036ad, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2454 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x79b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x79b0bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x79b0bc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x79b0bc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x79b0bc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x79b0bc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x79b0bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x79b0bc` | **CAST** | `(unique, 0x100036ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2482 | `0x79b0c0` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2483 | `0x79b0c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2484 | `0x79b0c8` | **PTRSUB** | `(unique, 0x10001430, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x79b0c8` | **PTRSUB** | `(unique, 0x10001440, 8)` | `(unique, 0x10001430, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x79b0c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001440, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2487 | `0x79b0d0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x79b0d4` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000988, 8), (...` | Direct function call |
| 2489 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x79b0d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x79b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x79b0d4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x79b0d4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x79b0d4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x79b0d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x79b0d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x79b0d4` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 2517 | `0x79b0dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2518 | `0x79b0dc` | **CBRANCH** | `` | `(ram, 0x79b0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2519 | `0x79b0e4` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff88, 8), (const, 0xff, 4)` | Direct function call |
| 2520 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x79b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x79b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x79b0e4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x79b0e4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x79b0e4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x79b0e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x79b0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x79b0e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2548 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x79b0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x79b0e8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x79b0e8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x79b0e8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x79b0e8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x79b0e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x79b0e8` | **PTRSUB** | `(unique, 0x10001460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x79b0e8` | **PTRSUB** | `(unique, 0x10001470, 8)` | `(unique, 0x10001460, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x79b0e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001470, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2578 | `0x79b0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2579 | `0x79b0ec` | **CBRANCH** | `` | `(ram, 0x79b130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2580 | `0x79b0f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2581 | `0x79b0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x79b100` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2583 | `0x79b104` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036b5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2584 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x79b104` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x79b104` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x79b104` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x79b104` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x79b104` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x79b104` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x79b104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x79b104` | **CAST** | `(unique, 0x100036b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2612 | `0x79b108` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2613 | `0x79b110` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2614 | `0x79b110` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x79b110` | **PTRSUB** | `(unique, 0x100014a0, 8)` | `(unique, 0x10001490, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x79b110` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014a0, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2617 | `0x79b118` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x79b11c` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000990, 8), (...` | Direct function call |
| 2619 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x79b11c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x79b11c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x79b11c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x79b11c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x79b11c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x79b11c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x79b11c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x79b11c` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x79b124` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2648 | `0x79b124` | **CBRANCH** | `` | `(ram, 0x79b130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2649 | `0x79b12c` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Direct function call |
| 2650 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x79b12c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x79b12c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x79b12c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x79b12c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x79b12c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x79b12c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x79b12c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x79b130` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2678 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x79b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x79b130` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x79b130` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x79b130` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x79b130` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x79b130` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x79b130` | **PTRSUB** | `(unique, 0x100014c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x79b130` | **PTRSUB** | `(unique, 0x100014d0, 8)` | `(unique, 0x100014c0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x79b130` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014d0, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2708 | `0x79b134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2709 | `0x79b134` | **CBRANCH** | `` | `(ram, 0x79b17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2710 | `0x79b138` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2711 | `0x79b138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x79b148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 2713 | `0x79b150` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036bd, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2714 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x79b150` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x79b150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x79b150` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x79b150` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x79b150` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x79b150` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x79b150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x79b150` | **CAST** | `(unique, 0x100036bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2742 | `0x79b154` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2743 | `0x79b15c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2744 | `0x79b15c` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2745 | `0x79b15c` | **PTRSUB** | `(unique, 0x10001500, 8)` | `(unique, 0x100014f0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2746 | `0x79b15c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001500, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2747 | `0x79b164` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x79b168` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000998, 8), (...` | Direct function call |
| 2749 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x79b168` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x79b168` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x79b168` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x79b168` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x79b168` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x79b168` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x79b168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x79b168` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x79b170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2778 | `0x79b170` | **CBRANCH** | `` | `(ram, 0x79b17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2779 | `0x79b178` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff88, 8), (const, 0xff, 4)` | Direct function call |
| 2780 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x79b178` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x79b178` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x79b178` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x79b178` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x79b178` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x79b178` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x79b178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x79b17c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2808 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x79b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x79b17c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x79b17c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x79b17c` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x79b17c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x79b17c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x79b17c` | **PTRSUB** | `(unique, 0x10001520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x79b17c` | **PTRSUB** | `(unique, 0x10001530, 8)` | `(unique, 0x10001520, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2837 | `0x79b17c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001530, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2838 | `0x79b180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2839 | `0x79b180` | **CBRANCH** | `` | `(ram, 0x79b1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2840 | `0x79b184` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2841 | `0x79b184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 2842 | `0x79b194` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036c5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2843 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x79b194` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x79b194` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x79b194` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x79b194` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x79b194` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x79b194` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x79b194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x79b194` | **CAST** | `(unique, 0x100036c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2871 | `0x79b198` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2872 | `0x79b1a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2873 | `0x79b1a0` | **PTRSUB** | `(unique, 0x10001550, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x79b1a0` | **PTRSUB** | `(unique, 0x10001560, 8)` | `(unique, 0x10001550, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x79b1a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001560, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2876 | `0x79b1a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x79b1ac` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100009a0, 8), (...` | Direct function call |
| 2878 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x79b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x79b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x79b1ac` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x79b1ac` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x79b1ac` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x79b1ac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x79b1ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x79b1ac` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x79b1b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2907 | `0x79b1b4` | **CBRANCH** | `` | `(ram, 0x79b1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2908 | `0x79b1bc` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Direct function call |
| 2909 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x79b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x79b1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x79b1bc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x79b1bc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x79b1bc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x79b1bc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x79b1bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x79b1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x79b1c0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x79b1c0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x79b1c0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x79b1c0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x79b1c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x79b1c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2964 | `0x79b1c4` | **PTRSUB** | `(unique, 0x10001580, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x79b1c4` | **PTRSUB** | `(unique, 0x10001590, 8)` | `(unique, 0x10001580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x79b1c4` | **PTRSUB** | `(unique, 0x100015a0, 8)` | `(unique, 0x10001590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x79b1c4` | **PTRSUB** | `(unique, 0x100015b0, 8)` | `(unique, 0x100015a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2968 | `0x79b1c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015b0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x79b1c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfbde44e, 4)` | Direct copy/assignment of a value |
| 2970 | `0x79b1d0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fbde44e, 4)` | Direct copy/assignment of a value |
| 2971 | `0x79b1d8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2972 | `0x79b1d8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2973 | `0x79b1dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x229, 2)` | Signed integer less-than (<) |
| 2974 | `0x79b1dc` | **CBRANCH** | `` | `(ram, 0x79b214, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2975 | `0x79b1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 2976 | `0x79b1e4` | **CBRANCH** | `` | `(ram, 0x79b25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2977 | `0x79b1e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x207, 2)` | Integer inequality comparison (!=) |
| 2978 | `0x79b1ec` | **CBRANCH** | `` | `(ram, 0x79b248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2979 | `0x79b1f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 2980 | `0x79b1f4` | **CBRANCH** | `` | `(ram, 0x79b310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2981 | `0x79b200` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| 2982 | `0x79b208` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbfb2b8c3, 4)` | Direct copy/assignment of a value |
| 2983 | `0x79b20c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x4011361e, 4)` | Direct copy/assignment of a value |
| 2984 | `0x79b210` | **BRANCH** | `` | `(ram, 0x79b23c, 1)` | Unconditional jump to target address |
| 2985 | `0x79b210` | **COPY** | `(unique, 0x1000355f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2986 | `0x79b214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x229, 2)` | Integer equality comparison (==) |
| 2987 | `0x79b218` | **CBRANCH** | `` | `(ram, 0x79b26c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2988 | `0x79b21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x241, 2)` | Integer equality comparison (==) |
| 2989 | `0x79b220` | **CBRANCH** | `` | `(ram, 0x79b248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2990 | `0x79b224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| 2991 | `0x79b228` | **CBRANCH** | `` | `(ram, 0x79b310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2992 | `0x79b230` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x4011361e, 4)` | Direct copy/assignment of a value |
| 2993 | `0x79b238` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc011361e, 4)` | Direct copy/assignment of a value |
| 2994 | `0x79b238` | **COPY** | `(unique, 0x10003563, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2995 | `0x79b23c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000355f, 4), (unique, 0x10003563, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x79b23c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2997 | `0x79b23c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x79b23c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x79b244` | **BRANCH** | `` | `(ram, 0x79b280, 1)` | Unconditional jump to target address |
| 3000 | `0x79b24c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x4011361e, 4)` | Direct copy/assignment of a value |
| 3001 | `0x79b250` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3002 | `0x79b254` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3003 | `0x79b258` | **BRANCH** | `` | `(ram, 0x79b284, 1)` | Unconditional jump to target address |
| 3004 | `0x79b258` | **COPY** | `(unique, 0x1000356b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3005 | `0x79b25c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3006 | `0x79b260` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3007 | `0x79b264` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3008 | `0x79b268` | **BRANCH** | `` | `(ram, 0x79b284, 1)` | Unconditional jump to target address |
| 3009 | `0x79b270` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fa78d37, 4)` | Direct copy/assignment of a value |
| 3010 | `0x79b278` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3011 | `0x79b27c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3012 | `0x79b280` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x79b280` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x79b280` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x79b280` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x79b280` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3017 | `0x79b280` | **COPY** | `(unique, 0x1000355b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3018 | `0x79b280` | **COPY** | `(unique, 0x10003567, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3019 | `0x79b284` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3020 | `0x79b284` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x79b284` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000355b, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x79b284` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10003567, 4), (unique, 0x1000356b, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x79b284` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x79b284` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x79b284` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x79b284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x79b288` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3028 | `0x79b288` | **PTRSUB** | `(unique, 0x100015d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3029 | `0x79b288` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(unique, 0x100015d0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x79b288` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100015e0, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3031 | `0x79b294` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 3032 | `0x79b298` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3033 | `0x79b2a0` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036cd, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3034 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x79b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x79b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x79b2a0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x79b2a0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x79b2a0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x79b2a0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x79b2a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x79b2a0` | **CAST** | `(unique, 0x100036cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3062 | `0x79b2a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3063 | `0x79b2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x79b2a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3065 | `0x79b2a8` | **PTRSUB** | `(unique, 0x10001600, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x79b2a8` | **PTRSUB** | `(unique, 0x10001610, 8)` | `(unique, 0x10001600, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x79b2a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001610, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3068 | `0x79b2b4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 3069 | `0x79b2b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3070 | `0x79b2c0` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036d5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3071 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x79b2c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x79b2c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x79b2c0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x79b2c0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x79b2c0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x79b2c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x79b2c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x79b2c0` | **CAST** | `(unique, 0x100036d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3099 | `0x79b2c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 3100 | `0x79b2c4` | **CBRANCH** | `` | `(ram, 0x79b310, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3101 | `0x79b2c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3102 | `0x79b2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x79b2cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3104 | `0x79b2cc` | **PTRSUB** | `(unique, 0x10001630, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x79b2cc` | **PTRSUB** | `(unique, 0x10001640, 8)` | `(unique, 0x10001630, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x79b2cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001640, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3107 | `0x79b2d8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 3108 | `0x79b2dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3109 | `0x79b2e4` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036dd, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3110 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x79b2e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x79b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x79b2e4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x79b2e4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x79b2e4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x79b2e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x79b2e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x79b2e4` | **CAST** | `(unique, 0x100036dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3138 | `0x79b2ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 3139 | `0x79b2ec` | **CBRANCH** | `` | `(ram, 0x79b310, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3140 | `0x79b2f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3141 | `0x79b2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x79b2f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3143 | `0x79b2f4` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3144 | `0x79b2f4` | **PTRSUB** | `(unique, 0x10001670, 8)` | `(unique, 0x10001660, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x79b2f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001670, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3146 | `0x79b300` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 3147 | `0x79b304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3148 | `0x79b30c` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036e5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3149 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x79b30c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x79b30c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x79b30c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x79b30c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x79b30c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x79b30c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x79b30c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x79b30c` | **CAST** | `(unique, 0x100036e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3177 | `0x79b310` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3178 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x79b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x79b310` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x79b310` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x79b310` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x79b310` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x79b310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x79b310` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3206 | `0x79b310` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(unique, 0x10001688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3207 | `0x79b310` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(unique, 0x10001698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3208 | `0x79b310` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(unique, 0x100016a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x79b310` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100016b8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x79b314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 3211 | `0x79b318` | **CBRANCH** | `` | `(ram, 0x79b364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3212 | `0x79b31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 3213 | `0x79b320` | **CBRANCH** | `` | `(ram, 0x79b428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x79b324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x250, 2)` | Integer inequality comparison (!=) |
| 3215 | `0x79b328` | **CBRANCH** | `` | `(ram, 0x79b9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3216 | `0x79b334` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3217 | `0x79b334` | **PTRSUB** | `(unique, 0x100016d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x79b334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100016d0, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x79b338` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3220 | `0x79b338` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x79b338` | **PTRSUB** | `(unique, 0x100016f8, 8)` | `(unique, 0x100016e8, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x79b338` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100016f8, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3223 | `0x79b344` | **CALLOTHER** | `(unique, 0x100037d9, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3224 | `0x79b344` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 3225 | `0x79b344` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100037d9, 4)` | Type cast without changing bit representation |
| 3226 | `0x79b350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc20, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3227 | `0x79b354` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100037dd, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3228 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x79b354` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x79b354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x79b354` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x79b354` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x79b354` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x79b354` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x79b354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x79b354` | **CAST** | `(unique, 0x100037dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3256 | `0x79b358` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10001720, 8)` | Load value from memory address |
| 3257 | `0x79b358` | **PTRSUB** | `(unique, 0x10001710, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x79b358` | **PTRSUB** | `(unique, 0x10001720, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3259 | `0x79b358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001710, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 3260 | `0x79b368` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3261 | `0x79b368` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x79b368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001730, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x79b378` | **CALLOTHER** | `(unique, 0x100036ed, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3264 | `0x79b378` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 3265 | `0x79b378` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100036ed, 4)` | Type cast without changing bit representation |
| 3266 | `0x79b380` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3267 | `0x79b380` | **PTRSUB** | `(unique, 0x10001748, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x79b380` | **PTRSUB** | `(unique, 0x10001758, 8)` | `(unique, 0x10001748, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x79b380` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001758, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3270 | `0x79b384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 3271 | `0x79b38c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 3272 | `0x79b390` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3273 | `0x79b394` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3274 | `0x79b3a4` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036f1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3275 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x79b3a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x79b3a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x79b3a4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x79b3a4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x79b3a4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x79b3a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x79b3a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x79b3a4` | **CAST** | `(unique, 0x100036f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3303 | `0x79b3a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3304 | `0x79b3a8` | **PTRSUB** | `(unique, 0x10001770, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3305 | `0x79b3a8` | **PTRSUB** | `(unique, 0x10001780, 8)` | `(unique, 0x10001770, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3306 | `0x79b3a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001780, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3307 | `0x79b3bc` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100036f9, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3308 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x79b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x79b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x79b3bc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x79b3bc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x79b3bc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x79b3bc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x79b3bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x79b3bc` | **CAST** | `(unique, 0x100036f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3336 | `0x79b3c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003701, 8)` | Load value from memory address |
| 3337 | `0x79b3c0` | **PTRSUB** | `(unique, 0x10001798, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x79b3c0` | **PTRSUB** | `(unique, 0x100017a8, 8)` | `(unique, 0x10001798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3339 | `0x79b3c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017a8, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3340 | `0x79b3c0` | **CAST** | `(unique, 0x10003701, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3341 | `0x79b3c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3342 | `0x79b3c4` | **CBRANCH** | `` | `(ram, 0x79b640, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3343 | `0x79b3c4` | **INT_RIGHT** | `(unique, 0x100007cb, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3344 | `0x79b3c4` | **INT_AND** | `(unique, 0x100007cc, 1)` | `(unique, 0x100007cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 3345 | `0x79b3c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3346 | `0x79b3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x79b3cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3348 | `0x79b3cc` | **CBRANCH** | `` | `(ram, 0x79b3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3349 | `0x79b3d0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 3350 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x79b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x79b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x79b3d0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x79b3d0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x79b3d0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x79b3d0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x79b3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x79b3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3378 | `0x79b3d4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x79b3d4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x79b3d4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x79b3d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x79b3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x79b3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3384 | `0x79b3d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3385 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x79b3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x79b3d8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x79b3d8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x79b3d8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x79b3d8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x79b3d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x79b3d8` | **PTRSUB** | `(unique, 0x100017d0, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x79b3d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100017d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3414 | `0x79b3dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3415 | `0x79b3dc` | **CBRANCH** | `` | `(ram, 0x79b3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3416 | `0x79b3e0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 3417 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x79b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x79b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x79b3e0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x79b3e0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x79b3e0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x79b3e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x79b3e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x79b3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3445 | `0x79b3e4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x79b3e4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x79b3e4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x79b3e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x79b3e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x79b3e4` | **PTRSUB** | `(unique, 0x100017e8, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3451 | `0x79b3e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100017e8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3452 | `0x79b3e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3453 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x79b3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x79b3e8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x79b3e8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x79b3e8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x79b3e8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x79b3e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x79b3e8` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3481 | `0x79b3e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3482 | `0x79b3ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3483 | `0x79b3ec` | **CBRANCH** | `` | `(ram, 0x79b3f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3484 | `0x79b3f0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 3485 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x79b3f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x79b3f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x79b3f0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x79b3f0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x79b3f0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x79b3f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x79b3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x79b3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3513 | `0x79b3f4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x79b3f4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x79b3f4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x79b3f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x79b3f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x79b3f4` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x79b3f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001818, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3520 | `0x79b3f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3521 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x79b3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x79b3f8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x79b3f8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3545 | `0x79b3f8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x79b3f8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x79b3f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x79b3f8` | **PTRSUB** | `(unique, 0x10001830, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x79b3f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001830, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3550 | `0x79b3fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3551 | `0x79b3fc` | **CBRANCH** | `` | `(ram, 0x79b408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3552 | `0x79b400` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 3553 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x79b400` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x79b400` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x79b400` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x79b400` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x79b400` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x79b400` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x79b400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x79b404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3581 | `0x79b404` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x79b404` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x79b404` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x79b404` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x79b404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x79b404` | **PTRSUB** | `(unique, 0x10001848, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x79b404` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001848, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3588 | `0x79b408` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3589 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x79b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x79b408` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x79b408` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x79b408` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x79b408` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x79b408` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x79b408` | **PTRSUB** | `(unique, 0x10001860, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x79b408` | **PTRSUB** | `(unique, 0x10001870, 8)` | `(unique, 0x10001860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3618 | `0x79b408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001870, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x79b40c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3620 | `0x79b40c` | **CBRANCH** | `` | `(ram, 0x79b9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3621 | `0x79b410` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 3622 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x79b410` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x79b410` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x79b410` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x79b410` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x79b410` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x79b410` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x79b410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x79b414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3650 | `0x79b414` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x79b414` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x79b414` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x79b414` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x79b414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x79b414` | **PTRSUB** | `(unique, 0x10001888, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3656 | `0x79b414` | **PTRSUB** | `(unique, 0x10001898, 8)` | `(unique, 0x10001888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x79b414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001898, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 3658 | `0x79b418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3659 | `0x79b418` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x79b418` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x79b418` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x79b418` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x79b418` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x79b418` | **PTRSUB** | `(unique, 0x100018b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3665 | `0x79b418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018b0, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x79b41c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100018d8, 8)` | Load value from memory address |
| 3667 | `0x79b41c` | **INT_SEXT** | `(unique, 0x10003226, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3668 | `0x79b41c` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x79b41c` | **PTRSUB** | `(unique, 0x100018d8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3670 | `0x79b41c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100018c8, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 3671 | `0x79b420` | **INT_SLESS** | `(unique, 0x1000322e, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10003226, 8)` | Signed integer less-than (<) |
| 3672 | `0x79b420` | **CBRANCH** | `` | `(ram, 0x79b9b0, 1), (unique, 0x1000322e, 1)` | Conditional branch based on boolean condition |
| 3673 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000322f, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003233, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003237, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000323b, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000323f, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003243, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003247, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000324f, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003253, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000325b, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000325f, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003267, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000326b, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000326f, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003273, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003277, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000327b, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000327f, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003283, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003287, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000328f, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x10003293, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000329b, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x1000329f, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x100032a1, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x100032a3, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x100032ab, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x79b420` | **MULTIEQUAL** | `(unique, 0x4c100, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x79b428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3702 | `0x79b428` | **PTRSUB** | `(unique, 0x100018e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3703 | `0x79b428` | **PTRSUB** | `(unique, 0x100018f8, 8)` | `(unique, 0x100018e8, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x79b428` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100018f8, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3705 | `0x79b42c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3706 | `0x79b42c` | **CBRANCH** | `` | `(ram, 0x79b9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3707 | `0x79b434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100037b5, 8)` | Direct function call |
| 3708 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x79b434` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x79b434` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x79b434` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x79b434` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x79b434` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x79b434` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x79b434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x79b434` | **CAST** | `(unique, 0x100037b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3734 | `0x79b438` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3735 | `0x79b438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x79b43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x79b44c` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 3738 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x79b44c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x79b44c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x79b44c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x79b44c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x79b44c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x79b44c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x79b44c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x79b44c` | **CAST** | `(unique, 0x100037bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3764 | `0x79b450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3765 | `0x79b450` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x79b450` | **PTRSUB** | `(unique, 0x10001930, 8)` | `(unique, 0x10001920, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3767 | `0x79b450` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001930, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3768 | `0x79b454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3769 | `0x79b45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3770 | `0x79b460` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 3771 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x79b460` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x79b460` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x79b460` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x79b460` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x79b460` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x79b460` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x79b460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x79b464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3797 | `0x79b464` | **PTRSUB** | `(unique, 0x10001958, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3798 | `0x79b464` | **PTRSUB** | `(unique, 0x10001968, 8)` | `(unique, 0x10001958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3799 | `0x79b464` | **PTRSUB** | `(unique, 0x10001978, 8)` | `(unique, 0x10001968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3800 | `0x79b464` | **PTRSUB** | `(unique, 0x10001988, 8)` | `(unique, 0x10001978, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x79b464` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(unique, 0x10001988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3802 | `0x79b464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001998, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3803 | `0x79b468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003129, 8)` | Load value from memory address |
| 3804 | `0x79b468` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3805 | `0x79b468` | **PTRSUB** | `(unique, 0x100019b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3806 | `0x79b468` | **PTRSUB** | `(unique, 0x100019c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3807 | `0x79b468` | **PTRSUB** | `(unique, 0x100019c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x79b468` | **PTRSUB** | `(unique, 0x100019d8, 8)` | `(unique, 0x100019b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x79b468` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(unique, 0x100019c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x79b468` | **PTRSUB** | `(unique, 0x100019f8, 8)` | `(unique, 0x100019d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3811 | `0x79b468` | **PTRSUB** | `(unique, 0x10001a08, 8)` | `(unique, 0x100019e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3812 | `0x79b468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100019f8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3813 | `0x79b468` | **PTRSUB** | `(unique, 0x10001a20, 8)` | `(unique, 0x10001a08, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x79b468` | **PTRSUB** | `(unique, 0x10001a30, 8)` | `(unique, 0x10001a20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3815 | `0x79b468` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a30, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3816 | `0x79b468` | **PTRSUB** | `(unique, 0x10003129, 8)` | `(unique, 0x100019c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3817 | `0x79b46c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3818 | `0x79b46c` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3819 | `0x79b46c` | **PTRSUB** | `(unique, 0x10001a58, 8)` | `(unique, 0x10001a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3820 | `0x79b46c` | **PTRSUB** | `(unique, 0x10001a68, 8)` | `(unique, 0x10001a58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3821 | `0x79b46c` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(unique, 0x10001a68, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3822 | `0x79b46c` | **PTRSUB** | `(unique, 0x10001a88, 8)` | `(unique, 0x10001a78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3823 | `0x79b46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3824 | `0x79b474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3825 | `0x79b474` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3826 | `0x79b474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3827 | `0x79b474` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3828 | `0x79b478` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3829 | `0x79b478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3830 | `0x79b480` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3831 | `0x79b484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3832 | `0x79b484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3833 | `0x79b488` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3834 | `0x79b48c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3835 | `0x79b48c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3836 | `0x79b490` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 3837 | `0x79b494` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3838 | `0x79b49c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 3839 | `0x79b49c` | **CBRANCH** | `` | `(ram, 0x79b4b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3840 | `0x79b4a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe99999a, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 3841 | `0x79b4ac` | **CBRANCH** | `` | `(ram, 0x79b4c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3842 | `0x79b4ac` | **COPY** | `(unique, 0x1000356f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3843 | `0x79b4b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 3844 | `0x79b4b8` | **CBRANCH** | `` | `(ram, 0x79b4c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3845 | `0x79b4b8` | **COPY** | `(unique, 0x10003573, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3846 | `0x79b4bc` | **COPY** | `(unique, 0x10003577, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3847 | `0x79b4c0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000356f, 4), (unique, 0x10003573, 4), (unique, 0x10003577...` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x79b4c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ab8, 8)` | Load value from memory address |
| 3849 | `0x79b4c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3850 | `0x79b4c4` | **PTRSUB** | `(unique, 0x10001ab8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3851 | `0x79b4c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x79b4c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3853 | `0x79b4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x79b4cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3855 | `0x79b4d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3856 | `0x79b4d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3857 | `0x79b4d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3858 | `0x79b4d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3859 | `0x79b4d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3860 | `0x79b4e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3861 | `0x79b4e0` | **CBRANCH** | `` | `(ram, 0x79b4f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3862 | `0x79b4e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe99999a, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 3863 | `0x79b4ec` | **CBRANCH** | `` | `(ram, 0x79b500, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3864 | `0x79b4ec` | **COPY** | `(unique, 0x1000357b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3865 | `0x79b4f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3866 | `0x79b4f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 3867 | `0x79b4f8` | **CBRANCH** | `` | `(ram, 0x79b500, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3868 | `0x79b4f8` | **COPY** | `(unique, 0x1000357f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3869 | `0x79b4fc` | **COPY** | `(unique, 0x10003583, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3870 | `0x79b500` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000357b, 4), (unique, 0x1000357f, 4), (unique, 0x10003583...` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x79b510` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 3872 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x79b510` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x50c0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x79b510` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x79b510` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x79b510` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x79b510` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x79b510` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x79b510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x79b514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100037c5, 8)` | Load value from memory address |
| 3900 | `0x79b514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3901 | `0x79b514` | **PTRSUB** | `(unique, 0x100037c5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3902 | `0x79b518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3903 | `0x79b518` | **PTRSUB** | `(unique, 0x10001ad8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3904 | `0x79b518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ad8, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 3905 | `0x79b51c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3906 | `0x79b51c` | **PTRSUB** | `(unique, 0x10001af0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3907 | `0x79b51c` | **PTRSUB** | `(unique, 0x10001b00, 8)` | `(unique, 0x10001af0, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 3908 | `0x79b51c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b00, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3909 | `0x79b520` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3910 | `0x79b520` | **PTRSUB** | `(unique, 0x10001b18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3911 | `0x79b520` | **PTRSUB** | `(unique, 0x10001b28, 8)` | `(unique, 0x10001b18, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 3912 | `0x79b520` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b28, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3913 | `0x79b524` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3914 | `0x79b524` | **PTRSUB** | `(unique, 0x10001b40, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3915 | `0x79b524` | **PTRSUB** | `(unique, 0x10001b50, 8)` | `(unique, 0x10001b40, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x79b524` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b50, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3917 | `0x79b528` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3918 | `0x79b528` | **PTRSUB** | `(unique, 0x10001b68, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x79b528` | **PTRSUB** | `(unique, 0x10001b78, 8)` | `(unique, 0x10001b68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3920 | `0x79b528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x79b52c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3922 | `0x79b52c` | **PTRADD** | `(unique, 0x10001b90, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3923 | `0x79b52c` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(unique, 0x10001b90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x79b52c` | **PTRSUB** | `(unique, 0x10001ba8, 8)` | `(unique, 0x10001b98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x79b52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ba8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x79b534` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3927 | `0x79b538` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3928 | `0x79b53c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 3929 | `0x79b540` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 3930 | `0x79b548` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 3931 | `0x79b54c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3932 | `0x79b550` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 3933 | `0x79b55c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 3934 | `0x79b55c` | **CBRANCH** | `` | `(ram, 0x79b578, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3935 | `0x79b55c` | **COPY** | `(unique, 0x10003593, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3936 | `0x79b564` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 3937 | `0x79b56c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 3938 | `0x79b570` | **CBRANCH** | `` | `(ram, 0x79b578, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3939 | `0x79b570` | **COPY** | `(unique, 0x10003597, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 3940 | `0x79b574` | **COPY** | `(unique, 0x1000359b, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 3941 | `0x79b578` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x10003593, 4), (unique, 0x10003597, 4), (unique, 0x1000359b...` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x79b580` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3943 | `0x79b584` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3944 | `0x79b588` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 3945 | `0x79b58c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3946 | `0x79b58c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3947 | `0x79b594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100037cd, 8)` | Load value from memory address |
| 3948 | `0x79b594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3949 | `0x79b594` | **PTRSUB** | `(unique, 0x100037cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3950 | `0x79b598` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3951 | `0x79b59c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point addition |
| 3952 | `0x79b5a0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3953 | `0x79b5a4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3954 | `0x79b5a4` | **PTRADD** | `(unique, 0x10001bc8, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 3955 | `0x79b5a4` | **PTRSUB** | `(unique, 0x10001bd0, 8)` | `(unique, 0x10001bc8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3956 | `0x79b5a4` | **PTRSUB** | `(unique, 0x10001be0, 8)` | `(unique, 0x10001bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3957 | `0x79b5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001be0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3958 | `0x79b5a8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3959 | `0x79b5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x79b5ac` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 3961 | `0x79b5b0` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point division |
| 3962 | `0x79b5b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 3963 | `0x79b5b8` | **CBRANCH** | `` | `(ram, 0x79b5d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3964 | `0x79b5b8` | **COPY** | `(unique, 0x10003587, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3965 | `0x79b5c0` | **COPY** | `(register, 0x5220, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 3966 | `0x79b5c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 3967 | `0x79b5cc` | **CBRANCH** | `` | `(ram, 0x79b5d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3968 | `0x79b5cc` | **COPY** | `(unique, 0x1000358b, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 3969 | `0x79b5d0` | **COPY** | `(unique, 0x1000358f, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 3970 | `0x79b5d4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10003587, 4), (unique, 0x1000358b, 4), (unique, 0x1000358f...` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x79b5d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3972 | `0x79b5e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3973 | `0x79b5e4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 3974 | `0x79b5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3975 | `0x79b5e8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3976 | `0x79b5f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3977 | `0x79b5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3978 | `0x79b600` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3979 | `0x79b608` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 3980 | `0x79b608` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point subtraction |
| 3981 | `0x79b60c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3982 | `0x79b610` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 3983 | `0x79b618` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3984 | `0x79b61c` | **CALLOTHER** | `(unique, 0x100037d5, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3fa66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3985 | `0x79b61c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100037d5, 4)` | Type cast without changing bit representation |
| 3986 | `0x79b620` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3987 | `0x79b624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3988 | `0x79b624` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3989 | `0x79b628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3990 | `0x79b630` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 3991 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x79b630` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x50a0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5220, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x79b630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x79b630` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x79b630` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x79b630` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x79b630` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x79b630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x79b634` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10001c20, 8)` | Load value from memory address |
| 4019 | `0x79b634` | **PTRSUB** | `(unique, 0x10001c10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4020 | `0x79b634` | **PTRSUB** | `(unique, 0x10001c20, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4021 | `0x79b634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c10, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 4022 | `0x79b644` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4023 | `0x79b644` | **PTRSUB** | `(unique, 0x10001c30, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4024 | `0x79b644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c30, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 4025 | `0x79b64c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4026 | `0x79b64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 4027 | `0x79b658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4028 | `0x79b658` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 4029 | `0x79b65c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4030 | `0x79b65c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x98dc26, 2)` | Sign-extend integer to a larger bit-width |
| 4031 | `0x79b660` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10003709, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 4032 | `0x79b660` | **CBRANCH** | `` | `(ram, 0x79b67c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4033 | `0x79b660` | **CAST** | `(unique, 0x10003709, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 4034 | `0x79b664` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4035 | `0x79b664` | **PTRSUB** | `(unique, 0x10001c50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4036 | `0x79b664` | **PTRSUB** | `(unique, 0x10001c60, 8)` | `(unique, 0x10001c50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4037 | `0x79b664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c60, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x79b668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4039 | `0x79b668` | **CBRANCH** | `` | `(ram, 0x79b68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4040 | `0x79b66c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 4041 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x79b66c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x79b66c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x79b66c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x79b66c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x79b66c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x79b66c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x79b66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x79b670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 4069 | `0x79b670` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x79b670` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x79b670` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x79b670` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x79b670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x79b670` | **PTRSUB** | `(unique, 0x10001c78, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4075 | `0x79b670` | **PTRSUB** | `(unique, 0x10001c88, 8)` | `(unique, 0x10001c78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4076 | `0x79b670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c88, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 4077 | `0x79b674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4078 | `0x79b674` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x79b674` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x79b674` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x79b674` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x79b674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x79b674` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4084 | `0x79b674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ca0, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 4085 | `0x79b678` | **BRANCH** | `` | `(ram, 0x79b68c, 1)` | Unconditional jump to target address |
| 4086 | `0x79b688` | **CALL** | `` | `(ram, 0x32b710, 8), (unique, 0x1000370d, 8), (register, 0x5100, 4), (...` | Direct function call |
| 4087 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x79b688` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x79b688` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x79b688` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x79b688` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x79b688` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x79b688` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x79b688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x79b688` | **PTRSUB** | `(unique, 0x1000370d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4115 | `0x79b68c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4116 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x79b68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x79b68c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x79b68c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x79b68c` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x79b68c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x79b68c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x79b68c` | **PTRSUB** | `(unique, 0x10001cb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4144 | `0x79b68c` | **PTRSUB** | `(unique, 0x10001cc8, 8)` | `(unique, 0x10001cb8, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 4145 | `0x79b68c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001cc8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4146 | `0x79b690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4147 | `0x79b690` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x79b690` | **PTRSUB** | `(unique, 0x10001cf0, 8)` | `(unique, 0x10001ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x79b690` | **PTRSUB** | `(unique, 0x10001d00, 8)` | `(unique, 0x10001cf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x79b690` | **PTRSUB** | `(unique, 0x10001d10, 8)` | `(unique, 0x10001d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4151 | `0x79b690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d10, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4152 | `0x79b694` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4153 | `0x79b694` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4154 | `0x79b694` | **PTRSUB** | `(unique, 0x10001d38, 8)` | `(unique, 0x10001d28, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x79b694` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001d38, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4156 | `0x79b698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4157 | `0x79b698` | **CBRANCH** | `` | `(ram, 0x79b804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4158 | `0x79b69c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4159 | `0x79b69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4160 | `0x79b6a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4161 | `0x79b6a0` | **CBRANCH** | `` | `(ram, 0x79b6f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4162 | `0x79b6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4163 | `0x79b6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4164 | `0x79b6a8` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 4165 | `0x79b6a8` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4166 | `0x79b6a8` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4167 | `0x79b6ac` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4168 | `0x79b6bc` | **INT_ADD** | `(unique, 0x1000371d, 8)` | `(unique, 0x10003715, 8), (const, 0x20, 8)` | Integer addition |
| 4169 | `0x79b6bc` | **CAST** | `(unique, 0x10003715, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4170 | `0x79b6bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000371d, 8)` | Type cast without changing bit representation |
| 4171 | `0x79b6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 4172 | `0x79b6cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100009c8, 8), (unique, 0x100009a8, 8),...` | Direct function call |
| 4173 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x79b6cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x79b6cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x79b6cc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x79b6cc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x79b6cc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x79b6cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x79b6cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x79b6cc` | **COPY** | `(unique, 0x100009a8, 8)` | `(const, 0x861e70, 8)` | Direct copy/assignment of a value |
| 4201 | `0x79b6cc` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 4202 | `0x79b6cc` | **CAST** | `(unique, 0x10003725, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4203 | `0x79b6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4204 | `0x79b6d0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x79b6d0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x79b6d0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x79b6d0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x79b6d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x79b6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4210 | `0x79b6d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4211 | `0x79b6d4` | **CBRANCH** | `` | `(ram, 0x79b6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4212 | `0x79b6d8` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 4213 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x79b6d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x79b6d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x79b6d8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x79b6d8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x79b6d8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x79b6d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x79b6d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x79b6dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4241 | `0x79b6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4242 | `0x79b6e4` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4243 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x79b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x79b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x79b6e4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x79b6e4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x79b6e4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x79b6e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x79b6e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x79b6e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4271 | `0x79b6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4272 | `0x79b6ec` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 4273 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x79b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x79b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x79b6ec` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x79b6ec` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x79b6ec` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x79b6ec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x79b6ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x79b6f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4301 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x79b6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x79b6f0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x79b6f0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x79b6f0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x79b6f0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x79b6f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x79b6f0` | **PTRSUB** | `(unique, 0x10001d80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4329 | `0x79b6f0` | **PTRSUB** | `(unique, 0x10001d90, 8)` | `(unique, 0x10001d80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4330 | `0x79b6f0` | **PTRSUB** | `(unique, 0x10001da0, 8)` | `(unique, 0x10001d90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4331 | `0x79b6f0` | **PTRSUB** | `(unique, 0x10001db0, 8)` | `(unique, 0x10001da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4332 | `0x79b6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001db0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4333 | `0x79b6f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4334 | `0x79b6f4` | **CBRANCH** | `` | `(ram, 0x79b804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4335 | `0x79b6f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4336 | `0x79b6f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x79b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x79b6f8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x79b6f8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x79b6f8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x79b6f8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x79b6f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x79b6f8` | **PTRSUB** | `(unique, 0x10001dc8, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4365 | `0x79b6f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001dc8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4366 | `0x79b6fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4367 | `0x79b6fc` | **CBRANCH** | `` | `(ram, 0x79b754, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4368 | `0x79b700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4369 | `0x79b700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4370 | `0x79b704` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 4371 | `0x79b704` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4372 | `0x79b704` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4373 | `0x79b708` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4374 | `0x79b718` | **INT_ADD** | `(unique, 0x10003735, 8)` | `(unique, 0x1000372d, 8), (const, 0x20, 8)` | Integer addition |
| 4375 | `0x79b718` | **CAST** | `(unique, 0x1000372d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4376 | `0x79b718` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003735, 8)` | Type cast without changing bit representation |
| 4377 | `0x79b720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 4378 | `0x79b728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100009d0, 8), (unique, 0x100009b0, 8),...` | Direct function call |
| 4379 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x79b728` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x79b728` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x79b728` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x79b728` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x79b728` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x79b728` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x79b728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x79b728` | **COPY** | `(unique, 0x100009b0, 8)` | `(const, 0x861e70, 8)` | Direct copy/assignment of a value |
| 4407 | `0x79b728` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x79b728` | **CAST** | `(unique, 0x1000373d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4409 | `0x79b72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4410 | `0x79b72c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x79b72c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x79b72c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x79b72c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x79b72c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x79b72c` | **PTRSUB** | `(unique, 0x10001df0, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4416 | `0x79b72c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001df0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4417 | `0x79b730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4418 | `0x79b730` | **CBRANCH** | `` | `(ram, 0x79b74c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4419 | `0x79b734` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 4420 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x79b734` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x79b734` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x79b734` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x79b734` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x79b734` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x79b734` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x79b734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x79b738` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4448 | `0x79b738` | **PTRSUB** | `(unique, 0x10001e08, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x79b738` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e08, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4450 | `0x79b740` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4451 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x79b740` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x79b740` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x79b740` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x79b740` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x79b740` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x79b740` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x79b740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x79b744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4479 | `0x79b744` | **PTRSUB** | `(unique, 0x10001e20, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4480 | `0x79b744` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e20, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4481 | `0x79b748` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 4482 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x79b748` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x79b748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x79b748` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x79b748` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x79b748` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x79b748` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x79b748` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x79b74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4510 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x79b74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x79b74c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x79b74c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x79b74c` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x79b74c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4536 | `0x79b74c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x79b74c` | **PTRSUB** | `(unique, 0x10001e38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4538 | `0x79b74c` | **PTRSUB** | `(unique, 0x10001e48, 8)` | `(unique, 0x10001e38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4539 | `0x79b74c` | **PTRSUB** | `(unique, 0x10001e58, 8)` | `(unique, 0x10001e48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4540 | `0x79b74c` | **PTRSUB** | `(unique, 0x10001e68, 8)` | `(unique, 0x10001e58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4541 | `0x79b74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e68, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x79b750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4543 | `0x79b750` | **CBRANCH** | `` | `(ram, 0x79b804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4544 | `0x79b754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4545 | `0x79b754` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x79b754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x79b754` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x79b754` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x79b754` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x79b754` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x79b754` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x79b754` | **PTRSUB** | `(unique, 0x10001e80, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4574 | `0x79b754` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e80, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4575 | `0x79b758` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4576 | `0x79b758` | **CBRANCH** | `` | `(ram, 0x79b7b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4577 | `0x79b75c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4578 | `0x79b75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4579 | `0x79b760` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 4580 | `0x79b760` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4581 | `0x79b760` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4582 | `0x79b764` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4583 | `0x79b774` | **INT_ADD** | `(unique, 0x1000374d, 8)` | `(unique, 0x10003745, 8), (const, 0x20, 8)` | Integer addition |
| 4584 | `0x79b774` | **CAST** | `(unique, 0x10003745, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4585 | `0x79b774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000374d, 8)` | Type cast without changing bit representation |
| 4586 | `0x79b77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 4587 | `0x79b784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100009d8, 8), (unique, 0x100009b8, 8),...` | Direct function call |
| 4588 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x79b784` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x79b784` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x79b784` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x79b784` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x79b784` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x79b784` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x79b784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x79b784` | **COPY** | `(unique, 0x100009b8, 8)` | `(const, 0x861e70, 8)` | Direct copy/assignment of a value |
| 4616 | `0x79b784` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 4617 | `0x79b784` | **CAST** | `(unique, 0x10003755, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4618 | `0x79b788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4619 | `0x79b788` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x79b788` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x79b788` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x79b788` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x79b788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x79b788` | **PTRSUB** | `(unique, 0x10001ea8, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4625 | `0x79b788` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001ea8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4626 | `0x79b78c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4627 | `0x79b78c` | **CBRANCH** | `` | `(ram, 0x79b7a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4628 | `0x79b790` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 4629 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x79b790` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x79b790` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x79b790` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x79b790` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x79b790` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x79b790` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x79b790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x79b794` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4657 | `0x79b794` | **PTRSUB** | `(unique, 0x10001ec0, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4658 | `0x79b794` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001ec0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4659 | `0x79b79c` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4660 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x79b79c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x79b79c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x79b79c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x79b79c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x79b79c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x79b79c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x79b79c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x79b7a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4688 | `0x79b7a0` | **PTRSUB** | `(unique, 0x10001ed8, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4689 | `0x79b7a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001ed8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4690 | `0x79b7a4` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 4691 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x79b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x79b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x79b7a4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x79b7a4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x79b7a4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x79b7a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x79b7a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x79b7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4719 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4720 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4722 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4723 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4724 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4726 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4728 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4729 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4730 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4732 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4733 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4734 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4735 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4736 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4737 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4738 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4739 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4740 | `0x79b7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4741 | `0x79b7a8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4742 | `0x79b7a8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4743 | `0x79b7a8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4744 | `0x79b7a8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x79b7a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4746 | `0x79b7a8` | **PTRSUB** | `(unique, 0x10001ef0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4747 | `0x79b7a8` | **PTRSUB** | `(unique, 0x10001f00, 8)` | `(unique, 0x10001ef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4748 | `0x79b7a8` | **PTRSUB** | `(unique, 0x10001f10, 8)` | `(unique, 0x10001f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4749 | `0x79b7a8` | **PTRSUB** | `(unique, 0x10001f20, 8)` | `(unique, 0x10001f10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4750 | `0x79b7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f20, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4751 | `0x79b7ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4752 | `0x79b7ac` | **CBRANCH** | `` | `(ram, 0x79b804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4753 | `0x79b7b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4754 | `0x79b7b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4756 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x79b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x79b7b0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x79b7b0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x79b7b0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x79b7b0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x79b7b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x79b7b0` | **PTRSUB** | `(unique, 0x10001f38, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4783 | `0x79b7b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f38, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4784 | `0x79b7b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4785 | `0x79b7b4` | **CBRANCH** | `` | `(ram, 0x79b804, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4786 | `0x79b7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4787 | `0x79b7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4788 | `0x79b7bc` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 4789 | `0x79b7bc` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4790 | `0x79b7bc` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4791 | `0x79b7c0` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4792 | `0x79b7d0` | **INT_ADD** | `(unique, 0x10003765, 8)` | `(unique, 0x1000375d, 8), (const, 0x20, 8)` | Integer addition |
| 4793 | `0x79b7d0` | **CAST** | `(unique, 0x1000375d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4794 | `0x79b7d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003765, 8)` | Type cast without changing bit representation |
| 4795 | `0x79b7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 4796 | `0x79b7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100009e0, 8), (unique, 0x100009c0, 8),...` | Direct function call |
| 4797 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x79b7e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x79b7e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x79b7e0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x79b7e0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x79b7e0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x79b7e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x79b7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x79b7e0` | **COPY** | `(unique, 0x100009c0, 8)` | `(const, 0x861e70, 8)` | Direct copy/assignment of a value |
| 4825 | `0x79b7e0` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 4826 | `0x79b7e0` | **CAST** | `(unique, 0x1000376d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4827 | `0x79b7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4828 | `0x79b7e4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x79b7e4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x79b7e4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x79b7e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x79b7e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x79b7e4` | **PTRSUB** | `(unique, 0x10001f60, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4834 | `0x79b7e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f60, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4835 | `0x79b7e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4836 | `0x79b7e8` | **CBRANCH** | `` | `(ram, 0x79b804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4837 | `0x79b7ec` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 4838 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x79b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x79b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x79b7ec` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x79b7ec` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x79b7ec` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x79b7ec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x79b7ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xffa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x79b7f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4866 | `0x79b7f0` | **PTRSUB** | `(unique, 0x10001f78, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4867 | `0x79b7f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f78, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4868 | `0x79b7f8` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4869 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x79b7f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x79b7f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x79b7f8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x79b7f8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x79b7f8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x79b7f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x79b7f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x79b7fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4897 | `0x79b7fc` | **PTRSUB** | `(unique, 0x10001f90, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 4898 | `0x79b7fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f90, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4899 | `0x79b800` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 4900 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x79b800` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x79b800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x79b800` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x79b800` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x79b800` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x79b800` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x79b800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x79b804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4928 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4929 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4930 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4931 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4932 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4933 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4934 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4935 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4936 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4937 | `0x79b804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](CPlane_PreRender_0x79aa14_2.md)