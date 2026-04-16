# Function: `AddProjectile`

> **Qualified Name:** `CProjectileInfo::AddProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe51c` |
| **Signature** | `bool AddProjectile(CEntity * pEntProjOwner, eWeaponType ProjType, CVector vecInitialPosition, float ThrowForce, CVector * pFireDirn, CEntity * pTargetEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 630 |
| **Body Range** | `0x7fe51c` .. `0x7feef3` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:149
DWARF DIE: 130955d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe51c
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: bool AddProjectile(CEntity * pEntProjOwner, eWeaponType ProjType, CVector vecInitialPosition, float ThrowForce, CVector * pFireDirn, CEntity * pTargetEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CProjectile @ 0x32a5d0 | CProjectile
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: AllocateData @ 0x323c00 | CColModel
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ChangeBlipColour @ 0x32d820 | CRadar
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: CEntity * * | CEntity
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[24] | undefined1[24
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ProjectileInfo.cpp:149
   DWARF DIE: 130955d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CProjectileInfo::AddProjectile
               (CEntity *pEntProjOwner,eWeaponType ProjType,CVector vecInitialPosition,
               float ThrowForce,CVector *pFireDirn,CEntity *pTargetEntity)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  CEntityInfo CVar3;
  uint32 uVar4;
  long lVar5;
  bool bVar6;
  eWeaponType WeaponType;
  int32 nIndex;
  CWeaponInfo *pCVar7;
  CColSphere *this;
  FxSystem_c *pFVar8;
  CPlayerPed *pCVar9;
  CVehicle *pCVar10;
  UInt32 nNewColour;
  CMatrix *pCVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  CCollisionData *pCVar17;
  FxSystem_c **ppAddress;
  CColModel *this_00;
  FxSystem_c *pFVar18;
  CEntity **ppCVar19;
  int unaff_w26;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  RwReal unaff_s10;
  float unaff_s11;
  float unaff_s13;
  undefined4 uVar27;
  CVector CVar28;
  RwV3d local_100;
  undefined1[24] local_f0 [24];
  RwReal local_d8;
  RwReal local_d0;
  RwReal RStack_cc;
  RwReal local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  RwMatrix *local_b0;
  uint32 local_a8;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Unresolved local var: UInt8 CollisionSpecial@[???]
                       Unresolved local var: bool bDoGravity@[???]
                       Unresolved local var: float Elasticity@[???]
                       Unresolved local var: float fTransZ@[???]
                       Unresolved local var: float fTransY@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: UInt32 TimeExpires@[???]
                       Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???] */
  fVar25 = vecInitialPosition.super_RwV3d.z;
  fVar23 = vecInitialPosition.super_RwV3d.y;
  fVar22 = vecInitialPosition.super_RwV3d.x;
  iVar13 = 0;
  uVar16 = 2;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_b0 = (RwMatrix *)0x0;
  local_a8 = 0;
  uVar27 = 0x3f400000;
  switch(ProjType - WEAPONTYPE_GRENADE) {
  case WEAPONTYPE_UNARMED:
  case WEAPONTYPE_PISTOL_SILENCED:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
    fVar20 = 0.0;
    if (ThrowForce != 0.0) {
      fVar20 = ThrowForce * 0.22 + 0.15;
    }
    fVar21 = fVar20 * 0.5;
    if (ProjType != WEAPONTYPE_REMOTE_SATCHEL_CHARGE) {
      fVar21 = fVar20;
    }
    if (pCVar11 == (CMatrix *)0x0) {
      fVar20 = (pEntProjOwner->super_CPlaceable).m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar20 = atan2f(-pCVar11->xy,pCVar11->yy);
    }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)pEntProjOwner->m_info & 7) == 2) {
      fVar20 = CGeneral::LimitRadianAngle(fVar20 + 3.1415927);
    }
    unaff_w26 = uVar4 + 2000;
    CMatrix::SetTranslate((CMatrix *)local_f0,0.0,0.0,0.0);
    CMatrix::RotateZ((CMatrix *)local_f0,fVar20);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    local_c0 = fVar22 + local_c0;
    local_bc = fVar23 + local_bc;
    local_b8 = fVar25 + local_b8;
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar20);
                    /* Begin: inline float Cos(float f) */
    fVar23 = cosf(fVar20);
    unaff_s11 = fVar21 * fVar23;
    unaff_s13 = (ThrowForce * 0.4 + 0.4) * fVar21;
    if (pEntProjOwner->m_nModelIndex == 0x195) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar23 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      unaff_s11 = unaff_s11 +
                  pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      unaff_s13 = unaff_s13 +
                  pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    }
    else {
      fVar23 = -0.0;
    }
    unaff_s10 = fVar23 - fVar21 * fVar22;
    uVar16 = 2;
    uVar27 = 0x3cf5c28f;
    if (ProjType != WEAPONTYPE_REMOTE_SATCHEL_CHARGE) {
      uVar27 = 0x3f000000;
    }
    iVar13 = 5;
    break;
  case WEAPONTYPE_BRASSKNUCKLE:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
    unaff_w26 = CTimer::m_snTimeInMilliseconds + 20000;
    fVar20 = 0.0;
    if (ThrowForce != 0.0) {
      fVar20 = ThrowForce * 0.22 + 0.15;
    }
    if (pCVar11 == (CMatrix *)0x0) {
      fVar21 = (pEntProjOwner->super_CPlaceable).m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar21 = atan2f(-pCVar11->xy,pCVar11->yy);
    }
    CMatrix::SetTranslate((CMatrix *)local_f0,0.0,0.0,0.0);
    CMatrix::RotateZ((CMatrix *)local_f0,fVar21);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    local_c0 = fVar22 + local_c0;
    local_bc = fVar23 + local_bc;
    local_b8 = fVar25 + local_b8;
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar21);
    unaff_s10 = -(fVar20 * fVar22);
                    /* Begin: inline float Cos(float f) */
    fVar22 = cosf(fVar21);
    unaff_s11 = fVar20 * fVar22;
    uVar27 = 0x3f000000;
    uVar16 = 2;
    unaff_s13 = (ThrowForce * 0.4 + 0.4) * fVar20;
    iVar13 = 5;
    break;
  case WEAPONTYPE_GOLFCLUB:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
    fVar20 = ThrowForce * 0.22 + 0.15;
    unaff_w26 = CTimer::m_snTimeInMilliseconds + 2000;
    if (fVar20 <= 0.2) {
      fVar20 = 0.2;
    }
    if (pCVar11 == (CMatrix *)0x0) {
      fVar21 = (pEntProjOwner->super_CPlaceable).m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar21 = atan2f(-pCVar11->xy,pCVar11->yy);
    }
    CMatrix::SetTranslate((CMatrix *)local_f0,0.0,0.0,0.0);
    CMatrix::RotateZ((CMatrix *)local_f0,fVar21);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    local_c0 = fVar22 + local_c0;
    local_bc = fVar23 + local_bc;
    local_b8 = fVar25 + local_b8;
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar21);
    unaff_s10 = -(fVar20 * fVar22);
                    /* Begin: inline float Cos(float f) */
    fVar22 = cosf(fVar21);
    unaff_s11 = fVar20 * fVar22;
    iVar13 = 0;
    uVar16 = 2;
    unaff_s13 = (ThrowForce * 0.2 + 0.4) * fVar20;
    uVar27 = 0x3f400000;
    break;
  case WEAPONTYPE_NIGHTSTICK:
  case WEAPONTYPE_KNIFE:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar20 = *(float *)(&DAT_0086509c + (ulong)(ProjType == WEAPONTYPE_ROCKET) * 4);
    iVar13 = 3000;
    if (ProjType != WEAPONTYPE_ROCKET) {
      iVar13 = 10000;
    }
    bVar1 = (byte)pEntProjOwner->m_info & 7;
    unaff_w26 = CTimer::m_snTimeInMilliseconds + iVar13;
    if (bVar1 == 3) {
      bVar6 = CPed::IsPlayer((CPed *)pEntProjOwner);
      if (!bVar6) goto LAB_007fe918;
                    /* Begin: lexical_block_7
                       Unresolved local var: int TempActiveCam@[???]
                       Unresolved local var: CVector Right@[???] */
      uVar14 = (ulong)TheCamera.ActiveCam;
      local_f0._16_4_ = TheCamera.Cams[uVar14].Front.super_RwV3d.x;
      local_f0._20_4_ = TheCamera.Cams[uVar14].Front.super_RwV3d.y;
      local_d0 = TheCamera.Cams[uVar14].Up.super_RwV3d.x;
      RStack_cc = TheCamera.Cams[uVar14].Up.super_RwV3d.y;
      local_c8 = TheCamera.Cams[uVar14].Up.super_RwV3d.z;
      local_d8 = TheCamera.Cams[uVar14].Front.super_RwV3d.z;
      CVar28 = CrossProduct(&TheCamera.Cams[uVar14].Up,&TheCamera.Cams[uVar14].Front);
      local_f0._8_4_ = CVar28.super_RwV3d.z;
      local_f0._0_8_ = CVar28.super_RwV3d._0_8_;
      local_c0 = fVar22;
      local_bc = fVar23;
      local_b8 = fVar25;
    }
    else if (bVar1 == 2) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
      if (pCVar11 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntProjOwner->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntProjOwner->super_CPlaceable).m_transform,
                   (pEntProjOwner->super_CPlaceable).m_pMat);
        pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
      }
      CMatrix::operator=((CMatrix *)local_f0,pCVar11);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar24 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      fVar21 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      fVar26 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
      fVar20 = fVar20 + SQRT(fVar21 * fVar21 + fVar24 * fVar24 + fVar26 * fVar26);
      local_c0 = fVar22;
      local_bc = fVar23;
      local_b8 = fVar25;
    }
    else {
LAB_007fe918:
      if (pFireDirn == (CVector *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
        if (pCVar11 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntProjOwner->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntProjOwner->super_CPlaceable).m_transform,
                     (pEntProjOwner->super_CPlaceable).m_pMat);
          pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
        }
        CMatrix::operator=((CMatrix *)local_f0,pCVar11);
      }
      else {
        local_d8 = (pFireDirn->super_RwV3d).z;
        local_f0._16_4_ = (pFireDirn->super_RwV3d).x;
        local_f0._20_4_ = (pFireDirn->super_RwV3d).y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
        if (pCVar11 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntProjOwner->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntProjOwner->super_CPlaceable).m_transform,
                     (pEntProjOwner->super_CPlaceable).m_pMat);
          pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
        }
        local_f0._8_4_ = pCVar11->zx;
        local_f0._0_4_ = pCVar11->xx;
        local_f0._4_4_ = pCVar11->yx;
        CVar28 = CrossProduct((CVector *)local_f0,(CVector *)(local_f0 + 0x10));
        local_c8 = CVar28.super_RwV3d.z;
        RStack_cc = CVar28.super_RwV3d.y;
        local_d0 = CVar28.super_RwV3d.x;
        local_c0 = fVar22;
        local_bc = fVar23;
        local_b8 = fVar25;
      }
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_100._0_8_ = (ulong)(uint)fVar20 << 0x20;
    local_100.z = 0.0;
    CVar28 = Multiply3x3((CMatrix *)local_f0,(CVector *)&local_100);
    unaff_s13 = CVar28.super_RwV3d.z;
    unaff_s11 = CVar28.super_RwV3d.y;
    unaff_s10 = CVar28.super_RwV3d.x;
    iVar13 = 0;
    uVar16 = 0;
    uVar27 = 0x3f400000;
    break;
  case WEAPONTYPE_BASEBALLBAT:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CVar3 = pEntProjOwner->m_info;
    iVar13 = 2000000;
    goto LAB_007fe768;
  case WEAPONTYPE_EXTINGUISHER:
    CStreaming::RequestModel((uint)MI_FLARE,0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    CVar3 = pEntProjOwner->m_info;
    iVar13 = 10000;
LAB_007fe768:
    unaff_s10 = 0.0;
    unaff_s11 = 0.0;
    unaff_s13 = 0.0;
    if ((byte)(((byte)CVar3 & 7) - 2) < 3) {
      unaff_s10 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      unaff_s11 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      unaff_s13 = pEntProjOwner[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
    unaff_w26 = CTimer::m_snTimeInMilliseconds + iVar13;
    if (pCVar11 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntProjOwner->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntProjOwner->super_CPlaceable).m_transform,
                 (pEntProjOwner->super_CPlaceable).m_pMat);
      pCVar11 = (pEntProjOwner->super_CPlaceable).m_pMat;
    }
    CMatrix::operator=((CMatrix *)local_f0,pCVar11);
    iVar13 = 0;
    uVar16 = 2;
    uVar27 = 0x3f400000;
    local_c0 = fVar22;
    local_bc = fVar23;
    local_b8 = fVar25;
  }
  lVar12 = 0;
  ppAddress = &gaProjectileInfo[0x1f].m_fxSystem;
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_32
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPhysical * physical@[???] */
    lVar15 = lVar5;
    ppAddress = ppAddress + 1;
    if (0x1f < lVar12) break;
    lVar12 = lVar12 + 1;
    lVar5 = lVar15 + 0x38;
  } while ((&gaProjectileInfo[0].m_bProjectileActive)[lVar15] != false);
  if ((int)(lVar15 + 0x38) == 0x738) goto LAB_007febfc;
  switch(ProjType - WEAPONTYPE_GRENADE) {
  case WEAPONTYPE_UNARMED:
  case WEAPONTYPE_BRASSKNUCKLE:
  case WEAPONTYPE_GOLFCLUB:
  case WEAPONTYPE_PISTOL_SILENCED:
    pFVar8 = CObject::operator_new(0x1f8);
    pCVar7 = CWeaponInfo::GetWeaponInfo(ProjType,'\x01');
    CProjectile::CProjectile((CProjectile *)pFVar8,pCVar7->m_modelId);
    *ppAddress = pFVar8;
    pFVar18 = (FxSystem_c *)0x0;
    if (pFVar8 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_32_1 - Disjoint
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      this_00 = CModelInfo::ms_modelInfoPtrs[*(short *)((long)&(pFVar8->m_offsetMat).right.z + 2)]->
                m_pColModel;
      pCVar17 = this_00->m_pColData;
      if (pCVar17 == (CCollisionData *)0x0) {
        CColModel::AllocateData(this_00,1,0,0,0,0,false);
        fVar22 = (this_00->super_CBoundingBox).m_sphereBound.m_fRadius;
        this = this_00->m_pColData->m_pSphereArray;
      }
      else {
        if ((pCVar17->m_nNoOfSpheres != 0) || (pCVar17->m_pSphereArray != (CColSphere *)0x0))
        goto switchD_007feb40_caseD_6;
        pCVar17->m_nNoOfSpheres = 1;
        this = CMemoryMgr::Malloc(0x14);
        pCVar17->m_pSphereArray = this;
        fVar22 = (this_00->super_CBoundingBox).m_sphereBound.m_fRadius;
      }
      CColSphere::Set(this,fVar22 * 0.75,&(this_00->super_CBoundingBox).m_sphereBound.m_vecCentre,
                      '8','\0',0xff);
      goto switchD_007feb40_caseD_6;
    }
    break;
  case WEAPONTYPE_NIGHTSTICK:
  case WEAPONTYPE_KNIFE:
    pFVar18 = CObject::operator_new(0x1f8);
    WeaponType = ProjType;
    goto LAB_007febe4;
  case WEAPONTYPE_BASEBALLBAT:
    pFVar18 = CObject::operator_new(0x1f8);
    WeaponType = WEAPONTYPE_FREEFALL_BOMB;
LAB_007febe4:
    pCVar7 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
                    /* Begin: inline int32 GetModelId(CWeaponInfo * this) */
    CProjectile::CProjectile((CProjectile *)pFVar18,pCVar7->m_modelId);
    *ppAddress = pFVar18;
    break;
  case WEAPONTYPE_EXTINGUISHER:
    pFVar8 = CObject::operator_new(0x1f8);
    CProjectile::CProjectile((CProjectile *)pFVar8,(uint)MI_FLARE);
    *ppAddress = pFVar8;
    pFVar18 = (FxSystem_c *)0x0;
    if (pFVar8 == (FxSystem_c *)0x0) break;
                    /* Begin: inline void SetAirResistance(CPhysical * this, float fAirResistance)
                        */
    *(undefined4 *)
     ((long)&(pFVar8->m_FireAudioEntity).super_CAEAudioEntity.ScratchSound.m_pAudioEntity + 4) =
         0x3f666666;
  default:
switchD_007feb40_caseD_6:
    pFVar18 = *ppAddress;
  }
  if (pFVar18 == (FxSystem_c *)0x0) {
LAB_007febfc:
    bVar6 = false;
  }
  else {
    ppCVar19 = (CEntity **)((long)&gaProjectileInfo[0].m_pEntProjectileOwner + lVar15);
    *ppCVar19 = pEntProjOwner;
    *(eWeaponType *)((long)&gaProjectileInfo[0].m_eProjectileType + lVar15) = ProjType;
    CEntity::RegisterReference(pEntProjOwner,ppCVar19);
    CPlaceable::SetMatrix((CPlaceable *)*ppAddress,(CMatrix *)local_f0);
    pFVar18 = *ppAddress;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    *(RwReal *)&pFVar18->m_playStatus = unaff_s10;
    pFVar18->m_currTime = unaff_s11;
    pFVar18->m_distToCam = unaff_s13;
    ((*ppAddress)->m_offsetMat).pad3 = ((*ppAddress)->m_offsetMat).pad3 & 0xfffffffd | uVar16;
    pFVar18 = *ppAddress;
    *(int *)((long)&gaProjectileInfo[0].m_fTimeExpires + lVar15) = unaff_w26;
    *(undefined4 *)&(pFVar18->m_FireAudioEntity).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity
         = uVar27;
    if (iVar13 == 5) {
      pFVar18 = *ppAddress;
      pFVar18[1].m_loopInterval = 1.9394677e-38;
      pFVar18[1].m_velAdd.x = 0.0;
    }
    ppCVar19 = (CEntity **)((long)&gaProjectileInfo[0].m_pTargetEntity + lVar15);
    *ppCVar19 = pTargetEntity;
    if (pTargetEntity != (CEntity *)0x0) {
      CEntity::RegisterReference(pTargetEntity,ppCVar19);
    }
    pFVar18 = *ppAddress;
    (&gaProjectileInfo[0].m_bProjectileActive)[lVar15] = true;
    CWorld::Add((CEntity *)pFVar18);
    CEntity::RegisterReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    pFVar18 = *ppAddress;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &((CPlaceable *)&pFVar18->super_ListItem_c)->m_transform;
    if ((CMatrix *)pFVar18->m_parentMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&((CMatrix *)pFVar18->m_parentMat)->tx;
    }
    *(RwReal *)((long)&gaProjectileInfo[0].OldCoors.super_RwV3d.z + lVar15) =
         (pCVar2->m_translate).super_RwV3d.z;
    *(undefined8 *)((long)&gaProjectileInfo[0].OldCoors.super_RwV3d.x + lVar15) =
         *(undefined8 *)&(pCVar2->m_translate).super_RwV3d;
    if (ProjType == WEAPONTYPE_TEARGAS) {
                    /* Begin: lexical_block_32_6
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: RwV3d offset@[???] */
      local_100.z = 0.0;
      local_100.x = 0.0;
      local_100.y = 0.0;
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      if (pFVar18->m_pEntity != (CEntity *)0x0) {
        pFVar18 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"teargasAD",&local_100,
                             (RwMatrix *)
                             ((long)*(void **)&(pFVar18->m_pEntity->super_CPlaceable).m_transform.
                                               m_translate.super_RwV3d + 0x20),'\0');
        *(FxSystem_c **)((long)&gaProjectileInfo[0].m_fxSystem + lVar15) = pFVar18;
        if (pFVar18 != (FxSystem_c *)0x0) {
          FxSystem_c::Play(pFVar18);
        }
      }
      pFVar18 = *ppAddress;
    }
                    /* Begin: inline void SetUsesCollisionRecords(CPhysical * this, bool
                       bUsesCollRecords) */
    uVar16 = (pFVar18->m_offsetMat).pad3;
    *(CEntity **)&pFVar18[1].m_offsetMat.up.x = pEntProjOwner;
    (pFVar18->m_offsetMat).pad3 = uVar16 | 0x10000000;
    if (((pEntProjOwner != (CEntity *)0x0) &&
        (((bVar1 = (byte)pEntProjOwner->m_info & 7, bVar1 == 2 || (bVar1 == 3)) || (bVar1 == 4))))
       && (pEntProjOwner[4].super_CPlaceable._vptr_CPlaceable == (_func_int **)0x0)) {
      pEntProjOwner[4].super_CPlaceable._vptr_CPlaceable = (_func_int **)pEntProjOwner;
    }
    if (ProjType == WEAPONTYPE_ROCKET_HS) {
                    /* Begin: lexical_block_32_9
                       Unresolved local var: Int32 Blip@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
      iVar13 = (int)((long)*ppAddress - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
      nIndex = CRadar::SetEntityBlip
                         (BLIPTYPE_OBJECT,
                          (uint)CPools::ms_pObjectPool->m_aFlags[iVar13 * -0xf0f0f0f] |
                          iVar13 * -0xf0f0f00,0xff0000ff,BLIPDISPLAY_BLIPONLY,(Char *)"CODEPRJ");
      CRadar::ChangeBlipScale(nIndex,1);
      pCVar9 = FindPlayerPed(-1);
      if ((pCVar9 == (CPlayerPed *)pEntProjOwner) ||
         (pCVar10 = FindPlayerVehicle(-1,false), pCVar10 == (CVehicle *)pEntProjOwner)) {
        nNewColour = 0xffffffff;
      }
      else {
        nNewColour = 0xff0000ff;
      }
      CRadar::ChangeBlipColour(nIndex,nNewColour);
    }
    CAudioEngine::ReportWeaponEvent(&AudioEngine,0x94,ProjType,(CPhysical *)*ppAddress);
    bVar6 = true;
  }
  CMatrix::~CMatrix((CMatrix *)local_f0);
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe51c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7fe51c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7fe51c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fe51c` | **COPY** | `(unique, 0x100013f0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x7fe550` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer subtraction |
| 5 | `0x7fe570` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7fe574` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7fe574` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7fe57c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 9 | `0x7fe580` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x7fe584` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7fe59c` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x7fe59c` | **COPY** | `(unique, 0x1000141c, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7fe59c` | **COPY** | `(unique, 0x1000145c, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 14 | `0x7fe59c` | **COPY** | `(unique, 0x10001474, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 15 | `0x7fe59c` | **COPY** | `(unique, 0x1000148c, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 16 | `0x7fe5b8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 17 | `0x7fe5bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7fe5c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7fe5c0` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fe5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000558, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fe5c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| 22 | `0x7fe5c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 23 | `0x7fe5cc` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7fe5d0` | **CBRANCH** | `` | `(ram, 0x7fe5d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7fe5d0` | **COPY** | `(unique, 0x1000142c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x7fe5d0` | **COPY** | `(unique, 0x10001430, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fe5d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 28 | `0x7fe5d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000142c, 4), (unique, 0x10001430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7fe5d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7fe5dc` | **CBRANCH** | `` | `(ram, 0x7fe5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7fe5dc` | **COPY** | `(unique, 0x10001434, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 32 | `0x7fe5dc` | **COPY** | `(unique, 0x10001438, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x7fe5e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x7fe5e0` | **CBRANCH** | `` | `(ram, 0x7fe7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7fe5e0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10001434, 4), (unique, 0x10001438, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7fe5e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x7fe5e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x7fe5e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fe5e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fe5e8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 41 | `0x7fe5ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 42 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fe5ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fe5ec` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fe5ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fe5ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fe5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fe5f4` | **BRANCH** | `` | `(ram, 0x7fe7d8, 1)` | Unconditional jump to target address |
| 61 | `0x7fe600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 62 | `0x7fe604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7fe604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fe608` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7fe618` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 66 | `0x7fe618` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000428, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7fe618` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c6, 8)` | Load value from memory address |
| 68 | `0x7fe618` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(const, 0x0, 8), (const, 0x86509c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7fe618` | **CAST** | `(unique, 0x100014c6, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 70 | `0x7fe624` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000373, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7fe624` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7fe624` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 73 | `0x7fe624` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 74 | `0x7fe624` | **BOOL_NEGATE** | `(unique, 0x10000373, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 75 | `0x7fe628` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100014ce, 1), (const, 0x7, 1)` | Bitwise AND |
| 76 | `0x7fe628` | **CAST** | `(unique, 0x100014ce, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 77 | `0x7fe62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 78 | `0x7fe630` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x3b200, 4)` | Integer addition |
| 79 | `0x7fe634` | **CBRANCH** | `` | `(ram, 0x7fe8b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7fe638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 81 | `0x7fe63c` | **CBRANCH** | `` | `(ram, 0x7fe918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7fe640` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x7fe640` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7fe640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7fe644` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x7fe644` | **CBRANCH** | `` | `(ram, 0x7fe660, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7fe64c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100014ff, 8)` | Direct function call |
| 88 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fe64c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fe64c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7fe64c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7fe64c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7fe64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7fe64c` | **PTRSUB** | `(unique, 0x100014ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7fe650` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x7fe650` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7fe650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000590, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7fe654` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7fe654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7fe658` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 108 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7fe658` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fe658` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fe658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fe658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7fe658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7fe65c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x7fe65c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7fe65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7fe660` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7fe660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7fe660` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7fe660` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7fe660` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7fe660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7fe660` | **PTRSUB** | `(unique, 0x10001507, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7fe660` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001507, 8)` | Type cast without changing bit representation |
| 140 | `0x7fe664` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7fe664` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7fe664` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7fe664` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fe664` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7fe664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fe670` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100010a0, 8)` | Load value from memory address |
| 155 | `0x7fe670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x7fe670` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7fe670` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7fe670` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7fe670` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7fe670` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7fe670` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7fe670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7fe670` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(unique, 0x100005f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7fe670` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10000cd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7fe670` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(unique, 0x10000ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7fe670` | **PTRSUB** | `(unique, 0x10001260, 8)` | `(unique, 0x100010a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7fe670` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001260, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7fe674` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x7fe674` | **PTRADD** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7fe674` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7fe674` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7fe674` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x10000cf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7fe674` | **PTRSUB** | `(unique, 0x10001270, 8)` | `(unique, 0x100010b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7fe674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7fe678` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x7fe67c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 177 | `0x7fe67c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x7fe680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 179 | `0x7fe680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x7fe684` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 181 | `0x7fe688` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 182 | `0x7fe68c` | **BRANCH** | `` | `(ram, 0x7feab0, 1)` | Unconditional jump to target address |
| 183 | `0x7fe68c` | **COPY** | `(unique, 0x10001464, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 184 | `0x7fe68c` | **COPY** | `(unique, 0x1000147c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 185 | `0x7fe68c` | **COPY** | `(unique, 0x10001494, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 186 | `0x7fe6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x7fe6ac` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7fe6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000618, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7fe6b4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 190 | `0x7fe6b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| 191 | `0x7fe6b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 192 | `0x7fe6c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e20, 4)` | Integer addition |
| 193 | `0x7fe6c4` | **CBRANCH** | `` | `(ram, 0x7fe6c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7fe6c4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x7fe6c4` | **COPY** | `(unique, 0x1000143c, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 196 | `0x7fe6c4` | **COPY** | `(unique, 0x10001440, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 197 | `0x7fe6c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x7fe6c8` | **CBRANCH** | `` | `(ram, 0x7fe988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x7fe6c8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000143c, 4), (unique, 0x10001440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7fe6cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x7fe6cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x7fe6cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7fe6cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7fe6d0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 205 | `0x7fe6d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 206 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7fe6d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7fe6d4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7fe6d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7fe6d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7fe6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7fe6dc` | **BRANCH** | `` | `(ram, 0x7fe98c, 1)` | Unconditional jump to target address |
| 225 | `0x7fe700` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 226 | `0x7fe704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x7fe704` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7fe704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000638, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7fe708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| 230 | `0x7fe708` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 231 | `0x7fe70c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 232 | `0x7fe710` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 233 | `0x7fe710` | **CBRANCH** | `` | `(ram, 0x7fe714, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7fe710` | **COPY** | `(unique, 0x10001444, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 235 | `0x7fe710` | **COPY** | `(unique, 0x10001448, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 236 | `0x7fe714` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x7fe714` | **CBRANCH** | `` | `(ram, 0x7fea08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7fe714` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10001444, 4), (unique, 0x10001448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7fe718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 240 | `0x7fe718` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 241 | `0x7fe718` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7fe718` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7fe71c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 244 | `0x7fe720` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 245 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7fe720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7fe720` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7fe720` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7fe720` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7fe720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7fe728` | **BRANCH** | `` | `(ram, 0x7fea0c, 1)` | Unconditional jump to target address |
| 264 | `0x7fe734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x7fe734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7fe73c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1e8480, 4)` | Direct copy/assignment of a value |
| 267 | `0x7fe740` | **BRANCH** | `` | `(ram, 0x7fe768, 1)` | Unconditional jump to target address |
| 268 | `0x7fe754` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 269 | `0x7fe754` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x986306, 2)` | Zero-extend integer to a larger bit-width |
| 270 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7fe754` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7fe754` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7fe754` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7fe754` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7fe754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7fe760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x7fe760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7fe764` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 288 | `0x7fe768` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7fe768` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7fe768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7fe768` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7fe768` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7fe768` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7fe768` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7fe76c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100014b4, 1), (const, 0x7, 1)` | Bitwise AND |
| 306 | `0x7fe76c` | **CAST** | `(unique, 0x100014b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 307 | `0x7fe770` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 308 | `0x7fe778` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x7fe780` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x7fe784` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x7fe788` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100014b5, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 312 | `0x7fe788` | **CBRANCH** | `` | `(ram, 0x7fe794, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x7fe788` | **CAST** | `(unique, 0x100014b5, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 314 | `0x7fe78c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100010c8, 8)` | Load value from memory address |
| 315 | `0x7fe78c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x7fe78c` | **PTRADD** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7fe78c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7fe78c` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7fe78c` | **PTRADD** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x7fe78c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7fe78c` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7fe78c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000670, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7fe78c` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7fe78c` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x10000d18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7fe78c` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x10000d28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7fe78c` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(unique, 0x100010d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7fe78c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7fe790` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x7fe790` | **PTRADD** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7fe790` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7fe790` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7fe790` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(unique, 0x10000d38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7fe790` | **PTRSUB** | `(unique, 0x10001290, 8)` | `(unique, 0x100010e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7fe790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7fe794` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x7fe794` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7fe794` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7fe794` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7fe794` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7fe794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7fe798` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer addition |
| 342 | `0x7fe79c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 343 | `0x7fe79c` | **CBRANCH** | `` | `(ram, 0x7fe7b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7fe7a4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100014b6, 8)` | Direct function call |
| 345 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7fe7a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7fe7a4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7fe7a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7fe7a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7fe7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7fe7a4` | **PTRSUB** | `(unique, 0x100014b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x7fe7a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x7fe7a8` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7fe7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7fe7ac` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7fe7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7fe7b0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 367 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7fe7b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7fe7b0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7fe7b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7fe7b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7fe7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7fe7b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x7fe7b4` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7fe7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7fe7b8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7fe7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7fe7b8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7fe7b8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7fe7b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7fe7b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7fe7b8` | **PTRSUB** | `(unique, 0x100014be, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7fe7b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014be, 8)` | Type cast without changing bit representation |
| 403 | `0x7fe7bc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 404 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7fe7bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7fe7bc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7fe7bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7fe7bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7fe7bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7fe7c0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x7fe7c4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 421 | `0x7fe7d0` | **BRANCH** | `` | `(ram, 0x7feadc, 1)` | Unconditional jump to target address |
| 422 | `0x7fe7d0` | **COPY** | `(unique, 0x10001420, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 423 | `0x7fe7d0` | **COPY** | `(unique, 0x10001460, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 424 | `0x7fe7d0` | **COPY** | `(unique, 0x10001478, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 425 | `0x7fe7d0` | **COPY** | `(unique, 0x10001490, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 426 | `0x7fe7d4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x7fe7d4` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7fe7d4` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7fe7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d68, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7fe7d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x7fe7d8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7fe7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7fe7d8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7fe7d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7fe7d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7fe7d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7fe7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7fe7dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001543, 1), (const, 0x7, 1)` | Bitwise AND |
| 452 | `0x7fe7dc` | **CAST** | `(unique, 0x10001543, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 453 | `0x7fe7e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 454 | `0x7fe7e4` | **CBRANCH** | `` | `(ram, 0x7fe7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 455 | `0x7fe7f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 456 | `0x7fe7f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 457 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7fe7f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7fe7f4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7fe7f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7fe7f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7fe7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7fe7fc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7fe7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7fe7fc` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7fe7fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7fe7fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7fe7fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x7fe7fc` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7fe7fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001544, 8)` | Type cast without changing bit representation |
| 496 | `0x7fe80c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100013f0, 4), (const, 0x7d0, 4)` | Integer addition |
| 497 | `0x7fe810` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 498 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7fe810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7fe810` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7fe810` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7fe810` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7fe810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7fe814` | **PTRSUB** | `(unique, 0x1000154c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7fe814` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000154c, 8)` | Type cast without changing bit representation |
| 518 | `0x7fe81c` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5140, 4)` | Direct function call |
| 519 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7fe81c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7fe81c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7fe81c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7fe81c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7fe81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7fe824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 538 | `0x7fe830` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 539 | `0x7fe83c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 540 | `0x7fe848` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 541 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7fe848` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7fe848` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7fe848` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7fe848` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7fe848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7fe84c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 560 | `0x7fe854` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 561 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7fe854` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7fe854` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7fe854` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7fe854` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7fe854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7fe860` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 580 | `0x7fe860` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7fe864` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 582 | `0x7fe868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 583 | `0x7fe868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 584 | `0x7fe86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x195, 2)` | Integer equality comparison (==) |
| 585 | `0x7fe870` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 586 | `0x7fe874` | **CBRANCH** | `` | `(ram, 0x7fe88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x7fe878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 588 | `0x7fe878` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 589 | `0x7fe878` | **PTRADD** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x7fe878` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7fe878` | **PTRADD** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x7fe878` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7fe878` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000738, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7fe878` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000750, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7fe878` | **PTRSUB** | `(unique, 0x100010f8, 8)` | `(unique, 0x10000d78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7fe878` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7fe878` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(unique, 0x100010f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7fe878` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x10001108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7fe878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7fe878` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7fe87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001118, 8)` | Load value from memory address |
| 602 | `0x7fe87c` | **PTRADD** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x7fe87c` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7fe87c` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7fe87c` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7fe87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000768, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7fe87c` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(unique, 0x10000d98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7fe880` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 609 | `0x7fe884` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 610 | `0x7fe888` | **BRANCH** | `` | `(ram, 0x7fe894, 1)` | Unconditional jump to target address |
| 611 | `0x7fe890` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 612 | `0x7fe894` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7fe894` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7fe894` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7fe898` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 616 | `0x7fe89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 617 | `0x7fe8a0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 618 | `0x7fe8a4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 619 | `0x7fe8a8` | **CBRANCH** | `` | `(ram, 0x7fe8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 620 | `0x7fe8a8` | **COPY** | `(unique, 0x1000144c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 621 | `0x7fe8a8` | **COPY** | `(unique, 0x10001450, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 622 | `0x7fe8ac` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 623 | `0x7fe8ac` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(unique, 0x1000144c, 4), (unique, 0x10001450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7fe8b0` | **BRANCH** | `` | `(ram, 0x7feadc, 1)` | Unconditional jump to target address |
| 625 | `0x7fe8b0` | **COPY** | `(unique, 0x10001424, 4)` | `(unique, 0x100002d4, 4)` | Direct copy/assignment of a value |
| 626 | `0x7fe8b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100014cf, 8)` | Direct function call |
| 627 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7fe8b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7fe8b8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7fe8b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7fe8b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7fe8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7fe8b8` | **CAST** | `(unique, 0x100014cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 644 | `0x7fe8bc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 645 | `0x7fe8bc` | **CBRANCH** | `` | `(ram, 0x7fe918, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 646 | `0x7fe8cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 647 | `0x7fe8d8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7fe8d8` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x10000458, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7fe8d8` | **PTRADD** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000b50, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x7fe8dc` | **PTRSUB** | `(unique, 0x10001368, 8)` | `(unique, 0x10000da8, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7fe8dc` | **PTRSUB** | `(unique, 0x10001370, 8)` | `(unique, 0x10001368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7fe8dc` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(unique, 0x10001370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7fe8dc` | **PTRSUB** | `(unique, 0x10001380, 8)` | `(unique, 0x10000da8, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7fe8dc` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(unique, 0x10001380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7fe8dc` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(unique, 0x10001388, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7fe8dc` | **PIECE** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003c3, 4), (unique, 0x100003bf, 4)` | Concatenate two values into a larger one |
| 657 | `0x7fe8dc` | **LOAD** | `(unique, 0x100003bf, 4)` | `(const, 0x1b1, 4), (unique, 0x10001378, 8)` | Load value from memory address |
| 658 | `0x7fe8dc` | **LOAD** | `(unique, 0x100003c3, 4)` | `(const, 0x1b1, 4), (unique, 0x10001390, 8)` | Load value from memory address |
| 659 | `0x7fe8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c0, 8)` | Load value from memory address |
| 660 | `0x7fe8e0` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x7fe8e0` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000488, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7fe8e0` | **PTRADD** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000b68, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x7fe8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db8, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7fe8e0` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x7fe8e0` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(unique, 0x10001128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7fe8e4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7fe8e4` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000468, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7fe8e4` | **PTRADD** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000b80, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x7fe8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dc8, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7fe8e8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7fe8e8` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000498, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7fe8e8` | **PTRADD** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000b98, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x7fe8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dd8, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7fe8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 675 | `0x7fe8f0` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7fe8f0` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x100004a8, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7fe8f0` | **PTRADD** | `(unique, 0x10000de8, 8)` | `(unique, 0x10000bb0, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x7fe8f0` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000de8, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7fe8f0` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7fe8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7fe8f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 682 | `0x7fe8f4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7fe8f4` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(unique, 0x100004b8, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7fe8f4` | **PTRADD** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000bc8, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x7fe8f4` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000e00, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7fe8f4` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7fe8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x7fe8fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 689 | `0x7fe8fc` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x7fe8fc` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000478, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7fe8fc` | **PTRADD** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000be0, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x7fe8fc` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x10000e18, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7fe8fc` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7fe8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7fe908` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 696 | `0x7fe908` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 697 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100003bf, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48f00, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7fe908` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7fe908` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7fe908` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7fe908` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7fe908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7fe90c` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x7fe914` | **BRANCH** | `` | `(ram, 0x7fe978, 1)` | Unconditional jump to target address |
| 710 | `0x7fe914` | **COPY** | `(unique, 0x10001470, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 711 | `0x7fe914` | **COPY** | `(unique, 0x10001488, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 712 | `0x7fe914` | **COPY** | `(unique, 0x100014a0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 713 | `0x7fe918` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 714 | `0x7fe918` | **CBRANCH** | `` | `(ram, 0x7fea88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 715 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7fe918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7fe918` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7fe918` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7fe918` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7fe918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7fe91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 732 | `0x7fe91c` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7fe91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7fe928` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7fe928` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7fe928` | **PTRSUB** | `(unique, 0x100013a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7fe928` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0x100013a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7fe928` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 739 | `0x7fe928` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a0, 8)` | Load value from memory address |
| 740 | `0x7fe928` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b0, 8)` | Load value from memory address |
| 741 | `0x7fe92c` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7fe92c` | **PTRADD** | `(unique, 0x100014d7, 8)` | `(unique, 0x10000e38, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x7fe92c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014d7, 8)` | Type cast without changing bit representation |
| 744 | `0x7fe934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 745 | `0x7fe934` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7fe934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7fe938` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 748 | `0x7fe938` | **CBRANCH** | `` | `(ram, 0x7fe954, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 749 | `0x7fe940` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100014df, 8)` | Direct function call |
| 750 | `0x7fe940` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7fe940` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7fe940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7fe940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7fe940` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7fe940` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7fe940` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7fe940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7fe940` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 759 | `0x7fe944` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x7fe944` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7fe944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7fe948` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7fe948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7fe94c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 765 | `0x7fe94c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7fe94c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7fe94c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7fe94c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7fe94c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7fe94c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7fe94c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7fe94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7fe950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 774 | `0x7fe950` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x7fe950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000808, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x7fe954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x7fe954` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7fe954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7fe954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7fe954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7fe954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7fe954` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7fe954` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7fe954` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7fe954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7fe954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x7fe958` | **PTRSUB** | `(unique, 0x100014e7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x7fe958` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014e7, 8)` | Type cast without changing bit representation |
| 789 | `0x7fe964` | **PTRSUB** | `(unique, 0x100013b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7fe964` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7fe964` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 792 | `0x7fe964` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b8, 8)` | Load value from memory address |
| 793 | `0x7fe964` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100013c0, 8)` | Load value from memory address |
| 794 | `0x7fe96c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 795 | `0x7fe96c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x7fe96c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x7fe96c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x7fe96c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7fe96c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7fe96c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7fe96c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7fe96c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7fe96c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7fe96c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7fe96c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7fe96c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7fe96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7fe974` | **COPY** | `(unique, 0x1000146c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 809 | `0x7fe974` | **COPY** | `(unique, 0x10001484, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 810 | `0x7fe974` | **COPY** | `(unique, 0x1000149c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 811 | `0x7fe988` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x7fe988` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7fe988` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7fe988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e68, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x7fe98c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7fe98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7fe98c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7fe98c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7fe98c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7fe98c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7fe98c` | **PTRSUB** | `(unique, 0x10001533, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7fe98c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001533, 8)` | Type cast without changing bit representation |
| 836 | `0x7fe99c` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 837 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7fe99c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7fe99c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7fe99c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7fe99c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7fe99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7fe9a0` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x7fe9a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000153b, 8)` | Type cast without changing bit representation |
| 857 | `0x7fe9a8` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5160, 4)` | Direct function call |
| 858 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7fe9a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7fe9a8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7fe9a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7fe9a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7fe9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7fe9b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 877 | `0x7fe9bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 878 | `0x7fe9c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 879 | `0x7fe9d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 880 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7fe9d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7fe9d4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7fe9d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7fe9d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7fe9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7fe9d8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 899 | `0x7fe9d8` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 900 | `0x7fe9e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 901 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7fe9e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7fe9e0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7fe9e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7fe9e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7fe9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7fe9ec` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 920 | `0x7fe9f0` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 921 | `0x7fe9f4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 922 | `0x7fe9f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 923 | `0x7fe9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 924 | `0x7fe9fc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 925 | `0x7fea00` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 926 | `0x7fea04` | **BRANCH** | `` | `(ram, 0x7feadc, 1)` | Unconditional jump to target address |
| 927 | `0x7fea08` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 928 | `0x7fea08` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x7fea08` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000848, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7fea08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e78, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x7fea0c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7fea0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7fea0c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7fea0c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7fea0c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7fea0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7fea0c` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x7fea0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001523, 8)` | Type cast without changing bit representation |
| 952 | `0x7fea1c` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 953 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7fea1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7fea1c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7fea1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7fea1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7fea1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7fea20` | **PTRSUB** | `(unique, 0x1000152b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x7fea20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000152b, 8)` | Type cast without changing bit representation |
| 973 | `0x7fea28` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5160, 4)` | Direct function call |
| 974 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7fea28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7fea28` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7fea28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7fea28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7fea28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7fea30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 993 | `0x7fea3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 994 | `0x7fea48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 995 | `0x7fea54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 996 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7fea54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7fea54` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7fea54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7fea54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7fea54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7fea58` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1015 | `0x7fea58` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1016 | `0x7fea60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 1017 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7fea60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7fea60` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7fea60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7fea60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7fea60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7fea6c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1036 | `0x7fea70` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1037 | `0x7fea74` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1038 | `0x7fea78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1039 | `0x7fea78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 1040 | `0x7fea7c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1041 | `0x7fea80` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 1042 | `0x7fea84` | **BRANCH** | `` | `(ram, 0x7feadc, 1)` | Unconditional jump to target address |
| 1043 | `0x7fea88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1044 | `0x7fea88` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x7fea88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000868, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7fea8c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1047 | `0x7fea8c` | **CBRANCH** | `` | `(ram, 0x7feaa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x7fea94` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100014ef, 8)` | Direct function call |
| 1049 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7fea94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7fea94` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7fea94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7fea94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7fea94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7fea94` | **PTRSUB** | `(unique, 0x100014ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1066 | `0x7fea98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1067 | `0x7fea98` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x7fea98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000878, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x7fea9c` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x7fea9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000888, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x7feaa0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1072 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7feaa0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7feaa0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7feaa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7feaa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7feaa4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1089 | `0x7feaa4` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x7feaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000898, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x7feaa8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7feaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7feaa8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7feaa8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7feaa8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7feaa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7feaa8` | **PTRSUB** | `(unique, 0x100014f7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x7feaa8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014f7, 8)` | Type cast without changing bit representation |
| 1110 | `0x7feaac` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1111 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7feaac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7feaac` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7feaac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7feaac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7feaac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7feaac` | **COPY** | `(unique, 0x10001468, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1128 | `0x7feaac` | **COPY** | `(unique, 0x10001480, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1129 | `0x7feaac` | **COPY** | `(unique, 0x10001498, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1130 | `0x7feab0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001464, 4), (unique, 0x10001468, 4), (unique, 0x1000146c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000147c, 4), (unique, 0x10001480, 4), (unique, 0x10001484...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001494, 4), (unique, 0x10001498, 4), (unique, 0x1000149c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7feab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7feab0` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7feab0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7feab0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7feab0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7feab0` | **PTRSUB** | `(unique, 0x1000150f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7feab0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000150f, 8)` | Type cast without changing bit representation |
| 1149 | `0x7feab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x7feabc` | **INT_LEFT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x100003c7, 8), (const, 0x20, 4)` | Left bit shift |
| 1151 | `0x7feabc` | **INT_ZEXT** | `(unique, 0x100003c7, 8)` | `(unique, 0x10001517, 4)` | Zero-extend integer to a larger bit-width |
| 1152 | `0x7feabc` | **CAST** | `(unique, 0x10001517, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 1153 | `0x7feac0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1154 | `0x7feac4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x1000151b, 8)` | Direct function call |
| 1155 | `0x7feac4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1156 | `0x7feac4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1157 | `0x7feac4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1158 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7feac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7feac4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7feac4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7feac4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7feac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7feac4` | **CAST** | `(unique, 0x1000151b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1177 | `0x7fead4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1178 | `0x7fead8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1179 | `0x7fead8` | **COPY** | `(unique, 0x10001428, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1180 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000141c, 4), (unique, 0x10001420, 4), (unique, 0x10001424...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000145c, 4), (unique, 0x10001460, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10001474, 4), (unique, 0x10001478, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000148c, 4), (unique, 0x10001490, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7feadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7feadc` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7feadc` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7feadc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7feadc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7feadc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7feaec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1206 | `0x7feaf0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1207 | `0x7feaf4` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x7feaf4` | **PTRADD** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000550, 8), (const, 0x1f, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x7feaf4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100008c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7feaf4` | **COPY** | `(unique, 0x10001404, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1211 | `0x7feaf8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7feaf8` | **MULTIEQUAL** | `(unique, 0x10001414, 8)` | `(unique, 0x10001404, 8), (unique, 0x1000140c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7feaf8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7feaf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x7feaf8` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10001414, 8)` | Direct copy/assignment of a value |
| 1216 | `0x7feb00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 1217 | `0x7feb04` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1f, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1218 | `0x7feb04` | **CBRANCH** | `` | `(ram, 0x7feb1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x7feb0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1220 | `0x7feb0c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x7feb0c` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000500, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x7feb0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x7feb10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1224 | `0x7feb18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1225 | `0x7feb18` | **CBRANCH** | `` | `(ram, 0x7feaf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x7feb18` | **COPY** | `(unique, 0x1000140c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1227 | `0x7feb1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x738, 4)` | Integer equality comparison (==) |
| 1228 | `0x7feb1c` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1229 | `0x7feb20` | **CBRANCH** | `` | `(ram, 0x7febfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x7feb40` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 1231 | `0x7feb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 1232 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7feb48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7feb48` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7feb48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7feb48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7feb48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7feb58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1251 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7feb58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7feb58` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7feb58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7feb58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7feb58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7feb5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1270 | `0x7feb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x7feb64` | **CALL** | `` | `(ram, 0x32a5d0, 8), (unique, 0x10001574, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1272 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7feb64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7feb64` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7feb64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7feb64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7feb64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7feb64` | **CAST** | `(unique, 0x10001574, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1291 | `0x7feb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1292 | `0x7feb68` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7feb68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7feb68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7feb68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7feb6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1297 | `0x7feb6c` | **CBRANCH** | `` | `(ram, 0x7fec84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x7feb6c` | **COPY** | `(unique, 0x10000420, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1299 | `0x7feb74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1300 | `0x7feb74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1301 | `0x7feb74` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x7feb74` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0x10000ea8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x7feb74` | **PTRSUB** | `(unique, 0x100012e0, 8)` | `(unique, 0x10001170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x7feb74` | **INT_ADD** | `(unique, 0x10001584, 8)` | `(unique, 0x1000157c, 8), (const, 0x2, 8)` | Integer addition |
| 1305 | `0x7feb74` | **CAST** | `(unique, 0x1000157c, 8)` | `(unique, 0x100012e0, 8)` | Type cast without changing bit representation |
| 1306 | `0x7feb74` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001584, 8)` | Type cast without changing bit representation |
| 1307 | `0x7feb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1308 | `0x7feb7c` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x7feb7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000448, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x7feb80` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1311 | `0x7feb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x7feb84` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1313 | `0x7feb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x7feb88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1315 | `0x7feb88` | **CBRANCH** | `` | `(ram, 0x7fec38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x7feb8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000900, 8)` | Load value from memory address |
| 1317 | `0x7feb8c` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x7feb90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1319 | `0x7feb90` | **CBRANCH** | `` | `(ram, 0x7fec80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1320 | `0x7feb94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1321 | `0x7feb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x7feb98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1323 | `0x7feb98` | **CBRANCH** | `` | `(ram, 0x7fec80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x7feba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000910, 8), (const, 0x1, 2)` | Store value to memory address |
| 1325 | `0x7feba4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7feba4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7feba4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7feba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7feba4` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x7feba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x14, 8)` | Direct function call |
| 1331 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7feba8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7feba8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7feba8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7feba8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7feba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7febac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1350 | `0x7febac` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7febac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7febac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7febac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7febac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x7febb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1356 | `0x7febb0` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x7febb0` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000920, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x7febb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x7febb4` | **BRANCH** | `` | `(ram, 0x7fec64, 1)` | Unconditional jump to target address |
| 1360 | `0x7febbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 1361 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7febbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7febbc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7febbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7febbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7febbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7febcc` | **BRANCH** | `` | `(ram, 0x7febe4, 1)` | Unconditional jump to target address |
| 1380 | `0x7febcc` | **COPY** | `(unique, 0x10001458, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 1381 | `0x7febd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 1382 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7febd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7febd4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7febd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7febd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7febd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7febdc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 1401 | `0x7febe0` | **COPY** | `(unique, 0x10001454, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1402 | `0x7febe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 1403 | `0x7febe4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7febe4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10001454, 4), (unique, 0x10001458, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x7febe4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7febe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x7febe4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7febe4` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x7febe4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7febe4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x7febe4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7febe4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x7febe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7febe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x7febe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1442 | `0x7febe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x7febf0` | **CALL** | `` | `(ram, 0x32a5d0, 8), (unique, 0x1000156c, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1444 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7febf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7febf0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7febf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7febf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7febf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7febf0` | **CAST** | `(unique, 0x1000156c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1463 | `0x7febf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 1464 | `0x7febf4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7febf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7febf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7febf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7febf8` | **INT_EQUAL** | `(unique, 0x100003cf, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1469 | `0x7febf8` | **CBRANCH** | `` | `(ram, 0x7fec88, 1), (unique, 0x100003cf, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003d0, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003dc, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003f0, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003f4, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003f8, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x100003fc, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x10000400, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x10000404, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x1000040c, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x7febf8` | **MULTIEQUAL** | `(unique, 0x10000414, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x7febf8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x7febf8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x7febf8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x7febf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x7febf8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x10000418, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (unique, 0x100003d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x100003dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x100003e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x100003e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x100003f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x100003f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x100003fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000404, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000408, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x1000040c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x7febfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x7febfc` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1504 | `0x7febfc` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x7febfc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x7febfc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x7febfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x7fec00` | **BRANCH** | `` | `(ram, 0x7feeb8, 1)` | Unconditional jump to target address |
| 1509 | `0x7fec08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 1510 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7fec08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7fec08` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7fec08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7fec08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7fec08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7fec1c` | **CALL** | `` | `(ram, 0x32a5d0, 8), (unique, 0x10001554, 8), (register, 0x4008, 4)` | Direct function call |
| 1529 | `0x7fec1c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x986306, 2)` | Zero-extend integer to a larger bit-width |
| 1530 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7fec1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7fec1c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7fec1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7fec1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7fec1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7fec1c` | **CAST** | `(unique, 0x10001554, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1549 | `0x7fec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1550 | `0x7fec20` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7fec20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7fec20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7fec20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7fec24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1555 | `0x7fec24` | **CBRANCH** | `` | `(ram, 0x7fec84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x7fec24` | **COPY** | `(unique, 0x10000418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1557 | `0x7fec30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed0, 8), (const, 0x3f666666, 4)` | Store value to memory address |
| 1558 | `0x7fec30` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7fec30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7fec30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7fec30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7fec30` | **PTRSUB** | `(unique, 0x10001190, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x7fec30` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(unique, 0x10001190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x7fec30` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(unique, 0x100012f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x7fec30` | **PTRSUB** | `(unique, 0x10001358, 8)` | `(unique, 0x10001340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x7fec30` | **INT_ADD** | `(unique, 0x10001564, 8)` | `(unique, 0x1000155c, 8), (const, 0x4, 8)` | Integer addition |
| 1567 | `0x7fec30` | **CAST** | `(unique, 0x1000155c, 8)` | `(unique, 0x10001358, 8)` | Type cast without changing bit representation |
| 1568 | `0x7fec30` | **CAST** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10001564, 8)` | Type cast without changing bit representation |
| 1569 | `0x7fec34` | **BRANCH** | `` | `(ram, 0x7fec80, 1)` | Unconditional jump to target address |
| 1570 | `0x7fec54` | **CALL** | `` | `(ram, 0x323c00, 8), (register, 0x40b8, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 1571 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7fec54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7fec54` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7fec54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7fec54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7fec54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7fec58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1590 | `0x7fec58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x7fec5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1592 | `0x7fec5c` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x7fec5c` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000950, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x7fec5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x7fec60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1596 | `0x7fec60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x7fec64` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x7fec64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x7fec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x7fec64` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x7fec64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x7fec64` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x7fec64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x7fec68` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x7fec68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000968, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x7fec6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 1620 | `0x7fec7c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 1621 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7fec7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7fec7c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7fec7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7fec7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7fec7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7fec7c` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1640 | `0x7fec80` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1641 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x7fec80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x7fec80` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x7fec80` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x7fec80` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x7fec80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x7fec98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1660 | `0x7fec98` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7fec98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7fec98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7fec98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7fec98` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x7fec98` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x7fec98` | **INT_ADD** | `(unique, 0x1000159c, 8)` | `(unique, 0x10001594, 8), (register, 0x4048, 8)` | Integer addition |
| 1667 | `0x7fec98` | **CAST** | `(unique, 0x10001594, 8)` | `(unique, 0x10000c10, 8)` | Type cast without changing bit representation |
| 1668 | `0x7fec98` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x1000159c, 8)` | Type cast without changing bit representation |
| 1669 | `0x7fecac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1670 | `0x7fecac` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7fecac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7fecac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7fecac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7fecac` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x7fecac` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x7fecac` | **INT_ADD** | `(unique, 0x100015ac, 8)` | `(unique, 0x100015a4, 8), (register, 0x4048, 8)` | Integer addition |
| 1677 | `0x7fecac` | **CAST** | `(unique, 0x100015a4, 8)` | `(unique, 0x10000980, 8)` | Type cast without changing bit representation |
| 1678 | `0x7fecac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100015ac, 8)` | Type cast without changing bit representation |
| 1679 | `0x7fecb4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 1680 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x100003d0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100003d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100003dc, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003e4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100003e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100003f0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100003f4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100003f8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100003fc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000400, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000404, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000408, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000040c, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7fecb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000414, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7fecb4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7fecb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7fecb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7fecb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7fecb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1699 | `0x7fecbc` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x7fecbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100015b4, 8)` | Type cast without changing bit representation |
| 1701 | `0x7fecc0` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x100015bc, 8), (unique, 0x23700, 8)` | Direct function call |
| 1702 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7fecc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7fecc0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7fecc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7fecc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7fecc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7fecc0` | **CAST** | `(unique, 0x100015bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1721 | `0x7fecc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1722 | `0x7fecc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1723 | `0x7feccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c4, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1724 | `0x7feccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f18, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1725 | `0x7feccc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7feccc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7feccc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7feccc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7feccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7feccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7feccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7feccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7feccc` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x7feccc` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x7feccc` | **CAST** | `(unique, 0x100015c4, 8)` | `(unique, 0x10000f00, 8)` | Type cast without changing bit representation |
| 1736 | `0x7fecd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f38, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 1737 | `0x7fecd0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7fecd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7fecd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7fecd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7fecd0` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x7fecd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1743 | `0x7fecdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f0, 8)` | Load value from memory address |
| 1744 | `0x7fecdc` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x7fecdc` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0x10000f58, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x7fece0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 1747 | `0x7fece4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Bitwise OR |
| 1748 | `0x7fece8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 1749 | `0x7fece8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7fece8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7fece8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7fece8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7fece8` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x7fece8` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000f78, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x7fecec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1756 | `0x7fecf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 1757 | `0x7fecf0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7fecf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7fecf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7fecf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7fecf0` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x7fecf0` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x100004f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x7fecf0` | **INT_ADD** | `(unique, 0x100015d4, 8)` | `(unique, 0x100015cc, 8), (register, 0x4048, 8)` | Integer addition |
| 1764 | `0x7fecf0` | **CAST** | `(unique, 0x100015cc, 8)` | `(unique, 0x10000c28, 8)` | Type cast without changing bit representation |
| 1765 | `0x7fecf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015d4, 8)` | Type cast without changing bit representation |
| 1766 | `0x7fecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015dc, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 1767 | `0x7fecf4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7fecf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7fecf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7fecf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7fecf4` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x7fecf4` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(unique, 0x10000fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x7fecf4` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(unique, 0x100011e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x7fecf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001300, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x7fecf4` | **CAST** | `(unique, 0x100015dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1776 | `0x7fecf8` | **CBRANCH** | `` | `(ram, 0x7fed14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x7fed00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1778 | `0x7fed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d0, 8), (const, 0xd33078, 4)` | Store value to memory address |
| 1779 | `0x7fed10` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7fed10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7fed10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7fed10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7fed10` | **PTRADD** | `(unique, 0x100013c8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x148, 8)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x7fed10` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(unique, 0x100013c8, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x7fed10` | **PTRADD** | `(unique, 0x100013d8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x148, 8)` | Pointer arithmetic with element-size scaling |
| 1786 | `0x7fed10` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(unique, 0x100013d8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x7fed10` | **PTRSUB** | `(unique, 0x100013e8, 8)` | `(unique, 0x100013e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x7fed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1789 | `0x7fed14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4018, 8)` | Store value to memory address |
| 1790 | `0x7fed14` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7fed14` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x7fed14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7fed14` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x7fed14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7fed14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x7fed14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7fed14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x7fed14` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x7fed14` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x100004e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x7fed14` | **INT_ADD** | `(unique, 0x100015ec, 8)` | `(unique, 0x100015e4, 8), (register, 0x4048, 8)` | Integer addition |
| 1801 | `0x7fed14` | **CAST** | `(unique, 0x100015e4, 8)` | `(unique, 0x10000c40, 8)` | Type cast without changing bit representation |
| 1802 | `0x7fed14` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100015ec, 8)` | Type cast without changing bit representation |
| 1803 | `0x7fed18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1804 | `0x7fed18` | **CBRANCH** | `` | `(ram, 0x7fed28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1805 | `0x7fed24` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x40b8, 8)` | Direct function call |
| 1806 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7fed24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7fed24` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7fed24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7fed24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7fed24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7fed28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1825 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7fed28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7fed28` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x7fed28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x7fed28` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x7fed28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7fed30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1844 | `0x7fed30` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7fed30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7fed30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7fed30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7fed30` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x7fed30` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000510, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x7fed30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c58, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1851 | `0x7fed34` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100015f4, 8)` | Direct function call |
| 1852 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7fed34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7fed34` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7fed34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7fed34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7fed34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7fed34` | **CAST** | `(unique, 0x100015f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1871 | `0x7fed38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1872 | `0x7fed40` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100015fc, 8), (unique, 0x10001604, 8)` | Direct function call |
| 1873 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7fed40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7fed40` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7fed40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7fed40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7fed40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7fed40` | **CAST** | `(unique, 0x100015fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1892 | `0x7fed40` | **CAST** | `(unique, 0x10001604, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1893 | `0x7fed44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1894 | `0x7fed50` | **LOAD** | `(unique, 0x1000160c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8)` | Load value from memory address |
| 1895 | `0x7fed50` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x7fed50` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000160c, 8)` | Type cast without changing bit representation |
| 1897 | `0x7fed54` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x7fed54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a68, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x7fed54` | **CAST** | `(unique, 0x10000a68, 8)` | `(unique, 0x10001614, 8)` | Type cast without changing bit representation |
| 1900 | `0x7fed58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x7fed5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1902 | `0x7fed60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1903 | `0x7fed60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013f4, 8), (unique, 0x100013fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x7fed60` | **COPY** | `(unique, 0x100013f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1905 | `0x7fed60` | **COPY** | `(unique, 0x100013fc, 8)` | `(unique, 0x1000161c, 8)` | Direct copy/assignment of a value |
| 1906 | `0x7fed60` | **CAST** | `(unique, 0x1000161c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1907 | `0x7fed64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1908 | `0x7fed64` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x7fed64` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000a80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x7fed64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x7fed6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 1912 | `0x7fed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1913 | `0x7fed70` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7fed70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7fed70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7fed70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7fed70` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x7fed70` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000530, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x7fed70` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000c70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x7fed70` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(unique, 0x10000ff0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x7fed70` | **INT_ADD** | `(unique, 0x1000162c, 8)` | `(unique, 0x10001624, 8), (register, 0x4048, 8)` | Integer addition |
| 1922 | `0x7fed70` | **CAST** | `(unique, 0x10001624, 8)` | `(unique, 0x10001218, 8)` | Type cast without changing bit representation |
| 1923 | `0x7fed70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000162c, 8)` | Type cast without changing bit representation |
| 1924 | `0x7fed74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001634, 8)` | Load value from memory address |
| 1925 | `0x7fed74` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x7fed74` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000a98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x7fed74` | **CAST** | `(unique, 0x10001634, 8)` | `(unique, 0x10001000, 8)` | Type cast without changing bit representation |
| 1928 | `0x7fed78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1929 | `0x7fed78` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7fed78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7fed78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7fed78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7fed78` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x7fed78` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000520, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x7fed78` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(unique, 0x10000c88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x7fed78` | **PTRSUB** | `(unique, 0x10001228, 8)` | `(unique, 0x10001008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x7fed78` | **INT_ADD** | `(unique, 0x10001644, 8)` | `(unique, 0x1000163c, 8), (register, 0x4048, 8)` | Integer addition |
| 1938 | `0x7fed78` | **CAST** | `(unique, 0x1000163c, 8)` | `(unique, 0x10001228, 8)` | Type cast without changing bit representation |
| 1939 | `0x7fed78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001644, 8)` | Type cast without changing bit representation |
| 1940 | `0x7fed7c` | **CBRANCH** | `` | `(ram, 0x7fedc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x7fed80` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1942 | `0x7fed84` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1943 | `0x7fed84` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1944 | `0x7fed84` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1945 | `0x7fed88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1946 | `0x7fed88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x7fed8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1948 | `0x7fed8c` | **CBRANCH** | `` | `(ram, 0x7fedc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x7fed90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000164c, 8)` | Load value from memory address |
| 1950 | `0x7fed90` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x7fed90` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x7fed90` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x10001018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x7fed90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x7fed90` | **CAST** | `(unique, 0x1000164c, 8)` | `(unique, 0x10001238, 8)` | Type cast without changing bit representation |
| 1955 | `0x7feda0` | **INT_ADD** | `(unique, 0x1000165c, 8)` | `(unique, 0x10001654, 8), (const, 0x20, 8)` | Integer addition |
| 1956 | `0x7feda0` | **CAST** | `(unique, 0x10001654, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1957 | `0x7feda0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000165c, 8)` | Type cast without changing bit representation |
| 1958 | `0x7feda8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x7fedb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000440, 8), (unique, 0x10000430, 8),...` | Direct function call |
| 1960 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7fedb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7fedb0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7fedb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7fedb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7fedb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7fedb0` | **COPY** | `(unique, 0x10000430, 8)` | `(const, 0x8652c4, 8)` | Direct copy/assignment of a value |
| 1979 | `0x7fedb0` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x7fedb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1981 | `0x7fedb8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7fedb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7fedb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7fedb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7fedb8` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x7fedb8` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000540, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x7fedb8` | **INT_ADD** | `(unique, 0x1000166c, 8)` | `(unique, 0x10001664, 8), (register, 0x4048, 8)` | Integer addition |
| 1988 | `0x7fedb8` | **CAST** | `(unique, 0x10001664, 8)` | `(unique, 0x10000ca0, 8)` | Type cast without changing bit representation |
| 1989 | `0x7fedb8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000166c, 8)` | Type cast without changing bit representation |
| 1990 | `0x7fedbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1991 | `0x7fedbc` | **CBRANCH** | `` | `(ram, 0x7fedc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1992 | `0x7fedc0` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 1993 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7fedc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7fedc0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7fedc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7fedc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7fedc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7fedc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2012 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x7fedc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x7fedc4` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x7fedc4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x7fedc4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x7fedc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x7fedc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8)` | Load value from memory address |
| 2031 | `0x7fedc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x7fedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x7fedc8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x7fedc8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x7fedc8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x7fedc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x7fedc8` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x7fedc8` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10001030, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x7fedcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001674, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2053 | `0x7fedcc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7fedcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7fedcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7fedcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7fedcc` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x7fedcc` | **PTRADD** | `(unique, 0x10001058, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x148, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x7fedcc` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x10001058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x7fedcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x7fedcc` | **CAST** | `(unique, 0x10001674, 8)` | `(unique, 0x10000ae8, 8)` | Type cast without changing bit representation |
| 2062 | `0x7fedd0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 2063 | `0x7fedd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 2064 | `0x7fedd4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7fedd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7fedd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7fedd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7fedd4` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x7fedd4` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x10001070, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x7fedd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2071 | `0x7fedd8` | **CBRANCH** | `` | `(ram, 0x7fee08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2072 | `0x7feddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2073 | `0x7feddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x7fede0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000167c, 1), (const, 0x7, 1)` | Bitwise AND |
| 2075 | `0x7fede0` | **CAST** | `(unique, 0x1000167c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2076 | `0x7fede4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2077 | `0x7fede8` | **CBRANCH** | `` | `(ram, 0x7fedfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2078 | `0x7fedec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2079 | `0x7fedf0` | **CBRANCH** | `` | `(ram, 0x7fedfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2080 | `0x7fedf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2081 | `0x7fedf8` | **CBRANCH** | `` | `(ram, 0x7fee08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2082 | `0x7fedfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001090, 8)` | Load value from memory address |
| 2083 | `0x7fedfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x7fedfc` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x7fedfc` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10000b18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x7fee00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2087 | `0x7fee00` | **CBRANCH** | `` | `(ram, 0x7fee08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x7fee04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001098, 8), (unique, 0x1000167d, 8)` | Store value to memory address |
| 2089 | `0x7fee04` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7fee04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7fee04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7fee04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7fee04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x7fee04` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x7fee04` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7fee04` | **CAST** | `(unique, 0x1000167d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2097 | `0x7fee08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 2098 | `0x7fee08` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x7fee08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x7fee08` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x7fee08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x7fee0c` | **CBRANCH** | `` | `(ram, 0x7fee9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2103 | `0x7fee18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2104 | `0x7fee34` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8)` | Load value from memory address |
| 2105 | `0x7fee34` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2106 | `0x7fee34` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x7fee34` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x7fee38` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001685, 8), (unique, 0x1000168d, 8)` | Integer subtraction |
| 2109 | `0x7fee38` | **CAST** | `(unique, 0x10001685, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2110 | `0x7fee38` | **CAST** | `(unique, 0x1000168d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2111 | `0x7fee40` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 2112 | `0x7fee48` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000330, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 2113 | `0x7fee4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2114 | `0x7fee4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x7fee4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2116 | `0x7fee4c` | **SUBPIECE** | `(unique, 0x10000330, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2117 | `0x7fee50` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x10000350, 4)` | Bitwise OR |
| 2118 | `0x7fee50` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2119 | `0x7fee50` | **INT_MULT** | `(unique, 0x10000350, 4)` | `(unique, 0x10000330, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 2120 | `0x7fee54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (const, 0x3, 4), (unique, 0x28400, 4), (const, 0x...` | Direct function call |
| 2121 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7fee54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7fee54` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7fee54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7fee54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7fee54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7fee54` | **COPY** | `(unique, 0x10000438, 8)` | `(const, 0x8652ce, 8)` | Direct copy/assignment of a value |
| 2140 | `0x7fee54` | **CAST** | `(unique, 0x10001695, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 2141 | `0x7fee60` | **CALL** | `` | `(ram, 0x32ce80, 8), (register, 0x4000, 4), (const, 0x1, 4)` | Direct function call |
| 2142 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7fee60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7fee60` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7fee60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7fee60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7fee60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7fee68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2161 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7fee68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7fee68` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7fee68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7fee68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7fee68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7fee6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000169d, 8)` | Integer equality comparison (==) |
| 2180 | `0x7fee6c` | **CAST** | `(unique, 0x1000169d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2181 | `0x7fee70` | **CBRANCH** | `` | `(ram, 0x7fee90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x7fee7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2183 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7fee7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7fee7c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7fee7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7fee7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7fee7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7fee80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100016a5, 8)` | Integer equality comparison (==) |
| 2202 | `0x7fee80` | **CAST** | `(unique, 0x100016a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2203 | `0x7fee84` | **CBRANCH** | `` | `(ram, 0x7fee90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2204 | `0x7fee88` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xff0000ff, 4)` | Direct copy/assignment of a value |
| 2205 | `0x7fee8c` | **BRANCH** | `` | `(ram, 0x7fee94, 1)` | Unconditional jump to target address |
| 2206 | `0x7fee90` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2207 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x7fee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x7fee90` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x7fee90` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x7fee90` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x7fee90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x7fee94` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x7fee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x7fee94` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x7fee94` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x7fee94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x7fee94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x7fee98` | **CALL** | `` | `(ram, 0x32d820, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 2245 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7fee98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7fee98` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x7fee98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7fee98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7fee98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x7fee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x7fee9c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x7fee9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x7fee9c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x7fee9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x7feea0` | **LOAD** | `(unique, 0x100016ad, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2282 | `0x7feea0` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x100016ad, 8)` | Type cast without changing bit representation |
| 2283 | `0x7feeb0` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x10000450, 8), (const, 0x94, 4), (regis...` | Direct function call |
| 2284 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7feeb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7feeb0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7feeb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7feeb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7feeb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7feeb0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x7feeb4` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2304 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x7feeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x7feeb8` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x7feeb8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x7feeb8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x7feeb8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x7feeb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x7feeb8` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x7feeb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100016b5, 8)` | Type cast without changing bit representation |
| 2325 | `0x7feebc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2326 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7feebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7feebc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7feebc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7feebc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7feebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7feef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2345 | `0x7feef0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 2346 | `0x7feef0` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 2347 | `0x7feef0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2348 | `0x7feef0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2349 | `0x7feef0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40b8, 8) | ? | — | 2091 | 12958 | 10867 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 236 | 13398 | 13162 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 4845 | 12939 | 8094 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 4845 | 12938 | 8093 |
| ppCVar19 | (register, 0x40b8, 8) | ? | — | 343 | 13395 | 13052 |
| ppCVar19 | (register, 0x40c0, 8) | ? | — | 251 | 13385 | 13134 |
| pFVar18 | (unique, 0x10000418, 8) | ? | — | 12346 | 12788 | 442 |
| pFVar18 | (unique, 0x10000420, 8) | ? | — | 12347 | 12788 | 441 |
| pFVar18 | (register, 0x4000, 8) | ? | — | 2176 | 4855 | 2679 |
| pFVar18 | (register, 0x4000, 8) | ? | — | 2196 | 4855 | 2659 |
| pFVar18 | (register, 0x4000, 8) | ? | — | 351 | 13396 | 13045 |
| pFVar18 | (register, 0x4000, 8) | ? | — | 468 | 482 | 14 |
| pFVar18 | (register, 0x4040, 8) | ? | — | 281 | 13227 | 12946 |
| pFVar18 | (register, 0x4040, 8) | ? | — | 313 | 13157 | 12844 |
| pFVar18 | (register, 0x4040, 8) | ? | — | 322 | 13301 | 12979 |
| pFVar18 | (register, 0x4040, 8) | ? | — | 4315 | 13183 | 8868 |
| pFVar18 | (register, 0x4040, 8) | ? | — | 364 | 13163 | 12799 |
| pFVar18 | (register, 0x4040, 8) | ? | — | 484 | 4315 | 3831 |
| pFVar18 | (register, 0x40b8, 8) | ? | — | 2190 | 12788 | 10598 |
| pFVar18 | (register, 0x40b8, 8) | ? | — | 2189 | 13379 | 11190 |
| pFVar18 | (register, 0x40b8, 8) | ? | — | 236 | 12788 | 12552 |
| lVar15 | (register, 0x4048, 8) | ? | — | 158 | 13313 | 13155 |
| uVar14 | (register, 0x4048, 8) | ? | — | 1556 | 13108 | 11552 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 2093 | 12948 | 10855 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 486 | 490 | 4 |
| uVar16 | (register, 0x4058, 4) | ? | — | 308 | 9135 | 8827 |
| uVar16 | (register, 0x4058, 4) | ? | — | 9135 | 9140 | 5 |
| uVar16 | (register, 0x4058, 4) | ? | — | 9135 | 9139 | 4 |
| uVar16 | (register, 0x4058, 4) | ? | — | 9135 | 9138 | 3 |
| uVar16 | (register, 0x4058, 4) | ? | — | 9134 | 9135 | 1 |
| uVar16 | (register, 0x4058, 4) | ? | — | 9135 | 9137 | 2 |
| uVar16 | (register, 0x4058, 4) | ? | — | 9135 | 9136 | 1 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1362 | 1384 | 22 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1127 | 1138 | 11 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1208 | 9068 | 7860 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1175 | 9068 | 7893 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1230 | 9068 | 7838 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1093 | 13341 | 12248 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1374 | 1386 | 12 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1106 | 13347 | 12241 |
| fVar20 | (unique, 0x1000142c, 4) | ? | — | 8919 | 13318 | 4399 |
| fVar20 | (unique, 0x10001430, 4) | ? | — | 8919 | 13319 | 4400 |
| fVar20 | (unique, 0x1000143c, 4) | ? | — | 8978 | 13322 | 4344 |
| fVar20 | (unique, 0x10001440, 4) | ? | — | 8978 | 13323 | 4345 |
| fVar20 | (unique, 0x10001444, 4) | ? | — | 9000 | 13324 | 4324 |
| fVar20 | (unique, 0x10001448, 4) | ? | — | 9000 | 13325 | 4325 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1646 | 13324 | 11678 |
| fVar20 | (register, 0x5000, 4) | ? | — | 942 | 13321 | 12379 |
| fVar20 | (register, 0x5000, 4) | ? | — | 989 | 8933 | 7944 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1024 | 8934 | 7910 |
| fVar20 | (register, 0x5140, 4) | ? | — | 8945 | 13367 | 4422 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1393 | 8945 | 7552 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1283 | 8945 | 7662 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1073 | 8934 | 7861 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1018 | 8934 | 7916 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1236 | 8933 | 7697 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 1990 | 8978 | 6988 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 1774 | 9000 | 7226 |
| unaff_w26 | (unique, 0x22f00, 4) | ? | — | 1056 | 12268 | 11212 |
| unaff_w26 | (unique, 0x22f00, 4) | ? | — | 1650 | 12268 | 10618 |
| unaff_w26 | (unique, 0x23d00, 4) | ? | — | 841 | 12268 | 11427 |
| unaff_w26 | (unique, 0x23d00, 4) | ? | — | 1309 | 12268 | 10959 |
| unaff_w26 | (unique, 0x23d00, 4) | ? | — | 1866 | 12268 | 10402 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 315 | 12268 | 11953 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 12268 | 12268 | 0 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1080 | 13335 | 12255 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1773 | 1774 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1784 | 1792 | 8 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1989 | 1990 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2000 | 2008 | 8 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1117 | 1118 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2133 | 9151 | 7018 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2115 | 9151 | 7036 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2165 | 9151 | 6986 |
| fVar21 | (unique, 0x10001434, 4) | ? | — | 8925 | 13320 | 4395 |
| fVar21 | (unique, 0x10001438, 4) | ? | — | 8925 | 13321 | 4396 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1368 | 1379 | 11 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1686 | 9008 | 7322 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1902 | 8986 | 7084 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1729 | 9008 | 7279 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1814 | 9008 | 7194 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1945 | 8986 | 7041 |
| fVar21 | (register, 0x5160, 4) | ? | — | 2029 | 8986 | 6957 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 1118 | 8925 | 7807 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1608 | 9568 | 7960 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1499 | 2331 | 832 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1422 | 2335 | 913 |
| unaff_s11 | (register, 0x5020, 4) | ? | — | 2334 | 12288 | 9954 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 295 | 12288 | 11993 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 12288 | 12288 | 0 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 9034 | 12288 | 3254 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 7443 | 9034 | 1591 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 825 | 9034 | 8209 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 9073 | 12288 | 3215 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1180 | 9073 | 7893 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1138 | 9073 | 7935 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1792 | 12288 | 10496 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 2008 | 12288 | 10280 |
| unaff_s10 | (register, 0x5000, 4) | ? | — | 2335 | 12282 | 9947 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 293 | 12282 | 11989 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 12282 | 12282 | 0 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 9033 | 12282 | 3249 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 7153 | 9033 | 1880 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 819 | 9033 | 8214 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1208 | 12282 | 11074 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1775 | 12282 | 10507 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1991 | 12282 | 10291 |
| uVar27 | (unique, 0x100002d4, 4) | ? | — | 9079 | 13316 | 4237 |
| uVar27 | (unique, 0x1000141c, 4) | ? | — | 8898 | 13314 | 4416 |
| uVar27 | (unique, 0x10001420, 4) | ? | — | 8898 | 13315 | 4417 |
| uVar27 | (unique, 0x10001424, 4) | ? | — | 8898 | 13316 | 4418 |
| uVar27 | (unique, 0x10001428, 4) | ? | — | 8898 | 13317 | 4419 |
| uVar27 | (unique, 0x1000144c, 4) | ? | — | 9079 | 13326 | 4247 |
| uVar27 | (unique, 0x10001450, 4) | ? | — | 9079 | 13327 | 4248 |
| uVar27 | (register, 0x51e0, 4) | ? | — | 317 | 8898 | 8581 |
| uVar27 | (register, 0x51e0, 4) | ? | — | 8898 | 8900 | 2 |
| uVar27 | (register, 0x51e0, 4) | ? | — | 8898 | 8899 | 1 |
| unaff_s13 | (register, 0x5040, 4) | ? | — | 2332 | 12294 | 9962 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 297 | 12294 | 11997 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 12294 | 12294 | 0 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 9035 | 12294 | 3259 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 8017 | 9035 | 1018 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 831 | 9035 | 8204 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 9074 | 12294 | 3220 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 1185 | 9074 | 7889 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 1155 | 9074 | 7919 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 1802 | 12294 | 10492 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 2021 | 12294 | 10273 |
| local_f0 | (unique, 0x100003bf, 8) | ? | — | 9746 | 13284 | 3538 |
| local_f0 | (unique, 0x100003e8, 8) | ? | — | 9785 | 12336 | 2551 |
| local_f0 | (register, 0x4040, 8) | ? | — | 9750 | 13291 | 3541 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9741 | 9824 | 83 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9767 | 9814 | 47 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9753 | 9754 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9754 | 9816 | 62 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9755 | 9816 | 61 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9755 | 9815 | 60 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9762 | 9820 | 58 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9757 | 9821 | 64 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9741 | 9824 | 83 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9742 | 9824 | 82 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9742 | 9743 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9743 | 9823 | 80 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9744 | 9823 | 79 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9744 | 9808 | 64 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9768 | 9814 | 46 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9768 | 9809 | 41 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9769 | 9809 | 40 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9769 | 9770 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9770 | 9771 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9771 | 9772 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9772 | 9808 | 36 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9745 | 9822 | 77 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9746 | 9815 | 69 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9747 | 9822 | 75 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9750 | 9751 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9751 | 9818 | 67 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9752 | 9818 | 66 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9752 | 9815 | 63 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9763 | 9820 | 57 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9763 | 9764 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9764 | 9765 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9765 | 9766 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9766 | 9808 | 42 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9758 | 9821 | 63 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9758 | 9759 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9759 | 9760 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9760 | 9761 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9761 | 9808 | 47 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9747 | 9748 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9748 | 9819 | 71 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9749 | 9819 | 70 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9749 | 9815 | 66 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9756 | 9815 | 59 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9756 | 9808 | 52 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9773 | 9811 | 38 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9779 | 9780 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9780 | 9781 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9781 | 12336 | 2555 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9783 | 9805 | 22 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9776 | 9813 | 37 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9775 | 9813 | 38 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9777 | 9778 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9777 | 9813 | 36 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9778 | 12336 | 2558 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9802 | 9811 | 9 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9773 | 9774 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9774 | 12336 | 2562 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9782 | 9805 | 23 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9784 | 9805 | 21 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9784 | 9806 | 22 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9806 | 12336 | 2530 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9785 | 9786 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9786 | 9807 | 21 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9787 | 9807 | 20 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9788 | 9807 | 19 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9788 | 9789 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9789 | 9804 | 15 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9790 | 9803 | 13 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9791 | 9803 | 12 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9803 | 9804 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9792 | 9804 | 12 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9792 | 9793 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9793 | 9794 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9794 | 9800 | 6 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9795 | 9801 | 6 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9800 | 9801 | 1 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9796 | 9801 | 5 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9796 | 9799 | 3 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9797 | 9799 | 2 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9797 | 9802 | 5 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9798 | 9802 | 4 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9798 | 9798 | 0 |
| local_100 | (unique, 0x100003d0, 8) | ? | — | 9441 | 12332 | 2891 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9397 | 9480 | 83 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9423 | 9470 | 47 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9418 | 9476 | 58 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9413 | 9477 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9397 | 9480 | 83 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9398 | 9480 | 82 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9398 | 9399 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9399 | 9479 | 80 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9400 | 9479 | 79 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9400 | 9464 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9424 | 9470 | 46 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9424 | 9465 | 41 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9425 | 9465 | 40 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9425 | 9426 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9426 | 9427 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9427 | 9428 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9428 | 9464 | 36 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9419 | 9476 | 57 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9419 | 9420 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9420 | 9421 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9421 | 9422 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9422 | 9464 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9414 | 9477 | 63 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9414 | 9415 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9415 | 9416 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9416 | 9417 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9417 | 9464 | 47 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9396 | 9412 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9412 | 9464 | 52 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9429 | 9467 | 38 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9435 | 9436 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9436 | 9437 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9437 | 12332 | 2895 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9439 | 9461 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9432 | 9469 | 37 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9431 | 9469 | 38 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9433 | 9434 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9433 | 9469 | 36 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9434 | 12332 | 2898 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9458 | 9467 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9429 | 9430 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9430 | 12332 | 2902 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9438 | 9461 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9440 | 9461 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9440 | 9462 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9462 | 12332 | 2870 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9441 | 9442 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9442 | 9463 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9443 | 9463 | 20 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9444 | 9463 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9444 | 9445 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9445 | 9460 | 15 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9446 | 13305 | 3859 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9446 | 9459 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9447 | 9459 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9459 | 9460 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9448 | 9460 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9448 | 9449 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9449 | 9450 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9450 | 9456 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9451 | 9457 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9456 | 9457 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9452 | 9457 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9452 | 9455 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9453 | 9455 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9453 | 9458 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9454 | 9458 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 9454 | 9454 | 0 |
| local_d8 | (unique, 0x48f00, 4) | ? | — | 1439 | 9902 | 8463 |
| local_d8 | (unique, 0x48f00, 4) | ? | — | 1601 | 9830 | 8229 |
| local_d8 | (unique, 0x100003f0, 4) | ? | — | 9869 | 12337 | 2468 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9825 | 9908 | 83 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9851 | 9898 | 47 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9837 | 9838 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9838 | 9900 | 62 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9839 | 9900 | 61 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9839 | 9899 | 60 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9846 | 9904 | 58 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9841 | 9905 | 64 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9825 | 9908 | 83 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9826 | 9908 | 82 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9826 | 9827 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9827 | 9907 | 80 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9828 | 9907 | 79 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9828 | 9892 | 64 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9852 | 9898 | 46 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9852 | 9893 | 41 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9853 | 9893 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9853 | 9854 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9854 | 9855 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9855 | 9856 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9856 | 9892 | 36 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9829 | 9906 | 77 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9830 | 9899 | 69 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9831 | 9906 | 75 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9834 | 9835 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9835 | 9902 | 67 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9836 | 9902 | 66 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9836 | 9899 | 63 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9847 | 9904 | 57 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9847 | 9848 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9848 | 9849 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9849 | 9850 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9850 | 9892 | 42 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9842 | 9905 | 63 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9842 | 9843 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9843 | 9844 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9844 | 9845 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9845 | 9892 | 47 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9831 | 9832 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9832 | 9903 | 71 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9833 | 9903 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9833 | 9899 | 66 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9840 | 9899 | 59 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9840 | 9892 | 52 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9857 | 9895 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9863 | 9864 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9864 | 9865 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9865 | 12337 | 2472 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9867 | 9889 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9860 | 9897 | 37 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9859 | 9897 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9861 | 9862 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9861 | 9897 | 36 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9862 | 12337 | 2475 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9886 | 9895 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9857 | 9858 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9858 | 12337 | 2479 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9866 | 9889 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9868 | 9889 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9868 | 9890 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9890 | 12337 | 2447 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9869 | 9870 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9870 | 9891 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9871 | 9891 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9872 | 9891 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9872 | 9873 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9873 | 9888 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9874 | 9887 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9875 | 9887 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9887 | 9888 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9876 | 9888 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9876 | 9877 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9877 | 9878 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9878 | 9884 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9879 | 9885 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9884 | 9885 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9880 | 9885 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9880 | 9883 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9881 | 9883 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9881 | 9886 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9882 | 9886 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9882 | 9882 | 0 |
| local_d0 | (unique, 0x48f00, 4) | ? | — | 1566 | 9914 | 8348 |
| local_d0 | (unique, 0x100003f4, 4) | ? | — | 9953 | 12338 | 2385 |
| local_d0 | (register, 0x5000, 4) | ? | — | 2331 | 9983 | 7652 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9909 | 9992 | 83 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9935 | 9982 | 47 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9921 | 9922 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9922 | 9984 | 62 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9923 | 9984 | 61 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9923 | 9983 | 60 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9930 | 9988 | 58 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9925 | 9989 | 64 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9909 | 9992 | 83 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9910 | 9992 | 82 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9910 | 9911 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9911 | 9991 | 80 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9912 | 9991 | 79 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9912 | 9976 | 64 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9936 | 9982 | 46 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9936 | 9977 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9937 | 9977 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9937 | 9938 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9938 | 9939 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9939 | 9940 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9940 | 9976 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9913 | 9990 | 77 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9914 | 9983 | 69 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9915 | 9990 | 75 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9931 | 9988 | 57 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9931 | 9932 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9932 | 9933 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9933 | 9934 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9934 | 9976 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9926 | 9989 | 63 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9926 | 9927 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9927 | 9928 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9928 | 9929 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9929 | 9976 | 47 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9915 | 9916 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9916 | 9986 | 70 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9917 | 9986 | 69 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9917 | 9983 | 66 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9924 | 9983 | 59 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9924 | 9976 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9941 | 9979 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9947 | 9948 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9948 | 9949 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9949 | 12338 | 2389 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9951 | 9973 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9944 | 9981 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9943 | 9981 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9945 | 9946 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9945 | 9981 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9946 | 12338 | 2392 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9970 | 9979 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9941 | 9942 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9942 | 12338 | 2396 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9950 | 9973 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9952 | 9973 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9952 | 9974 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9974 | 12338 | 2364 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9953 | 9954 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9954 | 9975 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9955 | 9975 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9956 | 9975 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9956 | 9957 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9957 | 9972 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9958 | 9971 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9959 | 9971 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9971 | 9972 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9960 | 9972 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9960 | 9961 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9961 | 9962 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9962 | 9968 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9963 | 9969 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9968 | 9969 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9964 | 9969 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9964 | 9967 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9965 | 9967 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9965 | 9970 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9966 | 9970 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 9966 | 9966 | 0 |
| local_bc | (unique, 0x10000404, 4) | ? | — | 10289 | 12342 | 2053 |
| local_bc | (unique, 0x10001474, 4) | ? | — | 10313 | 13336 | 3023 |
| local_bc | (unique, 0x10001478, 4) | ? | — | 10313 | 13337 | 3024 |
| local_bc | (unique, 0x1000147c, 4) | ? | — | 10322 | 13338 | 3016 |
| local_bc | (unique, 0x10001480, 4) | ? | — | 10322 | 13339 | 3017 |
| local_bc | (unique, 0x10001484, 4) | ? | — | 10322 | 13340 | 3018 |
| local_bc | (unique, 0x10001488, 4) | ? | — | 10322 | 13341 | 3019 |
| local_bc | (register, 0x5000, 4) | ? | — | 1093 | 10275 | 9182 |
| local_bc | (register, 0x5000, 4) | ? | — | 1965 | 10269 | 8304 |
| local_bc | (register, 0x5000, 4) | ? | — | 1749 | 10264 | 8515 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10249 | 13336 | 3087 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10271 | 10318 | 47 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10266 | 10324 | 58 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10261 | 10325 | 64 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10272 | 10318 | 46 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10272 | 10312 | 40 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10273 | 10312 | 39 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10273 | 10274 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1093 | 10274 | 9181 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10275 | 10276 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10276 | 10313 | 37 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10249 | 10326 | 77 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10251 | 10326 | 75 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10267 | 10324 | 57 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10267 | 10268 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1965 | 10268 | 8303 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10269 | 10270 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10270 | 10313 | 43 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10262 | 10325 | 63 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10262 | 10263 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1749 | 10263 | 8514 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10264 | 10265 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10265 | 10313 | 48 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10251 | 10252 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10252 | 10323 | 71 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10253 | 10323 | 70 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10253 | 13339 | 3086 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10260 | 10322 | 62 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10260 | 10313 | 53 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10277 | 10315 | 38 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10283 | 10284 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10284 | 10285 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10285 | 12342 | 2057 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10287 | 10309 | 22 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10280 | 10317 | 37 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10279 | 10317 | 38 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10281 | 10282 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10281 | 10317 | 36 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10282 | 12342 | 2060 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10306 | 10315 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10277 | 10278 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10278 | 12342 | 2064 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntProjOwner | CEntity * | 1 |
| vecInitialPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ProjType | eWeaponType | 1 |
| pFireDirn | CVector * | 1 |
| ThrowForce | float | 1 |
| pTargetEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAddress | (register, 0x40b0, 8) | 0x7feaf8 | PTRADD@0x7feaf8 |
| pFVar18 | (register, 0x4040, 8) | 0x7fedc8 | PTRSUB@0x7fedc8, PTRADD@0x7fedcc, PTRSUB@0x7fedd4 |
| pFVar18 | (register, 0x40b8, 8) | 0x7febf8 | INT_EQUAL@0x7febf8 |
| pFVar18 | (register, 0x40b8, 8) | 0x7febe4 | CAST@0x7febf0, STORE@0x7febf4, MULTIEQUAL@0x7febf8 |
| uVar16 | (register, 0x4058, 4) | 0x7feadc | INT_OR@0x7fece4 |
| fVar23 | (register, 0x5000, 4) | 0x7fe894 | FLOAT_SUB@0x7fe8a0 |
| fVar20 | (register, 0x5000, 4) | 0x7fe5d4 | FLOAT_MULT@0x7fe5d4, COPY@0x7fe5dc |
| fVar20 | (register, 0x5140, 4) | 0x7feab0 | CAST@0x7feabc |
| fVar20 | (register, 0x5140, 4) | 0x7fe7fc | CALL@0x7fe81c, CALL@0x7fe848, CALL@0x7fe854 |
| fVar20 | (register, 0x5140, 4) | 0x7fe7d8 | FLOAT_ADD@0x7fe7f0, MULTIEQUAL@0x7fe7fc |
| fVar20 | (register, 0x51a0, 4) | 0x7fe6c8 | FLOAT_MULT@0x7fe9d8, FLOAT_MULT@0x7fe9ec, FLOAT_MULT@0x7fe9fc |
| fVar20 | (register, 0x51e0, 4) | 0x7fe714 | FLOAT_MULT@0x7fea58, FLOAT_MULT@0x7fea6c, FLOAT_MULT@0x7fea7c |
| unaff_w26 | (register, 0x40d0, 4) | 0x7feadc | STORE@0x7fecf0 |
| fVar22 | (register, 0x5000, 4) | 0x7fec64 | FLOAT_MULT@0x7fec6c |
| fVar21 | (register, 0x5160, 4) | 0x7fea0c | CALL@0x7fea28, CALL@0x7fea54, CALL@0x7fea60 |
| fVar21 | (register, 0x5160, 4) | 0x7fe98c | CALL@0x7fe9a8, CALL@0x7fe9d4, CALL@0x7fe9e0 |
| fVar21 | (register, 0x51a0, 4) | 0x7fe5e0 | FLOAT_MULT@0x7fe84c, FLOAT_MULT@0x7fe864, FLOAT_MULT@0x7fe870 |
| unaff_s11 | (register, 0x5160, 4) | 0x7feadc | STORE@0x7feccc |
| unaff_s11 | (register, 0x5160, 4) | 0x7fe794 | MULTIEQUAL@0x7feadc |
| unaff_s11 | (register, 0x5160, 4) | 0x7fe894 | MULTIEQUAL@0x7feadc |
| unaff_s10 | (register, 0x5140, 4) | 0x7feadc | STORE@0x7feccc |
| unaff_s10 | (register, 0x5140, 4) | 0x7fe794 | MULTIEQUAL@0x7feadc |
| uVar27 | (unique, 0x100002d4, 4) | 0x7fe8ac | COPY@0x7fe8b0 |
| uVar27 | (register, 0x51e0, 4) | 0x7feadc | STORE@0x7fecf4 |
| unaff_s13 | (register, 0x51a0, 4) | 0x7feadc | STORE@0x7fecd0 |
| unaff_s13 | (register, 0x51a0, 4) | 0x7fe794 | MULTIEQUAL@0x7feadc |
| unaff_s13 | (register, 0x51a0, 4) | 0x7fe894 | MULTIEQUAL@0x7feadc |
| local_f0 | (unique, 0x100003e8, 8) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe660 | INDIRECT@0x7fe664 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe954 | INDIRECT@0x7fe96c |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_f0 | (stack, 0xffffffffffffff20, 8) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_100 | (unique, 0x100003d0, 8) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_d8 | (unique, 0x100003f0, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe660 | INDIRECT@0x7fe664 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe954 | INDIRECT@0x7fe96c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_d0 | (unique, 0x100003f4, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe660 | INDIRECT@0x7fe664 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_bc | (unique, 0x10000404, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_b8 | (unique, 0x10000408, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_c8 | (unique, 0x100003fc, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe660 | INDIRECT@0x7fe664 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_c0 | (unique, 0x10000400, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_b0 | (unique, 0x1000040c, 8) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe660 | INDIRECT@0x7fe664 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe918 | INDIRECT@0x7fe940, MULTIEQUAL@0x7fe954, INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe954 | INDIRECT@0x7fe96c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7feeb8 | INDIRECT@0x7feebc |
| local_a8 | (unique, 0x10000414, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe660 | INDIRECT@0x7fe664 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe918 | INDIRECT@0x7fe940, MULTIEQUAL@0x7fe954, INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe954 | INDIRECT@0x7fe96c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| RStack_cc | (unique, 0x100003f8, 4) | 0x7febf8 | MULTIEQUAL@0x7febfc, INDIRECT@0x7fecb4 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe660 | INDIRECT@0x7fe664 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe768 | INDIRECT@0x7fe7a4, MULTIEQUAL@0x7fe7b8 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe7b8 | INDIRECT@0x7fe7bc |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe7d8 | INDIRECT@0x7fe7f4, MULTIEQUAL@0x7fe7fc |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe7fc | INDIRECT@0x7fe810 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe918 | INDIRECT@0x7fea94, MULTIEQUAL@0x7feaa8 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fe98c | INDIRECT@0x7fe99c |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fea0c | INDIRECT@0x7fea1c |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7feaa8 | INDIRECT@0x7feaac |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7feab0 | INDIRECT@0x7feac4 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7feadc | INDIRECT@0x7fec08, INDIRECT@0x7febd4, INDIRECT@0x7febbc, INDIRECT@0x7feb48, MULTIEQUAL@... |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7febe4 | INDIRECT@0x7febe4 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7febfc | MULTIEQUAL@0x7feeb8 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fec64 | INDIRECT@0x7fec7c |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fec80 | MULTIEQUAL@0x7febf8 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fed28 | INDIRECT@0x7fed34 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fedc4 | MULTIEQUAL@0x7fedc8 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fedc8 | INDIRECT@0x7fee54, MULTIEQUAL@0x7fee9c |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fee90 | MULTIEQUAL@0x7fee94 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fee94 | INDIRECT@0x7fee98 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7fee9c | INDIRECT@0x7feeb0 |
| RStack_cc | (stack, 0xffffffffffffff34, 4) | 0x7feeb8 | INDIRECT@0x7feebc |
| WeaponType | (register, 0x4000, 4) | 0x7febe4 | CALL@0x7febe4 |
| bVar6 | (register, 0x4098, 1) | 0x7feeb8 | COPY@0x7feef0 |
| CVar3 | (unique, 0x4a100, 1) | 0x7fe768 | CAST@0x7fe76c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7fed60 | PTRSUB@0x7fed64, PTRSUB@0x7fed74 |
| lVar5 | (unique, 0x10001414, 8) | 0x7feaf8 | COPY@0x7feaf8 |
| pCVar11 | (register, 0x4008, 8) | 0x7fe7b8 | CALL@0x7fe7bc |
| pCVar11 | (register, 0x4008, 8) | 0x7feaa8 | CALL@0x7feaac |
| pCVar11 | (register, 0x4008, 8) | 0x7fe660 | CALL@0x7fe664 |
| pCVar11 | (register, 0x4040, 8) | 0x7fe954 | PTRSUB@0x7fe954, PTRSUB@0x7fe964, PTRSUB@0x7fe964 |
| nNewColour | (register, 0x4008, 4) | 0x7fee94 | CALL@0x7fee98 |
| iVar13 | (unique, 0x3b200, 4) | 0x7fe624 | INT_ADD@0x7fe630 |
| iVar13 | (register, 0x4040, 4) | 0x7fe768 | INT_ADD@0x7fe798 |
| iVar13 | (register, 0x40d8, 4) | 0x7feadc | INT_EQUAL@0x7fecc8 |
| lVar12 | (register, 0x4040, 8) | 0x7feaf8 | INT_SLESS@0x7feb04, INT_ADD@0x7feb10 |
| this | (register, 0x4000, 8) | 0x7fec64 | CALL@0x7fec7c |

### SSA Def-Use Graph

Nodes: 1077 | Edges: 2673

## Decompiler AST

Nodes: 4798 | Edges: 4797

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe51c | — |
| block_1 | BlockNode | B1 | 0x7fe744 | — |
| block_2 | BlockNode | B2 | 0x7fe72c | — |
| block_3 | BlockNode | B3 | 0x7fe768 | — |
| block_4 | BlockNode | B4 | 0x7fe78c | — |
| block_5 | BlockNode | B5 | 0x7fe794 | — |
| block_6 | BlockNode | B6 | 0x7fe7a0 | — |
| block_7 | BlockNode | B7 | 0x7fe7b8 | — |
| block_8 | BlockNode | B8 | 0x7fe5f8 | — |
| block_9 | BlockNode | B9 | 0x7fe624 | — |
| block_10 | BlockNode | B10 | 0x7fe624 | — |
| block_11 | BlockNode | B11 | 0x7fe8b4 | — |
| block_12 | BlockNode | B12 | 0x7fe8c0 | — |
| block_13 | BlockNode | B13 | 0x7fe638 | — |
| block_14 | BlockNode | B14 | 0x7fe918 | — |
| block_15 | BlockNode | B15 | 0x7fe91c | — |
| block_16 | BlockNode | B16 | 0x7fe93c | — |
| block_17 | BlockNode | B17 | 0x7fe954 | — |
| block_18 | BlockNode | B18 | 0x7fea88 | — |
| block_19 | BlockNode | B19 | 0x7fea90 | — |
| block_20 | BlockNode | B20 | 0x7feaa8 | — |
| block_21 | BlockNode | B21 | 0x7fe640 | — |
| block_22 | BlockNode | B22 | 0x7fe648 | — |
| block_23 | BlockNode | B23 | 0x7fe660 | — |
| block_24 | BlockNode | B24 | 0x7feab0 | — |
| block_25 | BlockNode | B25 | 0x7fe6e0 | — |
| block_26 | BlockNode | B26 | 0x7fe710 | — |
| block_27 | BlockNode | B27 | 0x7fe714 | — |
| block_28 | BlockNode | B28 | 0x7fea08 | — |
| block_29 | BlockNode | B29 | 0x7fe718 | — |
| block_30 | BlockNode | B30 | 0x7fea0c | — |
| block_31 | BlockNode | B31 | 0x7fe690 | — |
| block_32 | BlockNode | B32 | 0x7fe6c4 | — |
| block_33 | BlockNode | B33 | 0x7fe6c8 | — |
| block_34 | BlockNode | B34 | 0x7fe988 | — |
| block_35 | BlockNode | B35 | 0x7fe6cc | — |
| block_36 | BlockNode | B36 | 0x7fe98c | — |
| block_37 | BlockNode | B37 | 0x7fe5a0 | — |
| block_38 | BlockNode | B38 | 0x7fe5d0 | — |
| block_39 | BlockNode | B39 | 0x7fe5d4 | — |
| block_40 | BlockNode | B40 | 0x7fe5dc | — |
| block_41 | BlockNode | B41 | 0x7fe5e0 | — |
| block_42 | BlockNode | B42 | 0x7fe7d4 | — |
| block_43 | BlockNode | B43 | 0x7fe5e4 | — |
| block_44 | BlockNode | B44 | 0x7fe7d8 | — |
| block_45 | BlockNode | B45 | 0x7fe7e8 | — |
| block_46 | BlockNode | B46 | 0x7fe7fc | — |
| block_47 | BlockNode | B47 | 0x7fe88c | — |
| block_48 | BlockNode | B48 | 0x7fe878 | — |
| block_49 | BlockNode | B49 | 0x7fe894 | — |
| block_50 | BlockNode | B50 | 0x7fe8a8 | — |
| block_51 | BlockNode | B51 | 0x7fe8ac | — |
| block_52 | BlockNode | B52 | 0x7feadc | — |
| block_53 | BlockNode | B53 | 0x7feaf8 | — |
| block_54 | BlockNode | B54 | 0x7feb08 | — |
| block_55 | BlockNode | B55 | 0x7feb1c | — |
| block_56 | BlockNode | B56 | 0x7feb24 | — |
| block_57 | BlockNode | B57 | 0x7fec04 | — |
| block_58 | BlockNode | B58 | 0x7fec28 | — |
| block_59 | BlockNode | B59 | 0x7febd0 | — |
| block_60 | BlockNode | B60 | 0x7febb8 | — |
| block_61 | BlockNode | B61 | 0x7febe4 | — |
| block_62 | BlockNode | B62 | 0x7feb44 | — |
| block_63 | BlockNode | B63 | 0x7feb70 | — |
| block_64 | BlockNode | B64 | 0x7fec38 | — |
| block_65 | BlockNode | B65 | 0x7feb8c | — |
| block_66 | BlockNode | B66 | 0x7feb94 | — |
| block_67 | BlockNode | B67 | 0x7feb9c | — |
| block_68 | BlockNode | B68 | 0x7fec64 | — |
| block_69 | BlockNode | B69 | 0x7fec80 | — |
| block_70 | BlockNode | B70 | 0x7febf8 | — |
| block_71 | BlockNode | B71 | 0x7febfc | — |
| block_72 | BlockNode | B72 | 0x7fec88 | — |
| block_73 | BlockNode | B73 | 0x7fecfc | — |
| block_74 | BlockNode | B74 | 0x7fed14 | — |
| block_75 | BlockNode | B75 | 0x7fed1c | — |
| block_76 | BlockNode | B76 | 0x7fed28 | — |
| block_77 | BlockNode | B77 | 0x7fed60 | — |
| block_78 | BlockNode | B78 | 0x7fed60 | — |
| block_79 | BlockNode | B79 | 0x7fed80 | — |
| block_80 | BlockNode | B80 | 0x7fed90 | — |
| block_81 | BlockNode | B81 | 0x7fedc0 | — |
| block_82 | BlockNode | B82 | 0x7fedc4 | — |
| block_83 | BlockNode | B83 | 0x7fedc8 | — |
| block_84 | BlockNode | B84 | 0x7feddc | — |
| block_85 | BlockNode | B85 | 0x7fedec | — |
| block_86 | BlockNode | B86 | 0x7fedf4 | — |
| block_87 | BlockNode | B87 | 0x7fedfc | — |
| block_88 | BlockNode | B88 | 0x7fee04 | — |
| block_89 | BlockNode | B89 | 0x7fee08 | — |
| block_90 | BlockNode | B90 | 0x7fee10 | — |
| block_91 | BlockNode | B91 | 0x7fee74 | — |
| block_92 | BlockNode | B92 | 0x7fee90 | — |
| block_93 | BlockNode | B93 | 0x7fee88 | — |
| block_94 | BlockNode | B94 | 0x7fee94 | — |
| block_95 | BlockNode | B95 | 0x7fee9c | — |
| block_96 | BlockNode | B96 | 0x7feeb8 | — |
| stmt_0 | StmtNode | assignment | 0x7fe51c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fe51c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fe51c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fe51c | 3 |
| expr_7 | ExprNode | (unique, 0x100013f0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fe550 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fe570 | 5 |
| expr_11 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fe574 | 6 |
| expr_13 | ExprNode | (register, 0x51e0, 4) (const, 0x3f400000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fe574 | 7 |
| expr_15 | ExprNode | (register, 0x51e0, 4) (const, 0x3f400000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fe57c | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fe580 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fe584 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7fe59c | 11 |
| expr_23 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fe59c | 12 |
| expr_25 | ExprNode | (unique, 0x1000141c, 4) (register, 0x51e0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fe59c | 13 |
| expr_27 | ExprNode | (unique, 0x1000145c, 4) (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fe59c | 14 |
| expr_29 | ExprNode | (unique, 0x10001474, 4) (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fe59c | 15 |
| expr_31 | ExprNode | (unique, 0x1000148c, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fe5b8 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fe5bc | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7fe5c0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fe5c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000558, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fe5c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000558, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fe5c8 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fe5c8 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fe5cc | 23 |
| expr_47 | ExprNode | (register, 0x51e0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7fe5d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7fe5d4, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fe5d0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000142c, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fe5d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10001430, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fe5d4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fe5d4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x1000142c, 4), (unique, 0x10001430, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fe5d8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x27, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7fe5dc | 30 |
| expr_61 | ExprNode | None (ram, 0x7fe5e0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fe5dc | 31 |
| expr_63 | ExprNode | (unique, 0x10001434, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fe5dc | 32 |
| expr_65 | ExprNode | (unique, 0x10001438, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fe5e0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7fe5e0 | 34 |
| expr_69 | ExprNode | None (ram, 0x7fe7d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fe5e0 | 35 |
| expr_71 | ExprNode | (register, 0x51a0, 4) (unique, 0x10001434, 4), (unique, 0x10001438, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7fe5e4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7fe5e4 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fe5e4 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fe5e4 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fe5e8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7fe5ec | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x7fe5ec | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x3dd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fe5ec | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x3dd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fe5ec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x3dd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fe5ec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x3dd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fe5ec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3dd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fe5ec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3dd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fe5ec | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x3dd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fe5ec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x3dd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fe5ec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fe5ec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3dd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fe5ec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x3dd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fe5ec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3dd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fe5ec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x3dd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fe5ec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fe5ec | 56 |
| expr_113 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x3dd, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fe5ec | 57 |
| expr_115 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3dd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fe5ec | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3dd, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fe5ec | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3dd, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7fe5f4 | 60 |
| expr_121 | ExprNode | None (ram, 0x7fe7d8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fe600 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x13, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7fe604 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fe604 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fe608 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fe618 | 65 |
| expr_131 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fe618 | 66 |
| expr_133 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000428, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_134 | StmtNode | load | 0x7fe618 | 67 |
| expr_135 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100014c6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fe618 | 68 |
| expr_137 | ExprNode | (unique, 0x10000428, 8) (const, 0x0, 8), (const, 0x86509c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fe618 | 69 |
| expr_139 | ExprNode | (unique, 0x100014c6, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7fe624 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x10000373, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fe624 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fe624 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (const, 0x2710, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fe624 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (const, 0xbb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fe624 | 74 |
| expr_149 | ExprNode | (unique, 0x10000373, 1) (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fe628 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 1) (unique, 0x100014ce, 1), (const, 0x7, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fe628 | 76 |
| expr_153 | ExprNode | (unique, 0x100014ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fe62c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fe630 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7fe634 | 79 |
| expr_159 | ExprNode | None (ram, 0x7fe8b4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fe638 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x7fe63c | 81 |
| expr_163 | ExprNode | None (ram, 0x7fe918, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x7fe640 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fe640 | 83 |
| expr_167 | ExprNode | (unique, 0x10000580, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fe640 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000580, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fe644 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7fe644 | 86 |
| expr_173 | ExprNode | None (ram, 0x7fe660, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | call | 0x7fe64c | 87 |
| expr_175 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100014ff, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fe64c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x534, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fe64c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x534, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fe64c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x534, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fe64c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x534, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fe64c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x534, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fe64c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x534, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fe64c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x534, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fe64c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x534, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fe64c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x534, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fe64c | 97 |
| expr_195 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x534, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fe64c | 98 |
| expr_197 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x534, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fe64c | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x534, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fe64c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x534, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fe64c | 101 |
| expr_203 | ExprNode | (unique, 0x100014ff, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7fe650 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fe650 | 103 |
| expr_207 | ExprNode | (unique, 0x10000590, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fe650 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000590, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fe654 | 105 |
| expr_211 | ExprNode | (unique, 0x100005a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fe654 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x7fe658 | 107 |
| expr_215 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fe658 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x53f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fe658 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x53f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fe658 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x53f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fe658 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x53f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fe658 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x53f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fe658 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x53f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fe658 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x53f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fe658 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x53f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fe658 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x53f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fe658 | 117 |
| expr_235 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x53f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fe658 | 118 |
| expr_237 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x53f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fe658 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x53f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fe658 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53f, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7fe65c | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fe65c | 122 |
| expr_245 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fe65c | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b0, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fe660 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fe660 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7fe660 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7fe660 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7fe660 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x7fe660 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x7fe660 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x7fe660 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x7fe660 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x7fe660 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x7fe660 | 134 |
| expr_269 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (ram, 0x986306, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fe660 | 135 |
| expr_271 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fe660 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fe660 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fe660 | 138 |
| expr_277 | ExprNode | (unique, 0x10001507, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fe660 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001507, 8) | — | — |
| stmt_280 | StmtNode | call | 0x7fe664 | 140 |
| expr_281 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fe664 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x54a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fe664 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x54a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fe664 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x54a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fe664 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x54a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fe664 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x54a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fe664 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x54a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fe664 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x54a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fe664 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x54a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fe664 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x54a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fe664 | 150 |
| expr_301 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x54a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fe664 | 151 |
| expr_303 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x54a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fe664 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x54a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fe664 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54a, 4) | — | — |
| stmt_308 | StmtNode | load | 0x7fe670 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100010a0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7fe670 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fe670 | 156 |
| expr_313 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fe670 | 157 |
| expr_315 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fe670 | 158 |
| expr_317 | ExprNode | (unique, 0x100005e0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fe670 | 159 |
| expr_319 | ExprNode | (unique, 0x100005e8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fe670 | 160 |
| expr_321 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100005e8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fe670 | 161 |
| expr_323 | ExprNode | (unique, 0x10000cd8, 8) (unique, 0x100005e0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fe670 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fe670 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x100005f0, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fe670 | 164 |
| expr_329 | ExprNode | (unique, 0x100010a0, 8) (unique, 0x10000cd8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fe670 | 165 |
| expr_331 | ExprNode | (unique, 0x100010a8, 8) (unique, 0x10000ce8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fe670 | 166 |
| expr_333 | ExprNode | (unique, 0x10001260, 8) (unique, 0x100010a8, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fe670 | 167 |
| expr_335 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001260, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7fe674 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fe674 | 169 |
| expr_339 | ExprNode | (unique, 0x10000600, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fe674 | 170 |
| expr_341 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000600, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fe674 | 171 |
| expr_343 | ExprNode | (unique, 0x10000cf8, 8) (unique, 0x10000608, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fe674 | 172 |
| expr_345 | ExprNode | (unique, 0x100010b8, 8) (unique, 0x10000cf8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fe674 | 173 |
| expr_347 | ExprNode | (unique, 0x10001270, 8) (unique, 0x100010b8, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fe674 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001270, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fe678 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fe67c | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fe67c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fe680 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fe680 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fe684 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fe688 | 181 |
| expr_363 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x7fe68c | 182 |
| expr_365 | ExprNode | None (ram, 0x7feab0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fe68c | 183 |
| expr_367 | ExprNode | (unique, 0x10001464, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fe68c | 184 |
| expr_369 | ExprNode | (unique, 0x1000147c, 4) (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fe68c | 185 |
| expr_371 | ExprNode | (unique, 0x10001494, 4) (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | load | 0x7fe6ac | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fe6ac | 187 |
| expr_375 | ExprNode | (unique, 0x10000618, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fe6ac | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000618, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fe6b4 | 189 |
| expr_379 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fe6b8 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fe6b8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fe6c0 | 192 |
| expr_385 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x4e20, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7fe6c4 | 193 |
| expr_387 | ExprNode | None (ram, 0x7fe6c8, 1), (register, 0x101, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fe6c4 | 194 |
| expr_389 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fe6c4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000143c, 4) (register, 0x51a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fe6c4 | 196 |
| expr_393 | ExprNode | (unique, 0x10001440, 4) (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fe6c8 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x7fe6c8 | 198 |
| expr_397 | ExprNode | None (ram, 0x7fe988, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7fe6c8 | 199 |
| expr_399 | ExprNode | (register, 0x51a0, 4) (unique, 0x1000143c, 4), (unique, 0x10001440, 4) | — | — |
| stmt_400 | StmtNode | load | 0x7fe6cc | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe51c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7fe51c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7fe51c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7fe51c | (unique, 0x100013f0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100013f0, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x7fe550 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x10, 4) | exact |
| 5 | 0x7fe570 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7fe574 | (register, 0x51e0, 4) = copy((const, 0x3f400000, 4)) | (register, 0x51e0, 4) | (const, 0x3f400000, 4) | inferred |
| 7 | 0x7fe574 | (register, 0x51e0, 4) = copy((const, 0x3f400000, 4)) | (register, 0x51e0, 4) | (const, 0x3f400000, 4) | inferred |
| 8 | 0x7fe57c | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 9 | 0x7fe580 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x7fe584 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7fe59c | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 12 | 0x7fe59c | (unique, 0x1000141c, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000141c, 4) | (register, 0x51e0, 4) | inferred |
| 13 | 0x7fe59c | (unique, 0x1000145c, 4) = copy((stack, 0xffffffffffffff40, 4)) | (unique, 0x1000145c, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 14 | 0x7fe59c | (unique, 0x10001474, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x10001474, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 15 | 0x7fe59c | (unique, 0x1000148c, 4) = copy((stack, 0xffffffffffffff48, 4)) | (unique, 0x1000148c, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 16 | 0x7fe5b8 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 17 | 0x7fe5bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x7fe5c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7fe5c0 | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7fe5c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000558, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7fe5c8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3e6147ae, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3e6147ae, 4) | inferred |
| 22 | 0x7fe5c8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e19999a, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e19999a, 4) | inferred |
| 23 | 0x7fe5cc | (register, 0x51e0, 4) = copy((const, 0x3f000000, 4)) | (register, 0x51e0, 4) | (const, 0x3f000000, 4) | inferred |
| 24 | 0x7fe5d0 | if ((register, 0x101, 1)) goto (ram, 0x7fe5d4, 1) |  | (ram, 0x7fe5d4, 1), (register, 0x101, 1) | inferred |
| 25 | 0x7fe5d0 | (unique, 0x1000142c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000142c, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x7fe5d0 | (unique, 0x10001430, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001430, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x7fe5d4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 28 | 0x7fe5d4 | (register, 0x5000, 4) = phi((unique, 0x1000142c, 4), (unique, 0x10001430, 4)) | (register, 0x5000, 4) | (unique, 0x1000142c, 4), (unique, 0x10001430, 4) | inferred |
| 29 | 0x7fe5d8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x27, 4) | inferred |
| 30 | 0x7fe5dc | if ((register, 0x108, 1)) goto (ram, 0x7fe5e0, 1) |  | (ram, 0x7fe5e0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7fe5dc | (unique, 0x10001434, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001434, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x7fe5dc | (unique, 0x10001438, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001438, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x7fe5e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fe5e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7fe7d4, 1) |  | (ram, 0x7fe7d4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7fe5e0 | (register, 0x51a0, 4) = phi((unique, 0x10001434, 4), (unique, 0x10001438, 4)) | (register, 0x51a0, 4) | (unique, 0x10001434, 4), (unique, 0x10001438, 4) | inferred |
| 36 | 0x7fe5e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x7fe5e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x7fe5e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7fe5e4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 40 | 0x7fe5e8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x7fe5ec | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x7fe5ec | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x3dd, 4) | inferred |
| 43 | 0x7fe5ec | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3dd, 4) | inferred |
| 44 | 0x7fe5ec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x3dd, 4) | inferred |
| 45 | 0x7fe5ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3dd, 4) | inferred |
| 46 | 0x7fe5ec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3dd, 4) | inferred |
| 47 | 0x7fe5ec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3dd, 4) | inferred |
| 48 | 0x7fe5ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3dd, 4) | inferred |
| 49 | 0x7fe5ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3dd, 4) | inferred |
| 50 | 0x7fe5ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4) | inferred |
| 51 | 0x7fe5ec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3dd, 4) | inferred |
| 52 | 0x7fe5ec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3dd, 4) | inferred |
| 53 | 0x7fe5ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3dd, 4) | inferred |
| 54 | 0x7fe5ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3dd, 4) | inferred |
| 55 | 0x7fe5ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4) | inferred |
| 56 | 0x7fe5ec | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x3dd, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x3dd, 4) | inferred |
| 57 | 0x7fe5ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3dd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3dd, 4) | inferred |
| 58 | 0x7fe5ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3dd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3dd, 4) | inferred |
| 59 | 0x7fe5ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3dd, 4) | inferred |
| 60 | 0x7fe5f4 | branch((ram, 0x7fe7d8, 1)) |  | (ram, 0x7fe7d8, 1) | inferred |
| 61 | 0x7fe600 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x13, 4) | inferred |
| 62 | 0x7fe604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7fe604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x7fe608 | (register, 0x4060, 8) = int_zext((register, 0x108, 1)) | (register, 0x4060, 8) | (register, 0x108, 1) | inferred |
| 65 | 0x7fe618 | (unique, 0x1a5400, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 66 | 0x7fe618 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000428, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000428, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 67 | 0x7fe618 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100014c6, 8) | exact |
| 68 | 0x7fe618 | (unique, 0x10000428, 8) = ptrsub((const, 0x0, 8), (const, 0x86509c, 8)) | (unique, 0x10000428, 8) | (const, 0x0, 8), (const, 0x86509c, 8) | inferred |
| 69 | 0x7fe618 | (unique, 0x100014c6, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100014c6, 8) | (unique, 0x1a5600, 8) | inferred |
| 70 | 0x7fe624 | if ((unique, 0x10000373, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000373, 1) | inferred |
| 71 | 0x7fe624 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 72 | 0x7fe624 | (register, 0x4048, 4) = copy((const, 0x2710, 4)) | (register, 0x4048, 4) | (const, 0x2710, 4) | inferred |
| 73 | 0x7fe624 | (register, 0x4050, 4) = copy((const, 0xbb8, 4)) | (register, 0x4050, 4) | (const, 0xbb8, 4) | inferred |
| 74 | 0x7fe624 | (unique, 0x10000373, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000373, 1) | (register, 0x108, 1) | inferred |
| 75 | 0x7fe628 | (unique, 0x24300, 1) = int_and((unique, 0x100014ce, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100014ce, 1), (const, 0x7, 1) | inferred |
| 76 | 0x7fe628 | (unique, 0x100014ce, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100014ce, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x7fe62c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 78 | 0x7fe630 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (unique, 0x3b200, 4) | exact |
| 79 | 0x7fe634 | if ((register, 0x108, 1)) goto (ram, 0x7fe8b4, 1) |  | (ram, 0x7fe8b4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7fe638 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 81 | 0x7fe63c | if ((register, 0x108, 1)) goto (ram, 0x7fe918, 1) |  | (ram, 0x7fe918, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7fe640 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x7fe640 | (unique, 0x10000580, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7fe640 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8), (const, 0x18, 8) | inferred |
| 85 | 0x7fe644 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7fe644 | if ((unique, 0x31400, 1)) goto (ram, 0x7fe660, 1) |  | (ram, 0x7fe660, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x7fe64c | (ram, 0x325610, 8)((unique, 0x100014ff, 8)) |  | (ram, 0x325610, 8), (unique, 0x100014ff, 8) | inferred |
| 88 | 0x7fe64c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x534, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x534, 4) | inferred |
| 89 | 0x7fe64c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x534, 4) | inferred |
| 90 | 0x7fe64c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x534, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x534, 4) | inferred |
| 91 | 0x7fe64c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x534, 4) | inferred |
| 92 | 0x7fe64c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x534, 4) | inferred |
| 93 | 0x7fe64c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x534, 4) | inferred |
| 94 | 0x7fe64c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x534, 4) | inferred |
| 95 | 0x7fe64c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x534, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x534, 4) | inferred |
| 96 | 0x7fe64c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x534, 4) | inferred |
| 97 | 0x7fe64c | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x534, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x534, 4) | inferred |
| 98 | 0x7fe64c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x534, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x534, 4) | inferred |
| 99 | 0x7fe64c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x534, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x534, 4) | inferred |
| 100 | 0x7fe64c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x534, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x534, 4) | inferred |
| 101 | 0x7fe64c | (unique, 0x100014ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100014ff, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x7fe650 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x7fe650 | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7fe650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000590, 8), (const, 0x18, 8) | inferred |
| 105 | 0x7fe654 | (unique, 0x100005a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7fe654 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7fe658 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x7fe658 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x53f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x53f, 4) | inferred |
| 109 | 0x7fe658 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x53f, 4) | inferred |
| 110 | 0x7fe658 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x53f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x53f, 4) | inferred |
| 111 | 0x7fe658 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x53f, 4) | inferred |
| 112 | 0x7fe658 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x53f, 4) | inferred |
| 113 | 0x7fe658 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x53f, 4) | inferred |
| 114 | 0x7fe658 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x53f, 4) | inferred |
| 115 | 0x7fe658 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x53f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x53f, 4) | inferred |
| 116 | 0x7fe658 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x53f, 4) | inferred |
| 117 | 0x7fe658 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x53f, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x53f, 4) | inferred |
| 118 | 0x7fe658 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x53f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x53f, 4) | inferred |
| 119 | 0x7fe658 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x53f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x53f, 4) | inferred |
| 120 | 0x7fe658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53f, 4) | inferred |
| 121 | 0x7fe65c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x7fe65c | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7fe65c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b0, 8), (const, 0x18, 8) | inferred |
| 124 | 0x7fe660 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 125 | 0x7fe660 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 126 | 0x7fe660 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 127 | 0x7fe660 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 128 | 0x7fe660 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 129 | 0x7fe660 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 130 | 0x7fe660 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 131 | 0x7fe660 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 132 | 0x7fe660 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 133 | 0x7fe660 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 134 | 0x7fe660 | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 135 | 0x7fe660 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 136 | 0x7fe660 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 137 | 0x7fe660 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 138 | 0x7fe660 | (unique, 0x10001507, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10001507, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 139 | 0x7fe660 | (unique, 0x23700, 8) = cast((unique, 0x10001507, 8)) | (unique, 0x23700, 8) | (unique, 0x10001507, 8) | inferred |
| 140 | 0x7fe664 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x7fe664 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x54a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x54a, 4) | inferred |
| 142 | 0x7fe664 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x54a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x54a, 4) | inferred |
| 143 | 0x7fe664 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x54a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x54a, 4) | inferred |
| 144 | 0x7fe664 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x54a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x54a, 4) | inferred |
| 145 | 0x7fe664 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x54a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x54a, 4) | inferred |
| 146 | 0x7fe664 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x54a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x54a, 4) | inferred |
| 147 | 0x7fe664 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x54a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x54a, 4) | inferred |
| 148 | 0x7fe664 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x54a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x54a, 4) | inferred |
| 149 | 0x7fe664 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x54a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x54a, 4) | inferred |
| 150 | 0x7fe664 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x54a, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x54a, 4) | inferred |
| 151 | 0x7fe664 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x54a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x54a, 4) | inferred |
| 152 | 0x7fe664 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x54a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x54a, 4) | inferred |
| 153 | 0x7fe664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54a, 4) | inferred |
| 154 | 0x7fe670 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100010a0, 8) | exact |
| 155 | 0x7fe670 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x7fe670 | (unique, 0x100005c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 157 | 0x7fe670 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7fe670 | (unique, 0x100005e0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7fe670 | (unique, 0x100005e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100005e8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 160 | 0x7fe670 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7fe670 | (unique, 0x10000cd8, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7fe670 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 163 | 0x7fe670 | (unique, 0x10000ce8, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x8, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x100005f0, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7fe670 | (unique, 0x100010a0, 8) = ptrsub((unique, 0x10000cd8, 8), (const, 0x0, 8)) | (unique, 0x100010a0, 8) | (unique, 0x10000cd8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7fe670 | (unique, 0x100010a8, 8) = ptrsub((unique, 0x10000ce8, 8), (const, 0x0, 8)) | (unique, 0x100010a8, 8) | (unique, 0x10000ce8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7fe670 | (unique, 0x10001260, 8) = ptrsub((unique, 0x100010a8, 8), (const, 0x0, 8)) | (unique, 0x10001260, 8) | (unique, 0x100010a8, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7fe670 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001260, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001260, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7fe674 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x7fe674 | (unique, 0x10000600, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000600, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 170 | 0x7fe674 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7fe674 | (unique, 0x10000cf8, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x8, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x10000608, 8), (const, 0x8, 8) | inferred |
| 172 | 0x7fe674 | (unique, 0x100010b8, 8) = ptrsub((unique, 0x10000cf8, 8), (const, 0x0, 8)) | (unique, 0x100010b8, 8) | (unique, 0x10000cf8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7fe674 | (unique, 0x10001270, 8) = ptrsub((unique, 0x100010b8, 8), (const, 0x0, 8)) | (unique, 0x10001270, 8) | (unique, 0x100010b8, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7fe674 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001270, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001270, 8), (const, 0x8, 8) | inferred |
| 175 | 0x7fe678 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x7fe67c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x7fe67c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x7fe680 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x7fe680 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x7fe684 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x7fe688 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x7fe68c | branch((ram, 0x7feab0, 1)) |  | (ram, 0x7feab0, 1) | inferred |
| 183 | 0x7fe68c | (unique, 0x10001464, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001464, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x7fe68c | (unique, 0x1000147c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000147c, 4) | (register, 0x5020, 4) | inferred |
| 185 | 0x7fe68c | (unique, 0x10001494, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001494, 4) | (register, 0x5040, 4) | inferred |
| 186 | 0x7fe6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x7fe6ac | (unique, 0x10000618, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7fe6ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000618, 8), (const, 0x18, 8) | inferred |
| 189 | 0x7fe6b4 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 190 | 0x7fe6b8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3e6147ae, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3e6147ae, 4) | inferred |
| 191 | 0x7fe6b8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e19999a, 4) | inferred |
| 192 | 0x7fe6c0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x4e20, 4) | exact |
| 193 | 0x7fe6c4 | if ((register, 0x101, 1)) goto (ram, 0x7fe6c8, 1) |  | (ram, 0x7fe6c8, 1), (register, 0x101, 1) | inferred |
| 194 | 0x7fe6c4 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x7fe6c4 | (unique, 0x1000143c, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000143c, 4) | (register, 0x51a0, 4) | inferred |
| 196 | 0x7fe6c4 | (unique, 0x10001440, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001440, 4) | (register, 0x5000, 4) | inferred |
| 197 | 0x7fe6c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7fe6c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7fe988, 1) |  | (ram, 0x7fe988, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x7fe6c8 | (register, 0x51a0, 4) = phi((unique, 0x1000143c, 4), (unique, 0x10001440, 4)) | (register, 0x51a0, 4) | (unique, 0x1000143c, 4), (unique, 0x10001440, 4) | inferred |
| 200 | 0x7fe6cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x7fe6cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x7fe6cc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 203 | 0x7fe6cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 204 | 0x7fe6d0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x7fe6d4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x7fe6d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x76e, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x76e, 4) | inferred |
| 207 | 0x7fe6d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x76e, 4) | inferred |
| 208 | 0x7fe6d4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x76e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x76e, 4) | inferred |
| 209 | 0x7fe6d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x76e, 4) | inferred |
| 210 | 0x7fe6d4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x76e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x76e, 4) | inferred |
| 211 | 0x7fe6d4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x76e, 4) | inferred |
| 212 | 0x7fe6d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x76e, 4) | inferred |
| 213 | 0x7fe6d4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x76e, 4) | inferred |
| 214 | 0x7fe6d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x76e, 4) | inferred |
| 215 | 0x7fe6d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x76e, 4) | inferred |
| 216 | 0x7fe6d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x76e, 4) | inferred |
| 217 | 0x7fe6d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x76e, 4) | inferred |
| 218 | 0x7fe6d4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x76e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x76e, 4) | inferred |
| 219 | 0x7fe6d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x76e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x76e, 4) | inferred |
| 220 | 0x7fe6d4 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x76e, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x76e, 4) | inferred |
| 221 | 0x7fe6d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x76e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x76e, 4) | inferred |
| 222 | 0x7fe6d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x76e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x76e, 4) | inferred |
| 223 | 0x7fe6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76e, 4) | inferred |
| 224 | 0x7fe6dc | branch((ram, 0x7fe98c, 1)) |  | (ram, 0x7fe98c, 1) | inferred |
| 225 | 0x7fe700 | (register, 0x51a0, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x51a0, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 226 | 0x7fe704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x7fe704 | (unique, 0x10000638, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7fe704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000638, 8), (const, 0x18, 8) | inferred |
| 229 | 0x7fe708 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3e6147ae, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3e6147ae, 4) | inferred |
| 230 | 0x7fe708 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e19999a, 4) | inferred |
| 231 | 0x7fe70c | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 232 | 0x7fe710 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 233 | 0x7fe710 | if ((unique, 0x177b00, 1)) goto (ram, 0x7fe714, 1) |  | (ram, 0x7fe714, 1), (unique, 0x177b00, 1) | inferred |
| 234 | 0x7fe710 | (unique, 0x10001444, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001444, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x7fe710 | (unique, 0x10001448, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10001448, 4) | (register, 0x51a0, 4) | inferred |
| 236 | 0x7fe714 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7fe714 | if ((unique, 0x31600, 1)) goto (ram, 0x7fea08, 1) |  | (ram, 0x7fea08, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x7fe714 | (register, 0x51e0, 4) = phi((unique, 0x10001444, 4), (unique, 0x10001448, 4)) | (register, 0x51e0, 4) | (unique, 0x10001444, 4), (unique, 0x10001448, 4) | inferred |
| 239 | 0x7fe718 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 240 | 0x7fe718 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 241 | 0x7fe718 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 242 | 0x7fe718 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 243 | 0x7fe71c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 244 | 0x7fe720 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x7fe720 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x696, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x696, 4) | inferred |
| 246 | 0x7fe720 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x696, 4) | inferred |
| 247 | 0x7fe720 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x696, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x696, 4) | inferred |
| 248 | 0x7fe720 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x696, 4) | inferred |
| 249 | 0x7fe720 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x696, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x696, 4) | inferred |
| 250 | 0x7fe720 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x696, 4) | inferred |
| 251 | 0x7fe720 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x696, 4) | inferred |
| 252 | 0x7fe720 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x696, 4) | inferred |
| 253 | 0x7fe720 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x696, 4) | inferred |
| 254 | 0x7fe720 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x696, 4) | inferred |
| 255 | 0x7fe720 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x696, 4) | inferred |
| 256 | 0x7fe720 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x696, 4) | inferred |
| 257 | 0x7fe720 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x696, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x696, 4) | inferred |
| 258 | 0x7fe720 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x696, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x696, 4) | inferred |
| 259 | 0x7fe720 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x696, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x696, 4) | inferred |
| 260 | 0x7fe720 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x696, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x696, 4) | inferred |
| 261 | 0x7fe720 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x696, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x696, 4) | inferred |
| 262 | 0x7fe720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x696, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x696, 4) | inferred |
| 263 | 0x7fe728 | branch((ram, 0x7fea0c, 1)) |  | (ram, 0x7fea0c, 1) | inferred |
| 264 | 0x7fe734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x7fe734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 266 | 0x7fe73c | (unique, 0x53700, 4) = copy((const, 0x1e8480, 4)) | (unique, 0x53700, 4) | (const, 0x1e8480, 4) | inferred |
| 267 | 0x7fe740 | branch((ram, 0x7fe768, 1)) |  | (ram, 0x7fe768, 1) | inferred |
| 268 | 0x7fe754 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 269 | 0x7fe754 | (register, 0x4000, 4) = int_zext((ram, 0x986306, 2)) | (register, 0x4000, 4) | (ram, 0x986306, 2) | inferred |
| 270 | 0x7fe754 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x302, 4) | inferred |
| 271 | 0x7fe754 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x302, 4) | inferred |
| 272 | 0x7fe754 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x302, 4) | inferred |
| 273 | 0x7fe754 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x302, 4) | inferred |
| 274 | 0x7fe754 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x302, 4) | inferred |
| 275 | 0x7fe754 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x302, 4) | inferred |
| 276 | 0x7fe754 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x302, 4) | inferred |
| 277 | 0x7fe754 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x302, 4) | inferred |
| 278 | 0x7fe754 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x302, 4) | inferred |
| 279 | 0x7fe754 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x302, 4) | inferred |
| 280 | 0x7fe754 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x302, 4) | inferred |
| 281 | 0x7fe754 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x302, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x302, 4) | inferred |
| 282 | 0x7fe754 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x302, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x302, 4) | inferred |
| 283 | 0x7fe754 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x302, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x302, 4) | inferred |
| 284 | 0x7fe754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x302, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x302, 4) | inferred |
| 285 | 0x7fe760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x7fe760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 287 | 0x7fe764 | (register, 0x4040, 4) = copy((const, 0x2710, 4)) | (register, 0x4040, 4) | (const, 0x2710, 4) | inferred |
| 288 | 0x7fe768 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x53700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x53700, 4) | inferred |
| 289 | 0x7fe768 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 290 | 0x7fe768 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 291 | 0x7fe768 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 292 | 0x7fe768 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 293 | 0x7fe768 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 294 | 0x7fe768 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 295 | 0x7fe768 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 296 | 0x7fe768 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 297 | 0x7fe768 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 298 | 0x7fe768 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 299 | 0x7fe768 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 300 | 0x7fe768 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 301 | 0x7fe768 | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 302 | 0x7fe768 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 303 | 0x7fe768 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 304 | 0x7fe768 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 305 | 0x7fe76c | (unique, 0x24300, 1) = int_and((unique, 0x100014b4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100014b4, 1), (const, 0x7, 1) | inferred |
| 306 | 0x7fe76c | (unique, 0x100014b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100014b4, 1) | (unique, 0x4a100, 1) | inferred |
| 307 | 0x7fe770 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 308 | 0x7fe778 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 309 | 0x7fe780 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x7fe784 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 311 | 0x7fe788 | (unique, 0x1d00, 1) = int_less((unique, 0x100014b5, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100014b5, 1), (const, 0x3, 1) | inferred |
| 312 | 0x7fe788 | if ((unique, 0x1d00, 1)) goto (ram, 0x7fe794, 1) |  | (ram, 0x7fe794, 1), (unique, 0x1d00, 1) | inferred |
| 313 | 0x7fe788 | (unique, 0x100014b5, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100014b5, 1) | (unique, 0x78c00, 1) | inferred |
| 314 | 0x7fe78c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100010c8, 8) | exact |
| 315 | 0x7fe78c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x7fe78c | (unique, 0x10000668, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000668, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 317 | 0x7fe78c | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7fe78c | (unique, 0x10000680, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7fe78c | (unique, 0x10000688, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 320 | 0x7fe78c | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7fe78c | (unique, 0x10000d18, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x0, 8)) | (unique, 0x10000d18, 8) | (unique, 0x10000680, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7fe78c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000670, 8), (const, 0x8, 8) | inferred |
| 323 | 0x7fe78c | (unique, 0x10000d28, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x8, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000690, 8), (const, 0x8, 8) | inferred |
| 324 | 0x7fe78c | (unique, 0x100010c8, 8) = ptrsub((unique, 0x10000d18, 8), (const, 0x0, 8)) | (unique, 0x100010c8, 8) | (unique, 0x10000d18, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7fe78c | (unique, 0x100010d0, 8) = ptrsub((unique, 0x10000d28, 8), (const, 0x0, 8)) | (unique, 0x100010d0, 8) | (unique, 0x10000d28, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7fe78c | (unique, 0x10001280, 8) = ptrsub((unique, 0x100010d0, 8), (const, 0x0, 8)) | (unique, 0x10001280, 8) | (unique, 0x100010d0, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7fe78c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001280, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001280, 8), (const, 0x4, 8) | inferred |
| 328 | 0x7fe790 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x7fe790 | (unique, 0x100006a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 330 | 0x7fe790 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7fe790 | (unique, 0x10000d38, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x8, 8)) | (unique, 0x10000d38, 8) | (unique, 0x100006a8, 8), (const, 0x8, 8) | inferred |
| 332 | 0x7fe790 | (unique, 0x100010e0, 8) = ptrsub((unique, 0x10000d38, 8), (const, 0x0, 8)) | (unique, 0x100010e0, 8) | (unique, 0x10000d38, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7fe790 | (unique, 0x10001290, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0x0, 8)) | (unique, 0x10001290, 8) | (unique, 0x100010e0, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7fe790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001290, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001290, 8), (const, 0x8, 8) | inferred |
| 335 | 0x7fe794 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x7fe794 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 337 | 0x7fe794 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 338 | 0x7fe794 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 339 | 0x7fe794 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7fe794 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b8, 8), (const, 0x18, 8) | inferred |
| 341 | 0x7fe798 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 342 | 0x7fe79c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7fe79c | if ((unique, 0x31400, 1)) goto (ram, 0x7fe7b8, 1) |  | (ram, 0x7fe7b8, 1), (unique, 0x31400, 1) | inferred |
| 344 | 0x7fe7a4 | (ram, 0x325610, 8)((unique, 0x100014b6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100014b6, 8) | inferred |
| 345 | 0x7fe7a4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x351, 4) | inferred |
| 346 | 0x7fe7a4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x351, 4) | inferred |
| 347 | 0x7fe7a4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x351, 4) | inferred |
| 348 | 0x7fe7a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x351, 4) | inferred |
| 349 | 0x7fe7a4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x351, 4) | inferred |
| 350 | 0x7fe7a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x351, 4) | inferred |
| 351 | 0x7fe7a4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x351, 4) | inferred |
| 352 | 0x7fe7a4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x351, 4) | inferred |
| 353 | 0x7fe7a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x351, 4) | inferred |
| 354 | 0x7fe7a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x351, 4) | inferred |
| 355 | 0x7fe7a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x351, 4) | inferred |
| 356 | 0x7fe7a4 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x351, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x351, 4) | inferred |
| 357 | 0x7fe7a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x351, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x351, 4) | inferred |
| 358 | 0x7fe7a4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x351, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x351, 4) | inferred |
| 359 | 0x7fe7a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x351, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x351, 4) | inferred |
| 360 | 0x7fe7a4 | (unique, 0x100014b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100014b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 361 | 0x7fe7a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x7fe7a8 | (unique, 0x100006c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7fe7a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c8, 8), (const, 0x18, 8) | inferred |
| 364 | 0x7fe7ac | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7fe7ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d8, 8), (const, 0x8, 8) | inferred |
| 366 | 0x7fe7b0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 367 | 0x7fe7b0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x35c, 4) | inferred |
| 368 | 0x7fe7b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x35c, 4) | inferred |
| 369 | 0x7fe7b0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x35c, 4) | inferred |
| 370 | 0x7fe7b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x35c, 4) | inferred |
| 371 | 0x7fe7b0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x35c, 4) | inferred |
| 372 | 0x7fe7b0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x35c, 4) | inferred |
| 373 | 0x7fe7b0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x35c, 4) | inferred |
| 374 | 0x7fe7b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x35c, 4) | inferred |
| 375 | 0x7fe7b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x35c, 4) | inferred |
| 376 | 0x7fe7b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x35c, 4) | inferred |
| 377 | 0x7fe7b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x35c, 4) | inferred |
| 378 | 0x7fe7b0 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x35c, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x35c, 4) | inferred |
| 379 | 0x7fe7b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x35c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x35c, 4) | inferred |
| 380 | 0x7fe7b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x35c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x35c, 4) | inferred |
| 381 | 0x7fe7b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35c, 4) | inferred |
| 382 | 0x7fe7b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x7fe7b4 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7fe7b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e8, 8), (const, 0x18, 8) | inferred |
| 385 | 0x7fe7b8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 386 | 0x7fe7b8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 387 | 0x7fe7b8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 388 | 0x7fe7b8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 389 | 0x7fe7b8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 390 | 0x7fe7b8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 391 | 0x7fe7b8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 392 | 0x7fe7b8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 393 | 0x7fe7b8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 394 | 0x7fe7b8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 395 | 0x7fe7b8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 396 | 0x7fe7b8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 397 | 0x7fe7b8 | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 398 | 0x7fe7b8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 399 | 0x7fe7b8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 400 | 0x7fe7b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 401 | 0x7fe7b8 | (unique, 0x100014be, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x100014be, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 402 | 0x7fe7b8 | (unique, 0x23700, 8) = cast((unique, 0x100014be, 8)) | (unique, 0x23700, 8) | (unique, 0x100014be, 8) | inferred |
| 403 | 0x7fe7bc | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 404 | 0x7fe7bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x367, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x367, 4) | inferred |
| 405 | 0x7fe7bc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x367, 4) | inferred |
| 406 | 0x7fe7bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x367, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x367, 4) | inferred |
| 407 | 0x7fe7bc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x367, 4) | inferred |
| 408 | 0x7fe7bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x367, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x367, 4) | inferred |
| 409 | 0x7fe7bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x367, 4) | inferred |
| 410 | 0x7fe7bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x367, 4) | inferred |
| 411 | 0x7fe7bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x367, 4) | inferred |
| 412 | 0x7fe7bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x367, 4) | inferred |
| 413 | 0x7fe7bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x367, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x367, 4) | inferred |
| 414 | 0x7fe7bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x367, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x367, 4) | inferred |
| 415 | 0x7fe7bc | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x367, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x367, 4) | inferred |
| 416 | 0x7fe7bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x367, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x367, 4) | inferred |
| 417 | 0x7fe7bc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x367, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x367, 4) | inferred |
| 418 | 0x7fe7bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x367, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x367, 4) | inferred |
| 419 | 0x7fe7c0 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 420 | 0x7fe7c4 | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 421 | 0x7fe7d0 | branch((ram, 0x7feadc, 1)) |  | (ram, 0x7feadc, 1) | inferred |
| 422 | 0x7fe7d0 | (unique, 0x10001420, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10001420, 4) | (register, 0x51e0, 4) | inferred |
| 423 | 0x7fe7d0 | (unique, 0x10001460, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001460, 4) | (register, 0x5000, 4) | inferred |
| 424 | 0x7fe7d0 | (unique, 0x10001478, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001478, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x7fe7d0 | (unique, 0x10001490, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001490, 4) | (register, 0x5040, 4) | inferred |
| 426 | 0x7fe7d4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x7fe7d4 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7fe7d4 | (unique, 0x10000d68, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x8, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000700, 8), (const, 0x8, 8) | inferred |
| 429 | 0x7fe7d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d68, 8), (const, 0xc, 8) | inferred |
| 430 | 0x7fe7d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x7fe7d8 | (register, 0x5140, 4) = phi((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 432 | 0x7fe7d8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 433 | 0x7fe7d8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 434 | 0x7fe7d8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 435 | 0x7fe7d8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 436 | 0x7fe7d8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 437 | 0x7fe7d8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 438 | 0x7fe7d8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 439 | 0x7fe7d8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 440 | 0x7fe7d8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 441 | 0x7fe7d8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 442 | 0x7fe7d8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 443 | 0x7fe7d8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 444 | 0x7fe7d8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 445 | 0x7fe7d8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 446 | 0x7fe7d8 | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 447 | 0x7fe7d8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 448 | 0x7fe7d8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 449 | 0x7fe7d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 450 | 0x7fe7d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 451 | 0x7fe7dc | (unique, 0x24300, 1) = int_and((unique, 0x10001543, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001543, 1), (const, 0x7, 1) | inferred |
| 452 | 0x7fe7dc | (unique, 0x10001543, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001543, 1) | (unique, 0x4a100, 1) | inferred |
| 453 | 0x7fe7e0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 454 | 0x7fe7e4 | if ((register, 0x108, 1)) goto (ram, 0x7fe7fc, 1) |  | (ram, 0x7fe7fc, 1), (register, 0x108, 1) | inferred |
| 455 | 0x7fe7f0 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x40490fdb, 4) | inferred |
| 456 | 0x7fe7f4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 457 | 0x7fe7f4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x400, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x400, 4) | inferred |
| 458 | 0x7fe7f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x400, 4) | inferred |
| 459 | 0x7fe7f4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x400, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x400, 4) | inferred |
| 460 | 0x7fe7f4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x400, 4) | inferred |
| 461 | 0x7fe7f4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x400, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x400, 4) | inferred |
| 462 | 0x7fe7f4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x400, 4) | inferred |
| 463 | 0x7fe7f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x400, 4) | inferred |
| 464 | 0x7fe7f4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x400, 4) | inferred |
| 465 | 0x7fe7f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x400, 4) | inferred |
| 466 | 0x7fe7f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x400, 4) | inferred |
| 467 | 0x7fe7f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x400, 4) | inferred |
| 468 | 0x7fe7f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x400, 4) | inferred |
| 469 | 0x7fe7f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x400, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x400, 4) | inferred |
| 470 | 0x7fe7f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x400, 4) | inferred |
| 471 | 0x7fe7f4 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x400, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x400, 4) | inferred |
| 472 | 0x7fe7f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x400, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x400, 4) | inferred |
| 473 | 0x7fe7f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x400, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x400, 4) | inferred |
| 474 | 0x7fe7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x400, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x400, 4) | inferred |
| 475 | 0x7fe7fc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 476 | 0x7fe7fc | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 477 | 0x7fe7fc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 478 | 0x7fe7fc | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 479 | 0x7fe7fc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 480 | 0x7fe7fc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 481 | 0x7fe7fc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 482 | 0x7fe7fc | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 483 | 0x7fe7fc | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 484 | 0x7fe7fc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 485 | 0x7fe7fc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 486 | 0x7fe7fc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 487 | 0x7fe7fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 488 | 0x7fe7fc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 489 | 0x7fe7fc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 490 | 0x7fe7fc | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 491 | 0x7fe7fc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 492 | 0x7fe7fc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 493 | 0x7fe7fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 494 | 0x7fe7fc | (unique, 0x10001544, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10001544, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 495 | 0x7fe7fc | (unique, 0x23700, 8) = cast((unique, 0x10001544, 8)) | (unique, 0x23700, 8) | (unique, 0x10001544, 8) | inferred |
| 496 | 0x7fe80c | (unique, 0x22f00, 4) = (unique, 0x100013f0, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x100013f0, 4), (const, 0x7d0, 4) | exact |
| 497 | 0x7fe810 | (ram, 0x31e220, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 498 | 0x7fe810 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x425, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x425, 4) | inferred |
| 499 | 0x7fe810 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x425, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x425, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 97 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe51c\n0x7fe59c"]
    BB1["Block 1\n0x7fe744\n0x7fe764"]
    BB2["Block 2\n0x7fe72c\n0x7fe740"]
    BB3["Block 3\n0x7fe768\n0x7fe788"]
    BB4["Block 4\n0x7fe78c\n0x7fe790"]
    BB5["Block 5\n0x7fe794\n0x7fe79c"]
    BB6["Block 6\n0x7fe7a0\n0x7fe7b4"]
    BB7["Block 7\n0x7fe7b8\n0x7fe7d0"]
    BB8["Block 8\n0x7fe5f8\n0x7fe624"]
    BB9["Block 9\n0x7fe624\n0x7fe624"]
    BB10["Block 10\n0x7fe624\n0x7fe634"]
    BB11["Block 11\n0x7fe8b4\n0x7fe8bc"]
    BB12["Block 12\n0x7fe8c0\n0x7fe914"]
    BB13["Block 13\n0x7fe638\n0x7fe63c"]
    BB14["Block 14\n0x7fe918\n0x7fe918"]
    BB15["Block 15\n0x7fe91c\n0x7fe938"]
    BB16["Block 16\n0x7fe93c\n0x7fe950"]
    BB17["Block 17\n0x7fe954\n0x7fe974"]
    BB18["Block 18\n0x7fea88\n0x7fea8c"]
    BB19["Block 19\n0x7fea90\n0x7feaa4"]
    BB20["Block 20\n0x7feaa8\n0x7feaac"]
    BB21["Block 21\n0x7fe640\n0x7fe644"]
    BB22["Block 22\n0x7fe648\n0x7fe65c"]
    BB23["Block 23\n0x7fe660\n0x7fe68c"]
    BB24["Block 24\n0x7feab0\n0x7fead8"]
    BB25["Block 25\n0x7fe6e0\n0x7fe710"]
    BB26["Block 26\n0x7fe710\n0x7fe710"]
    BB27["Block 27\n0x7fe714\n0x7fe714"]
    BB28["Block 28\n0x7fea08\n0x7fea08"]
    BB29["Block 29\n0x7fe718\n0x7fe728"]
    BB30["Block 30\n0x7fea0c\n0x7fea84"]
    BB31["Block 31\n0x7fe690\n0x7fe6c4"]
    BB32["Block 32\n0x7fe6c4\n0x7fe6c4"]
    BB33["Block 33\n0x7fe6c8\n0x7fe6c8"]
    BB34["Block 34\n0x7fe988\n0x7fe988"]
    BB35["Block 35\n0x7fe6cc\n0x7fe6dc"]
    BB36["Block 36\n0x7fe98c\n0x7fea04"]
    BB37["Block 37\n0x7fe5a0\n0x7fe5d0"]
    BB38["Block 38\n0x7fe5d0\n0x7fe5d0"]
    BB39["Block 39\n0x7fe5d4\n0x7fe5dc"]
    BB40["Block 40\n0x7fe5dc\n0x7fe5dc"]
    BB41["Block 41\n0x7fe5e0\n0x7fe5e0"]
    BB42["Block 42\n0x7fe7d4\n0x7fe7d4"]
    BB43["Block 43\n0x7fe5e4\n0x7fe5f4"]
    BB44["Block 44\n0x7fe7d8\n0x7fe7e4"]
    BB45["Block 45\n0x7fe7e8\n0x7fe7f8"]
    BB46["Block 46\n0x7fe7fc\n0x7fe874"]
    BB47["Block 47\n0x7fe88c\n0x7fe890"]
    BB48["Block 48\n0x7fe878\n0x7fe888"]
    BB49["Block 49\n0x7fe894\n0x7fe8a8"]
    BB50["Block 50\n0x7fe8a8\n0x7fe8a8"]
    BB51["Block 51\n0x7fe8ac\n0x7fe8b0"]
    BB52["Block 52\n0x7feadc\n0x7feaf4"]
    BB53["Block 53\n0x7feaf8\n0x7feb04"]
    BB54["Block 54\n0x7feb08\n0x7feb18"]
    BB55["Block 55\n0x7feb1c\n0x7feb20"]
    BB56["Block 56\n0x7feb24\n0x7feb40"]
    BB57["Block 57\n0x7fec04\n0x7fec24"]
    BB58["Block 58\n0x7fec28\n0x7fec34"]
    BB59["Block 59\n0x7febd0\n0x7febe0"]
    BB60["Block 60\n0x7febb8\n0x7febcc"]
    BB61["Block 61\n0x7febe4\n0x7febf8"]
    BB62["Block 62\n0x7feb44\n0x7feb6c"]
    BB63["Block 63\n0x7feb70\n0x7feb88"]
    BB64["Block 64\n0x7fec38\n0x7fec60"]
    BB65["Block 65\n0x7feb8c\n0x7feb90"]
    BB66["Block 66\n0x7feb94\n0x7feb98"]
    BB67["Block 67\n0x7feb9c\n0x7febb4"]
    BB68["Block 68\n0x7fec64\n0x7fec7c"]
    BB69["Block 69\n0x7fec80\n0x7fec80"]
    BB70["Block 70\n0x7febf8\n0x7febf8"]
    BB71["Block 71\n0x7febfc\n0x7fec00"]
    BB72["Block 72\n0x7fec88\n0x7fecf8"]
    BB73["Block 73\n0x7fecfc\n0x7fed10"]
    BB74["Block 74\n0x7fed14\n0x7fed18"]
    BB75["Block 75\n0x7fed1c\n0x7fed24"]
    BB76["Block 76\n0x7fed28\n0x7fed60"]
    BB77["Block 77\n0x7fed60\n0x7fed60"]
    BB78["Block 78\n0x7fed60\n0x7fed7c"]
    BB79["Block 79\n0x7fed80\n0x7fed8c"]
    BB80["Block 80\n0x7fed90\n0x7fedbc"]
    BB81["Block 81\n0x7fedc0\n0x7fedc0"]
    BB82["Block 82\n0x7fedc4\n0x7fedc4"]
    BB83["Block 83\n0x7fedc8\n0x7fedd8"]
    BB84["Block 84\n0x7feddc\n0x7fede8"]
    BB85["Block 85\n0x7fedec\n0x7fedf0"]
    BB86["Block 86\n0x7fedf4\n0x7fedf8"]
    BB87["Block 87\n0x7fedfc\n0x7fee00"]
    BB88["Block 88\n0x7fee04\n0x7fee04"]
    BB89["Block 89\n0x7fee08\n0x7fee0c"]
    BB90["Block 90\n0x7fee10\n0x7fee70"]
    BB91["Block 91\n0x7fee74\n0x7fee84"]
    BB92["Block 92\n0x7fee90\n0x7fee90"]
    BB93["Block 93\n0x7fee88\n0x7fee8c"]
    BB94["Block 94\n0x7fee94\n0x7fee98"]
    BB95["Block 95\n0x7fee9c\n0x7feeb4"]
    BB96["Block 96\n0x7feeb8\n0x7feef0"]
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB52
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB52
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB52
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB52
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB52
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB53
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB71
    BB56 -->|"switch case"| BB62
    BB56 -->|"switch case"| BB60
    BB56 -->|"switch case"| BB59
    BB56 -->|"switch case"| BB69
    BB56 -->|"switch case"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB70
    BB58 -->|"fallthrough"| BB69
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB70
    BB62 -->|"branch false"| BB70
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB68
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB69
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB96
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB87
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB95
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe51c | 0x7fe59c | 0 | 7 |
| 1 | 0x7fe744 | 0x7fe764 | 1 | 1 |
| 2 | 0x7fe72c | 0x7fe740 | 1 | 1 |
| 3 | 0x7fe768 | 0x7fe788 | 2 | 2 |
| 4 | 0x7fe78c | 0x7fe790 | 1 | 1 |
| 5 | 0x7fe794 | 0x7fe79c | 2 | 2 |
| 6 | 0x7fe7a0 | 0x7fe7b4 | 1 | 1 |
| 7 | 0x7fe7b8 | 0x7fe7d0 | 2 | 1 |
| 8 | 0x7fe5f8 | 0x7fe624 | 1 | 2 |
| 9 | 0x7fe624 | 0x7fe624 | 1 | 1 |
| 10 | 0x7fe624 | 0x7fe634 | 2 | 2 |
| 11 | 0x7fe8b4 | 0x7fe8bc | 1 | 2 |
| 12 | 0x7fe8c0 | 0x7fe914 | 1 | 1 |
| 13 | 0x7fe638 | 0x7fe63c | 1 | 2 |
| 14 | 0x7fe918 | 0x7fe918 | 2 | 2 |
| 15 | 0x7fe91c | 0x7fe938 | 1 | 2 |
| 16 | 0x7fe93c | 0x7fe950 | 1 | 1 |
| 17 | 0x7fe954 | 0x7fe974 | 2 | 1 |
| 18 | 0x7fea88 | 0x7fea8c | 1 | 2 |
| 19 | 0x7fea90 | 0x7feaa4 | 1 | 1 |
| 20 | 0x7feaa8 | 0x7feaac | 2 | 1 |
| 21 | 0x7fe640 | 0x7fe644 | 1 | 2 |
| 22 | 0x7fe648 | 0x7fe65c | 1 | 1 |
| 23 | 0x7fe660 | 0x7fe68c | 2 | 1 |
| 24 | 0x7feab0 | 0x7fead8 | 4 | 1 |
| 25 | 0x7fe6e0 | 0x7fe710 | 1 | 2 |
| 26 | 0x7fe710 | 0x7fe710 | 1 | 1 |
| 27 | 0x7fe714 | 0x7fe714 | 2 | 2 |
| 28 | 0x7fea08 | 0x7fea08 | 1 | 1 |
| 29 | 0x7fe718 | 0x7fe728 | 1 | 1 |
| 30 | 0x7fea0c | 0x7fea84 | 2 | 1 |
| 31 | 0x7fe690 | 0x7fe6c4 | 1 | 2 |
| 32 | 0x7fe6c4 | 0x7fe6c4 | 1 | 1 |
| 33 | 0x7fe6c8 | 0x7fe6c8 | 2 | 2 |
| 34 | 0x7fe988 | 0x7fe988 | 1 | 1 |
| 35 | 0x7fe6cc | 0x7fe6dc | 1 | 1 |
| 36 | 0x7fe98c | 0x7fea04 | 2 | 1 |
| 37 | 0x7fe5a0 | 0x7fe5d0 | 1 | 2 |
| 38 | 0x7fe5d0 | 0x7fe5d0 | 1 | 1 |
| 39 | 0x7fe5d4 | 0x7fe5dc | 2 | 2 |
| 40 | 0x7fe5dc | 0x7fe5dc | 1 | 1 |
| 41 | 0x7fe5e0 | 0x7fe5e0 | 2 | 2 |
| 42 | 0x7fe7d4 | 0x7fe7d4 | 1 | 1 |
| 43 | 0x7fe5e4 | 0x7fe5f4 | 1 | 1 |
| 44 | 0x7fe7d8 | 0x7fe7e4 | 2 | 2 |
| 45 | 0x7fe7e8 | 0x7fe7f8 | 1 | 1 |
| 46 | 0x7fe7fc | 0x7fe874 | 2 | 2 |
| 47 | 0x7fe88c | 0x7fe890 | 1 | 1 |
| 48 | 0x7fe878 | 0x7fe888 | 1 | 1 |
| 49 | 0x7fe894 | 0x7fe8a8 | 2 | 2 |
| 50 | 0x7fe8a8 | 0x7fe8a8 | 1 | 1 |
| 51 | 0x7fe8ac | 0x7fe8b0 | 2 | 1 |
| 52 | 0x7feadc | 0x7feaf4 | 6 | 1 |
| 53 | 0x7feaf8 | 0x7feb04 | 2 | 2 |
| 54 | 0x7feb08 | 0x7feb18 | 1 | 2 |
| 55 | 0x7feb1c | 0x7feb20 | 2 | 2 |
| 56 | 0x7feb24 | 0x7feb40 | 1 | 5 |
| 57 | 0x7fec04 | 0x7fec24 | 1 | 2 |
| 58 | 0x7fec28 | 0x7fec34 | 1 | 1 |
| 59 | 0x7febd0 | 0x7febe0 | 1 | 1 |
| 60 | 0x7febb8 | 0x7febcc | 1 | 1 |
| 61 | 0x7febe4 | 0x7febf8 | 2 | 1 |
| 62 | 0x7feb44 | 0x7feb6c | 1 | 2 |
| 63 | 0x7feb70 | 0x7feb88 | 1 | 2 |
| 64 | 0x7fec38 | 0x7fec60 | 1 | 1 |
| 65 | 0x7feb8c | 0x7feb90 | 1 | 2 |
| 66 | 0x7feb94 | 0x7feb98 | 1 | 2 |
| 67 | 0x7feb9c | 0x7febb4 | 1 | 1 |
| 68 | 0x7fec64 | 0x7fec7c | 2 | 1 |
| 69 | 0x7fec80 | 0x7fec80 | 5 | 1 |
| 70 | 0x7febf8 | 0x7febf8 | 4 | 2 |
| 71 | 0x7febfc | 0x7fec00 | 2 | 1 |
| 72 | 0x7fec88 | 0x7fecf8 | 1 | 2 |
| 73 | 0x7fecfc | 0x7fed10 | 1 | 1 |
| 74 | 0x7fed14 | 0x7fed18 | 2 | 2 |
| 75 | 0x7fed1c | 0x7fed24 | 1 | 1 |
| 76 | 0x7fed28 | 0x7fed60 | 2 | 2 |
| 77 | 0x7fed60 | 0x7fed60 | 1 | 1 |
| 78 | 0x7fed60 | 0x7fed7c | 2 | 2 |
| 79 | 0x7fed80 | 0x7fed8c | 1 | 2 |
| 80 | 0x7fed90 | 0x7fedbc | 1 | 2 |
| 81 | 0x7fedc0 | 0x7fedc0 | 1 | 1 |
| 82 | 0x7fedc4 | 0x7fedc4 | 3 | 1 |
| 83 | 0x7fedc8 | 0x7fedd8 | 2 | 2 |
| 84 | 0x7feddc | 0x7fede8 | 1 | 2 |
| 85 | 0x7fedec | 0x7fedf0 | 1 | 2 |
| 86 | 0x7fedf4 | 0x7fedf8 | 1 | 2 |
| 87 | 0x7fedfc | 0x7fee00 | 3 | 2 |
| 88 | 0x7fee04 | 0x7fee04 | 1 | 1 |
| 89 | 0x7fee08 | 0x7fee0c | 4 | 2 |
| 90 | 0x7fee10 | 0x7fee70 | 1 | 2 |
| 91 | 0x7fee74 | 0x7fee84 | 1 | 2 |
| 92 | 0x7fee90 | 0x7fee90 | 2 | 1 |
| 93 | 0x7fee88 | 0x7fee8c | 1 | 1 |
| 94 | 0x7fee94 | 0x7fee98 | 2 | 1 |
| 95 | 0x7fee9c | 0x7feeb4 | 2 | 1 |
| 96 | 0x7feeb8 | 0x7feef0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe51c\n0x7fe58b"]
    BB1["Block 1\n0x7fe58c\n0x7fe59b"]
    BB2["Block 2\n0x7fe59c\n0x7fe59f"]
    BB3["Block 3\n0x7fe5a0\n0x7fe5e3"]
    BB4["Block 4\n0x7fe5e4\n0x7fe5f7"]
    BB5["Block 5\n0x7fe5f8\n0x7fe637"]
    BB6["Block 6\n0x7fe638\n0x7fe63f"]
    BB7["Block 7\n0x7fe640\n0x7fe647"]
    BB8["Block 8\n0x7fe648\n0x7fe65f"]
    BB9["Block 9\n0x7fe660\n0x7fe68f"]
    BB10["Block 10\n0x7fe690\n0x7fe6cb"]
    BB11["Block 11\n0x7fe6cc\n0x7fe6df"]
    BB12["Block 12\n0x7fe6e0\n0x7fe717"]
    BB13["Block 13\n0x7fe718\n0x7fe72b"]
    BB14["Block 14\n0x7fe72c\n0x7fe743"]
    BB15["Block 15\n0x7fe744\n0x7fe767"]
    BB16["Block 16\n0x7fe768\n0x7fe78b"]
    BB17["Block 17\n0x7fe78c\n0x7fe793"]
    BB18["Block 18\n0x7fe794\n0x7fe79f"]
    BB19["Block 19\n0x7fe7a0\n0x7fe7b7"]
    BB20["Block 20\n0x7fe7b8\n0x7fe7d3"]
    BB21["Block 21\n0x7fe7d4\n0x7fe7d7"]
    BB22["Block 22\n0x7fe7d8\n0x7fe7e7"]
    BB23["Block 23\n0x7fe7e8\n0x7fe7fb"]
    BB24["Block 24\n0x7fe7fc\n0x7fe877"]
    BB25["Block 25\n0x7fe878\n0x7fe88b"]
    BB26["Block 26\n0x7fe88c\n0x7fe893"]
    BB27["Block 27\n0x7fe894\n0x7fe8b3"]
    BB28["Block 28\n0x7fe8b4\n0x7fe8bf"]
    BB29["Block 29\n0x7fe8c0\n0x7fe917"]
    BB30["Block 30\n0x7fe918\n0x7fe91b"]
    BB31["Block 31\n0x7fe91c\n0x7fe93b"]
    BB32["Block 32\n0x7fe93c\n0x7fe953"]
    BB33["Block 33\n0x7fe954\n0x7fe977"]
    BB34["Block 34\n0x7fe978\n0x7fe983"]
    BB35["Block 35\n0x7fe984\n0x7fe987"]
    BB36["Block 36\n0x7fe988\n0x7fe98b"]
    BB37["Block 37\n0x7fe98c\n0x7fea07"]
    BB38["Block 38\n0x7fea08\n0x7fea0b"]
    BB39["Block 39\n0x7fea0c\n0x7fea87"]
    BB40["Block 40\n0x7fea88\n0x7fea8f"]
    BB41["Block 41\n0x7fea90\n0x7feaa7"]
    BB42["Block 42\n0x7feaa8\n0x7feaaf"]
    BB43["Block 43\n0x7feab0\n0x7feadb"]
    BB44["Block 44\n0x7feadc\n0x7feaf7"]
    BB45["Block 45\n0x7feaf8\n0x7feb07"]
    BB46["Block 46\n0x7feb08\n0x7feb1b"]
    BB47["Block 47\n0x7feb1c\n0x7feb23"]
    BB48["Block 48\n0x7feb24\n0x7feb2f"]
    BB49["Block 49\n0x7feb30\n0x7feb3f"]
    BB50["Block 50\n0x7feb40\n0x7feb43"]
    BB51["Block 51\n0x7feb44\n0x7feb6f"]
    BB52["Block 52\n0x7feb70\n0x7feb8b"]
    BB53["Block 53\n0x7feb8c\n0x7feb93"]
    BB54["Block 54\n0x7feb94\n0x7feb9b"]
    BB55["Block 55\n0x7feb9c\n0x7febb7"]
    BB56["Block 56\n0x7febb8\n0x7febcf"]
    BB57["Block 57\n0x7febd0\n0x7febe3"]
    BB58["Block 58\n0x7febe4\n0x7febfb"]
    BB59["Block 59\n0x7febfc\n0x7fec03"]
    BB60["Block 60\n0x7fec04\n0x7fec27"]
    BB61["Block 61\n0x7fec28\n0x7fec37"]
    BB62["Block 62\n0x7fec38\n0x7fec63"]
    BB63["Block 63\n0x7fec64\n0x7fec7f"]
    BB64["Block 64\n0x7fec80\n0x7fec83"]
    BB65["Block 65\n0x7fec84\n0x7fec87"]
    BB66["Block 66\n0x7fec88\n0x7fecfb"]
    BB67["Block 67\n0x7fecfc\n0x7fed13"]
    BB68["Block 68\n0x7fed14\n0x7fed1b"]
    BB69["Block 69\n0x7fed1c\n0x7fed27"]
    BB70["Block 70\n0x7fed28\n0x7fed7f"]
    BB71["Block 71\n0x7fed80\n0x7fed8f"]
    BB72["Block 72\n0x7fed90\n0x7fedbf"]
    BB73["Block 73\n0x7fedc0\n0x7fedc3"]
    BB74["Block 74\n0x7fedc4\n0x7fedc7"]
    BB75["Block 75\n0x7fedc8\n0x7feddb"]
    BB76["Block 76\n0x7feddc\n0x7fedeb"]
    BB77["Block 77\n0x7fedec\n0x7fedf3"]
    BB78["Block 78\n0x7fedf4\n0x7fedfb"]
    BB79["Block 79\n0x7fedfc\n0x7fee03"]
    BB80["Block 80\n0x7fee04\n0x7fee07"]
    BB81["Block 81\n0x7fee08\n0x7fee0f"]
    BB82["Block 82\n0x7fee10\n0x7fee73"]
    BB83["Block 83\n0x7fee74\n0x7fee87"]
    BB84["Block 84\n0x7fee88\n0x7fee8f"]
    BB85["Block 85\n0x7fee90\n0x7fee93"]
    BB86["Block 86\n0x7fee94\n0x7fee9b"]
    BB87["Block 87\n0x7fee9c\n0x7feeb7"]
    BB88["Block 88\n0x7feeb8\n0x7feef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB43
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB37
    BB12 -->|"CONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB39
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB44
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB43
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB44
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB59
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB64
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"COMPUTED JUMP"| BB51
    BB50 -->|"COMPUTED JUMP"| BB56
    BB50 -->|"COMPUTED JUMP"| BB57
    BB50 -->|"COMPUTED JUMP"| BB64
    BB50 -->|"COMPUTED JUMP"| BB60
    BB51 -->|"CONDITIONAL JUMP"| BB65
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB64
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB64
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB63
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB88
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB59
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB81
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB87
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe51c | 0x7fe58b | 28 |
| 1 | 0x7fe58c | 0x7fe59b | 4 |
| 2 | 0x7fe59c | 0x7fe59f | 1 |
| 3 | 0x7fe5a0 | 0x7fe5e3 | 17 |
| 4 | 0x7fe5e4 | 0x7fe5f7 | 5 |
| 5 | 0x7fe5f8 | 0x7fe637 | 16 |
| 6 | 0x7fe638 | 0x7fe63f | 2 |
| 7 | 0x7fe640 | 0x7fe647 | 2 |
| 8 | 0x7fe648 | 0x7fe65f | 6 |
| 9 | 0x7fe660 | 0x7fe68f | 12 |
| 10 | 0x7fe690 | 0x7fe6cb | 15 |
| 11 | 0x7fe6cc | 0x7fe6df | 5 |
| 12 | 0x7fe6e0 | 0x7fe717 | 14 |
| 13 | 0x7fe718 | 0x7fe72b | 5 |
| 14 | 0x7fe72c | 0x7fe743 | 6 |
| 15 | 0x7fe744 | 0x7fe767 | 9 |
| 16 | 0x7fe768 | 0x7fe78b | 9 |
| 17 | 0x7fe78c | 0x7fe793 | 2 |
| 18 | 0x7fe794 | 0x7fe79f | 3 |
| 19 | 0x7fe7a0 | 0x7fe7b7 | 6 |
| 20 | 0x7fe7b8 | 0x7fe7d3 | 7 |
| 21 | 0x7fe7d4 | 0x7fe7d7 | 1 |
| 22 | 0x7fe7d8 | 0x7fe7e7 | 4 |
| 23 | 0x7fe7e8 | 0x7fe7fb | 5 |
| 24 | 0x7fe7fc | 0x7fe877 | 31 |
| 25 | 0x7fe878 | 0x7fe88b | 5 |
| 26 | 0x7fe88c | 0x7fe893 | 2 |
| 27 | 0x7fe894 | 0x7fe8b3 | 8 |
| 28 | 0x7fe8b4 | 0x7fe8bf | 3 |
| 29 | 0x7fe8c0 | 0x7fe917 | 22 |
| 30 | 0x7fe918 | 0x7fe91b | 1 |
| 31 | 0x7fe91c | 0x7fe93b | 8 |
| 32 | 0x7fe93c | 0x7fe953 | 6 |
| 33 | 0x7fe954 | 0x7fe977 | 9 |
| 34 | 0x7fe978 | 0x7fe983 | 3 |
| 35 | 0x7fe984 | 0x7fe987 | 1 |
| 36 | 0x7fe988 | 0x7fe98b | 1 |
| 37 | 0x7fe98c | 0x7fea07 | 31 |
| 38 | 0x7fea08 | 0x7fea0b | 1 |
| 39 | 0x7fea0c | 0x7fea87 | 31 |
| 40 | 0x7fea88 | 0x7fea8f | 2 |
| 41 | 0x7fea90 | 0x7feaa7 | 6 |
| 42 | 0x7feaa8 | 0x7feaaf | 2 |
| 43 | 0x7feab0 | 0x7feadb | 11 |
| 44 | 0x7feadc | 0x7feaf7 | 7 |
| 45 | 0x7feaf8 | 0x7feb07 | 4 |
| 46 | 0x7feb08 | 0x7feb1b | 5 |
| 47 | 0x7feb1c | 0x7feb23 | 2 |
| 48 | 0x7feb24 | 0x7feb2f | 3 |
| 49 | 0x7feb30 | 0x7feb3f | 4 |
| 50 | 0x7feb40 | 0x7feb43 | 1 |
| 51 | 0x7feb44 | 0x7feb6f | 11 |
| 52 | 0x7feb70 | 0x7feb8b | 7 |
| 53 | 0x7feb8c | 0x7feb93 | 2 |
| 54 | 0x7feb94 | 0x7feb9b | 2 |
| 55 | 0x7feb9c | 0x7febb7 | 7 |
| 56 | 0x7febb8 | 0x7febcf | 6 |
| 57 | 0x7febd0 | 0x7febe3 | 5 |
| 58 | 0x7febe4 | 0x7febfb | 6 |
| 59 | 0x7febfc | 0x7fec03 | 2 |
| 60 | 0x7fec04 | 0x7fec27 | 9 |
| 61 | 0x7fec28 | 0x7fec37 | 4 |
| 62 | 0x7fec38 | 0x7fec63 | 11 |
| 63 | 0x7fec64 | 0x7fec7f | 7 |
| 64 | 0x7fec80 | 0x7fec83 | 1 |
| 65 | 0x7fec84 | 0x7fec87 | 1 |
| 66 | 0x7fec88 | 0x7fecfb | 29 |
| 67 | 0x7fecfc | 0x7fed13 | 6 |
| 68 | 0x7fed14 | 0x7fed1b | 2 |
| 69 | 0x7fed1c | 0x7fed27 | 3 |
| 70 | 0x7fed28 | 0x7fed7f | 22 |
| 71 | 0x7fed80 | 0x7fed8f | 4 |
| 72 | 0x7fed90 | 0x7fedbf | 12 |
| 73 | 0x7fedc0 | 0x7fedc3 | 1 |
| 74 | 0x7fedc4 | 0x7fedc7 | 1 |
| 75 | 0x7fedc8 | 0x7feddb | 5 |
| 76 | 0x7feddc | 0x7fedeb | 4 |
| 77 | 0x7fedec | 0x7fedf3 | 2 |
| 78 | 0x7fedf4 | 0x7fedfb | 2 |
| 79 | 0x7fedfc | 0x7fee03 | 2 |
| 80 | 0x7fee04 | 0x7fee07 | 1 |
| 81 | 0x7fee08 | 0x7fee0f | 2 |
| 82 | 0x7fee10 | 0x7fee73 | 25 |
| 83 | 0x7fee74 | 0x7fee87 | 5 |
| 84 | 0x7fee88 | 0x7fee8f | 2 |
| 85 | 0x7fee90 | 0x7fee93 | 1 |
| 86 | 0x7fee94 | 0x7fee9b | 2 |
| 87 | 0x7fee9c | 0x7feeb7 | 7 |
| 88 | 0x7feeb8 | 0x7feef3 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 13 | 21 |
| 21 | 22 |
| 21 | 23 |
| 10 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 0 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 0 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 49 | 50 |
| 49 | 51 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 56 | 60 |
| 56 | 61 |
| 56 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 63 | 68 |
| 56 | 69 |
| 56 | 70 |
| 55 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 78 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 87 | 88 |
| 83 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 91 | 93 |
| 90 | 94 |
| 89 | 95 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 37, 31, 25, 8, 2, 52, 1 | out_edges=7 |
| cfg_multiway | 56 | — | 5 | 0..4 | 62, 60, 59, 69, 57 | out_edges=5 |
| indirect_branch | 0 | 0x7fe59c | None | unknown |  | branchind_only |
| jump_table_candidate | 56 | 0x7feb40 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntProjOwner | CEntity * |
| parameter | vecInitialPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ProjType | eWeaponType |
| parameter | pFireDirn | CVector * |
| parameter | ThrowForce | float |
| parameter | pTargetEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |

## Call Graph

```mermaid
flowchart LR
    AddProjectile["AddProjectile"]
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> AddProjectile
    atan2f_callee["atan2f"]
    AddProjectile -->|"call"| atan2f_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddProjectile -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    AddProjectile -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    AddProjectile -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    AddProjectile -->|"call"| atan2f_callee
    RequestModel_callee["RequestModel"]
    AddProjectile -->|"call"| RequestModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddProjectile -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    AddProjectile -->|"call"| operator__callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    AddProjectile -->|"call"| LimitRadianAngle_callee
    SetTranslate_callee["SetTranslate"]
    AddProjectile -->|"call"| SetTranslate_callee
    RotateZ_callee["RotateZ"]
    AddProjectile -->|"call"| RotateZ_callee
    sinf_callee["sinf"]
    AddProjectile -->|"call"| sinf_callee
    cosf_callee["cosf"]
    AddProjectile -->|"call"| cosf_callee
    IsPlayer_callee["IsPlayer"]
    AddProjectile -->|"call"| IsPlayer_callee
    CrossProduct_callee["CrossProduct"]
    AddProjectile -->|"call"| CrossProduct_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddProjectile -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    AddProjectile -->|"call"| CrossProduct_callee
    SetTranslate_callee["SetTranslate"]
    AddProjectile -->|"call"| SetTranslate_callee
    RotateZ_callee["RotateZ"]
    AddProjectile -->|"call"| RotateZ_callee
    sinf_callee["sinf"]
    AddProjectile -->|"call"| sinf_callee
    cosf_callee["cosf"]
    AddProjectile -->|"call"| cosf_callee
    SetTranslate_callee["SetTranslate"]
    AddProjectile -->|"call"| SetTranslate_callee
    RotateZ_callee["RotateZ"]
    AddProjectile -->|"call"| RotateZ_callee
    sinf_callee["sinf"]
    AddProjectile -->|"call"| sinf_callee
    cosf_callee["cosf"]
    AddProjectile -->|"call"| cosf_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddProjectile -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    AddProjectile -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    AddProjectile -->|"call"| Multiply3x3_callee
    operator_new_callee["operator_new"]
    AddProjectile -->|"call"| operator_new_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    AddProjectile -->|"call"| GetWeaponInfo_callee
    CProjectile_callee["CProjectile"]
    AddProjectile -->|"call"| CProjectile_callee
    Malloc_callee["Malloc"]
    AddProjectile -->|"call"| Malloc_callee
    operator_new_callee["operator_new"]
    AddProjectile -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    AddProjectile -->|"call"| operator_new_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    AddProjectile -->|"call"| GetWeaponInfo_callee
    CProjectile_callee["CProjectile"]
    AddProjectile -->|"call"| CProjectile_callee
    operator_new_callee["operator_new"]
    AddProjectile -->|"call"| operator_new_callee
    CProjectile_callee["CProjectile"]
    AddProjectile -->|"call"| CProjectile_callee
    AllocateData_callee["AllocateData"]
    AddProjectile -->|"call"| AllocateData_callee
    Set_callee["Set"]
    AddProjectile -->|"call"| Set_callee
    RegisterReference_callee["RegisterReference"]
    AddProjectile -->|"call"| RegisterReference_callee
    SetMatrix_callee["SetMatrix"]
    AddProjectile -->|"call"| SetMatrix_callee
    RegisterReference_callee["RegisterReference"]
    AddProjectile -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    AddProjectile -->|"call"| Add_callee
    RegisterReference_callee["RegisterReference"]
    AddProjectile -->|"call"| RegisterReference_callee
    CreateFxSystem_callee["CreateFxSystem"]
    AddProjectile -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    AddProjectile -->|"call"| Play_callee
    SetEntityBlip_callee["SetEntityBlip"]
    AddProjectile -->|"call"| SetEntityBlip_callee
    ChangeBlipScale_callee["ChangeBlipScale"]
    AddProjectile -->|"call"| ChangeBlipScale_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddProjectile -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddProjectile -->|"call"| FindPlayerVehicle_callee
    ChangeBlipColour_callee["ChangeBlipColour"]
    AddProjectile -->|"call"| ChangeBlipColour_callee
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    AddProjectile -->|"call"| ReportWeaponEvent_callee
    _CMatrix_callee["~CMatrix"]
    AddProjectile -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7fe5ec` | No | Yes | atan2f |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7fe64c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7fe658` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7fe664` | No | Yes | operator= |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7fe6d4` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7fe720` | No | Yes | atan2f |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7fe754` | No | Yes | RequestModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7fe7a4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7fe7b0` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7fe7bc` | No | Yes | operator= |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7fe7f4` | No | Yes | LimitRadianAngle |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7fe810` | No | Yes | SetTranslate |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x7fe81c` | No | Yes | RotateZ |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7fe848` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7fe854` | No | Yes | cosf |
| `IsPlayer` | `CPed` | `0x328750` | `0x7fe8b8` | No | Yes | IsPlayer |
| `CrossProduct` | `—` | `0x31aad0` | `0x7fe908` | No | Yes | CrossProduct |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7fe940` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7fe94c` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x7fe96c` | No | Yes | CrossProduct |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7fe99c` | No | Yes | SetTranslate |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x7fe9a8` | No | Yes | RotateZ |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7fe9d4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7fe9e0` | No | Yes | cosf |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7fea1c` | No | Yes | SetTranslate |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x7fea28` | No | Yes | RotateZ |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7fea54` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7fea60` | No | Yes | cosf |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7fea94` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7feaa0` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7feaac` | No | Yes | operator= |
| `Multiply3x3` | `—` | `0x31b400` | `0x7feac4` | No | Yes | Multiply3x3 |
| `operator_new` | `CObject` | `0x31d390` | `0x7feb48` | No | Yes | operator_new |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7feb58` | No | Yes | GetWeaponInfo |
| `CProjectile` | `CProjectile` | `0x32a5d0` | `0x7feb64` | No | Yes | CProjectile |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x7feba8` | No | Yes | Malloc |
| `operator_new` | `CObject` | `0x31d390` | `0x7febbc` | No | Yes | operator_new |
| `operator_new` | `CObject` | `0x31d390` | `0x7febd4` | No | Yes | operator_new |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7febe4` | No | Yes | GetWeaponInfo |
| `CProjectile` | `CProjectile` | `0x32a5d0` | `0x7febf0` | No | Yes | CProjectile |
| `operator_new` | `CObject` | `0x31d390` | `0x7fec08` | No | Yes | operator_new |
| `CProjectile` | `CProjectile` | `0x32a5d0` | `0x7fec1c` | No | Yes | CProjectile |
| `AllocateData` | `CColModel` | `0x323c00` | `0x7fec54` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x7fec7c` | No | Yes | Set |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7fecb4` | No | Yes | RegisterReference |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x7fecc0` | No | Yes | SetMatrix |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7fed24` | No | Yes | RegisterReference |
| `Add` | `CWorld` | `0x32b1e0` | `0x7fed34` | No | Yes | Add |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7fed40` | No | Yes | RegisterReference |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7fedb0` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x7fedc0` | No | Yes | Play |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x7fee54` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x7fee60` | No | Yes | ChangeBlipScale |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7fee68` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7fee7c` | No | Yes | FindPlayerVehicle |
| `ChangeBlipColour` | `CRadar` | `0x32d820` | `0x7fee98` | No | Yes | ChangeBlipColour |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` | `0x7feeb0` | No | Yes | ReportWeaponEvent |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7feebc` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943070` | — | — | DATA | No | Yes |
| `0x323f8c` | CProjectileInfo::AddProjectile | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a30` | — | — | INDIRECTION | No | Yes |
| `0x90fc60` | — | — | DATA | No | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

