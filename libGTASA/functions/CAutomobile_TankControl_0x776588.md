# Function: `TankControl`

> **Qualified Name:** `CAutomobile::TankControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x776588` |
| **Signature** | `void TankControl(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 488 |
| **Body Range** | `0x776588` .. `0x776d27` |

## Function Metadata

**Comment:**

Automobile.cpp:10097
DWARF DIE: 10d236e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TankControl(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x776588
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void TankControl(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CarGunJustDown @ 0x322d50 | CPad
 * CALLEE: CWeapon @ 0x319e70 | CWeapon
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FireInstantHit @ 0x322f60 | CWeapon
 * CALLEE: AddGunshell @ 0x330260 | CWeapon
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetCarGunLeftRight @ 0x32c410 | CPad
 * CALLEE: GetCarGunUpDown @ 0x32be20 | CPad
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * CALLEE: DoTankDoomAiming @ 0x31c1a0 | CWeapon
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: TriggerTankFire @ 0x32c7a0 | Fx_c
 * TYPE: CAutomobile * | CAutomobile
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
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: short | short
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10097
   DWARF DIE: 10d236e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TankControl(CAutomobile * this) */

void __thiscall CAutomobile::TankControl(CAutomobile *this)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  short sVar3;
  CVector vecExplosionPosition;
  RwReal RVar4;
  bool bVar5;
  int16 iVar6;
  CPad *pCVar7;
  CPed *this_00;
  RwMatrix *pRVar8;
  CPlayerPed *pEntExplosionOwner;
  CMatrix *pCVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector vecForce;
  CVector vecOffset;
  CVector local_d0;
  CColPoint local_c0;
  CVector local_90;
  CVector local_80;
  CVector local_70;
  RwV3d local_60;
  CEntity *local_28;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  CVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if ((sVar3 == 0x234) && (((byte)CVar2 & 0xf8) == 0x40)) {
    pCVar7 = CPad::GetPad(0);
    iVar6 = CPad::CarGunJustDown(pCVar7);
    if (iVar6 == 0) {
      return;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <=
        TIGER_GUNFIRE_RATE + (this->super_CVehicle).TimeOfLastShotFired) {
      return;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: CWeapon tempWeapon@[???]
                       Unresolved local var: CVector vecFirePos@[???] */
    CWeapon::CWeapon((CWeapon *)&local_c0,WEAPONTYPE_MINIGUN,5000);
    local_60.z = TIGER_GUN_POS.super_RwV3d.z;
    local_60.x = TIGER_GUN_POS.super_RwV3d.x;
    local_60.y = TIGER_GUN_POS.super_RwV3d.y;
    CVar16 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_60);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_60.z = CVar16.super_RwV3d.z +
                 (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z *
                 CTimer::ms_fTimeStep;
    local_60.y = CVar16.super_RwV3d.y +
                 (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
                 CTimer::ms_fTimeStep;
    local_60.x = CVar16.super_RwV3d.x +
                 (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x *
                 CTimer::ms_fTimeStep;
    CWeapon::FireInstantHit
              ((CWeapon *)&local_c0,(CEntity *)this,(CVector *)&local_60,(CVector *)&local_60,
               (CEntity *)0x0,(CVector *)0x0,(CVector *)0x0,false,true);
    local_70.super_RwV3d.x = 0.0;
    local_70.super_RwV3d.y = 0.1;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    CWeapon::AddGunshell
              ((CWeapon *)&local_c0,(CEntity *)this,(CVector *)&local_60,(CVector2D *)&local_70,
               0.025);
    CAudioEngine::ReportWeaponEvent(&AudioEngine,0x91,WEAPONTYPE_MINIGUN,(CPhysical *)this);
    (this->super_CVehicle).TimeOfLastShotFired = CTimer::m_snTimeInMilliseconds;
    return;
  }
  if (7 < (byte)CVar2) {
    return;
  }
  if (sVar3 != 0x1b0) {
    return;
  }
  if (CGameLogic::GameState != '\0') {
    return;
  }
  this_00 = (this->super_CVehicle).pDriver;
  if (this_00 == (CPed *)0x0) {
    return;
  }
  bVar5 = CPed::IsPlayer(this_00);
  if (!bVar5) {
    return;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float OldGunOrientation@[???] */
  pCVar7 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CVehicle).pDriver);
  if (pCVar7 == (CPad *)0x0) {
    return;
  }
  uVar10 = (ulong)TheCamera.ActiveCam;
  if (TheCamera.Cams[uVar10].Mode == 0x12) {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: float fDesGunOrientation@[???]
                       Unresolved local var: float fMove@[???]
                       Unresolved local var: float fDesGunElevation@[???] */
    local_c0.m_vecPosition.super_RwV3d.z = TheCamera.Cams[uVar10].Front.super_RwV3d.z;
    local_c0.m_vecPosition.super_RwV3d.x = TheCamera.Cams[uVar10].Front.super_RwV3d.x;
    local_c0.m_vecPosition.super_RwV3d.y = TheCamera.Cams[uVar10].Front.super_RwV3d.y;
    CVar16 = Multiply3x3(&local_c0.m_vecPosition,
                         (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat);
    fVar13 = CVar16.super_RwV3d.y;
    fVar12 = CVar16.super_RwV3d.x;
    local_c0.m_vecPosition.super_RwV3d._0_8_ = CVar16.super_RwV3d._0_8_;
    local_c0.m_vecPosition.super_RwV3d.z = CVar16.super_RwV3d.z;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar11 = atan2f(-fVar12,fVar13);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float ATan2(float y, float x) */
    fVar12 = atan2f(CVar16.super_RwV3d.z,SQRT(fVar13 * fVar13 + fVar12 * fVar12));
    fVar13 = CTimer::ms_fTimeStep;
    fVar14 = this->GunOrientation;
    if (fVar11 <= fVar14 + 3.1415927) {
      if (fVar11 < fVar14 + -3.1415927) {
        fVar15 = 6.2831855;
        goto LAB_00776868;
      }
    }
    else {
      fVar15 = -6.2831855;
LAB_00776868:
      fVar11 = fVar11 + fVar15;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar12 = fVar12 + 0.2617994;
    fVar15 = CTimer::ms_fTimeStep * 0.015;
    if (fVar11 - fVar14 <= fVar15) {
      if (fVar11 - fVar14 < CTimer::ms_fTimeStep * -0.015) {
        fVar11 = fVar14 - fVar15;
      }
    }
    else {
      fVar11 = fVar14 + fVar15;
    }
    fVar14 = this->GunElevation;
    this->GunOrientation = fVar11;
    fVar15 = fVar13 * 0.005;
    if (fVar12 - fVar14 <= fVar15) {
      if (fVar12 - fVar14 < fVar13 * -0.005) {
        fVar12 = fVar14 - fVar15;
      }
    }
    else {
      fVar12 = fVar14 + fVar15;
    }
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fVar11 = CTimer::ms_fTimeStep * -0.015;
    iVar6 = CPad::GetCarGunLeftRight(pCVar7,false,false);
    this->GunOrientation = this->GunOrientation + fVar11 * (float)(int)iVar6 * 0.0078125;
    fVar12 = CTimer::ms_fTimeStep * 0.005;
    iVar6 = CPad::GetCarGunUpDown(pCVar7,false,(CAutomobile *)0x0,2500.0,false);
    fVar11 = this->GunOrientation;
    fVar12 = this->GunElevation + fVar12 * (float)(int)iVar6 * 0.0078125;
  }
  this->GunElevation = fVar12;
  if (-3.1415927 <= fVar11) {
    if (3.1415927 < fVar11) {
      fVar13 = -6.2831855;
      goto LAB_0077692c;
    }
  }
  else {
    fVar13 = 6.2831855;
LAB_0077692c:
    fVar11 = fVar11 + fVar13;
    this->GunOrientation = fVar11;
  }
  if (fVar12 <= 0.6108653) {
    if ((1.5707964 < fVar11) || (fVar11 < -1.5707964)) {
                    /* Begin: lexical_block_3_3
                       Unresolved local var: float fSmoothRearMin@[???]
                       Begin: inline float Cos(float f) */
      fVar11 = cosf(fVar11);
      fVar11 = fVar11 * 1.3;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar11 <= -1.0) {
        fVar11 = -1.0;
      }
      fVar11 = fVar11 * -0.06981318 + -0.122173056;
      if (fVar12 < fVar11) {
        this->GunElevation = fVar11;
      }
      goto LAB_0077698c;
    }
    if (-0.122173056 <= fVar12) goto LAB_0077698c;
    fVar11 = -0.122173056;
  }
  else {
    fVar11 = 0.6108653;
  }
  this->GunElevation = fVar11;
LAB_0077698c:
  iVar6 = CPad::CarGunJustDown(pCVar7);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((iVar6 != 0) &&
     (CWorld::Players[CWorld::PlayerInFocus].LastTimeBigGunFired + 800 <
      CTimer::m_snTimeInMilliseconds)) {
                    /* Begin: lexical_block_3_5 - Disjoint
                       Unresolved local var: CVector ShotVector@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector ShotTarget@[???]
                       Unresolved local var: CVector ShotOrigin@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector fireDir@[???] */
    CWorld::Players[CWorld::PlayerInFocus].LastTimeBigGunFired = CTimer::m_snTimeInMilliseconds;
    fVar12 = this->GunOrientation;
                    /* Begin: inline float Sin(float f) */
    fVar11 = sinf(-fVar12);
                    /* Begin: inline float Cos(float f) */
    fVar12 = cosf(fVar12);
                    /* Begin: inline float Sin(float f) */
    local_60.z = sinf(this->GunElevation);
    local_60.y = fVar12;
    local_60.x = fVar11;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CVar16 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,(CVector *)&local_60);
    local_60.z = CVar16.super_RwV3d.z;
    local_60._0_8_ = CVar16.super_RwV3d._0_8_;
    if (this->m_aCarNodes[0x16] == (RwFrame *)0x0) {
                    /* Begin: lexical_block_3_5_10
                       Unresolved local var: float sinx@[???]
                       Unresolved local var: float cosx@[???]
                       Unresolved local var: CVector ShotOrigin@[???] */
      fVar12 = this->GunOrientation;
                    /* Begin: inline float Sin(float f) */
      fVar11 = sinf(fVar12);
                    /* Begin: inline float Cos(float f) */
      fVar12 = cosf(fVar12);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_80.super_RwV3d.z = vecTURRET_CENTRE.super_RwV3d.z + vecTURBAR.super_RwV3d.z + -1.0;
      local_80.super_RwV3d.x =
           vecTURRET_CENTRE.super_RwV3d.x +
           (fVar12 * vecTURBAR.super_RwV3d.x - fVar11 * vecTURBAR.super_RwV3d.y);
      local_80.super_RwV3d.y =
           vecTURRET_CENTRE.super_RwV3d.y +
           fVar12 * vecTURBAR.super_RwV3d.y + vecTURBAR.super_RwV3d.x * fVar11;
      operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                &local_80);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      local_90.super_RwV3d.x = local_70.super_RwV3d.x;
      local_90.super_RwV3d.y = local_70.super_RwV3d.y;
    }
    else {
      pRVar8 = RwFrameGetLTM(this->m_aCarNodes[0x16]);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_70.super_RwV3d.z = (pRVar8->pos).z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      local_70.super_RwV3d.x = (pRVar8->pos).x;
      local_70.super_RwV3d.y = (pRVar8->pos).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      CVar16.super_RwV3d.x = local_70.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
      CVar16.super_RwV3d.y = local_70.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      CVar16.super_RwV3d.z = local_70.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
      local_80.super_RwV3d.x = CVar16.super_RwV3d.x;
      local_80.super_RwV3d.y = CVar16.super_RwV3d.y;
      local_80.super_RwV3d.z = CVar16.super_RwV3d.z;
      CVar16 = CPhysical::GetSpeed((CPhysical *)this,CVar16);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_90.super_RwV3d.x = local_70.super_RwV3d.x + CTimer::ms_fTimeStep * CVar16.super_RwV3d.x;
      local_70.super_RwV3d.y = local_70.super_RwV3d.y + CTimer::ms_fTimeStep * CVar16.super_RwV3d.y;
      local_70.super_RwV3d.x = local_90.super_RwV3d.x;
      local_70.super_RwV3d.z = local_70.super_RwV3d.z + CTimer::ms_fTimeStep * CVar16.super_RwV3d.z;
      local_90.super_RwV3d.y = local_70.super_RwV3d.y;
    }
    RVar4 = local_70.super_RwV3d.z;
    pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    vecOffset.super_RwV3d.x = local_90.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    vecOffset.super_RwV3d.y = local_90.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    vecOffset.super_RwV3d.z = local_70.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    fVar11 = (this->super_CVehicle).super_CPhysical.m_fMass * -0.1;
    vecForce.super_RwV3d.x = local_60.x * fVar11;
    vecForce.super_RwV3d.y = fVar11 * local_60.y;
    vecForce.super_RwV3d.z = fVar11 * local_60.z;
    local_80.super_RwV3d.x = vecOffset.super_RwV3d.x;
    local_80.super_RwV3d.y = vecOffset.super_RwV3d.y;
    local_80.super_RwV3d.z = vecOffset.super_RwV3d.z;
    CPhysical::ApplyForce((CPhysical *)this,vecForce,vecOffset,true);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = local_90.super_RwV3d.x + local_60.x * 60.0;
    local_90.super_RwV3d.y = local_90.super_RwV3d.y + local_60.y * 60.0;
    local_90.super_RwV3d.z = RVar4 + local_60.z * 60.0;
    CWeapon::DoTankDoomAiming
              ((CEntity *)this,(CEntity *)(this->super_CVehicle).pDriver,&local_70,&local_90);
    local_28 = (CEntity *)0x0;
    CWorld::pIgnoreEntity = (CEntity *)this;
    CWorld::ProcessLineOfSight
              (&local_70,&local_90,&local_c0,&local_28,true,true,true,true,true,true,false,false);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
    if (local_28 != (CEntity *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x = local_c0.m_vecPosition.super_RwV3d.x;
      local_90.super_RwV3d.y = local_c0.m_vecPosition.super_RwV3d.y;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_90.super_RwV3d.x =
           local_90.super_RwV3d.x - (local_90.super_RwV3d.x - local_70.super_RwV3d.x) * 0.04;
      local_90.super_RwV3d.y =
           local_90.super_RwV3d.y - (local_90.super_RwV3d.y - local_70.super_RwV3d.y) * 0.04;
      local_90.super_RwV3d.z =
           local_c0.m_vecPosition.super_RwV3d.z -
           (local_c0.m_vecPosition.super_RwV3d.z - local_70.super_RwV3d.z) * 0.04;
    }
    pEntExplosionOwner = FindPlayerPed(-1);
    vecExplosionPosition.super_RwV3d.y = local_90.super_RwV3d.y;
    vecExplosionPosition.super_RwV3d.x = local_90.super_RwV3d.x;
    vecExplosionPosition.super_RwV3d.z = local_90.super_RwV3d.z;
    CExplosion::AddExplosion
              ((CEntity *)0x0,(CEntity *)pEntExplosionOwner,EXP_TYPE_TANK_GRENADE,
               vecExplosionPosition,0,'\x01',-1.0,'\0');
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_d0.super_RwV3d.x = local_90.super_RwV3d.x - local_70.super_RwV3d.x;
    local_d0.super_RwV3d.y = local_90.super_RwV3d.y - local_70.super_RwV3d.y;
    local_d0.super_RwV3d.z = local_90.super_RwV3d.z - local_70.super_RwV3d.z;
    Fx_c::TriggerTankFire(&g_fx,&local_70,&local_d0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7765a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7765a8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7765a8` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7765a8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7765a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000852, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7765ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7765ac` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7765ac` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7765ac` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7765ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000862, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7765b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| 11 | `0x7765b4` | **CBRANCH** | `` | `(ram, 0x7766d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7765b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b21, 1), (const, 0xf8, 1)` | Bitwise AND |
| 13 | `0x7765b8` | **CAST** | `(unique, 0x10000b21, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x7765bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 15 | `0x7765c0` | **CBRANCH** | `` | `(ram, 0x7766d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7765c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 17 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7765c8` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7765c8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7765c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7765c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7765c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7765c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7765c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7765c8` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7765cc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322d50, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7765cc` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7765cc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7765cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7765cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7765cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7765cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7765cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7765cc` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7765d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 49 | `0x7765d4` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7765e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7765e4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7765e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7765f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x98cf34, 4), (unique, 0x48f00, 4)` | Integer addition |
| 54 | `0x7765fc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 55 | `0x7765fc` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x776600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77660c` | **CALL** | `` | `(ram, 0x319e70, 8), (unique, 0x10000b22, 8), (const, 0x26, 4), (const...` | Direct function call |
| 58 | `0x77660c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77660c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77660c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x77660c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x77660c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x77660c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x77660c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x77660c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77660c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77660c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77660c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x77660c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x77660c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77660c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x77660c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77660c` | **CAST** | `(unique, 0x10000b22, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x776618` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77661c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 76 | `0x776620` | **SUBPIECE** | `(ram, 0xda20d4, 4)` | `(ram, 0xda20d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x776620` | **SUBPIECE** | `(ram, 0xda20d8, 4)` | `(ram, 0xda20d4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x776620` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 79 | `0x776620` | **COPY** | `(register, 0x4040, 4)` | `(ram, 0xda20d4, 4)` | Direct copy/assignment of a value |
| 80 | `0x776620` | **COPY** | `(register, 0x4044, 4)` | `(ram, 0xda20d8, 4)` | Direct copy/assignment of a value |
| 81 | `0x77662c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x77662c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77662c` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77662c` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77662c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77662c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x776630` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b2a, 8)` | Direct function call |
| 88 | `0x776630` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x776630` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x776630` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x776630` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x776630` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x776630` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x776630` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x776630` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x776630` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x776630` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x776630` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x776630` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x776630` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x776630` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x776630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x776630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x776630` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x776630` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x776630` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x776630` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x776630` | **CAST** | `(unique, 0x10000b2a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x77663c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8)` | Load value from memory address |
| 110 | `0x77663c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x77663c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77663c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x77663c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77663c` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77663c` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77663c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x77663c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006e8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x77663c` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x100006f8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x77663c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x77663c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000098a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x776640` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x776640` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x776640` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x776640` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000708, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x776640` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x776640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x776644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x776650` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x776654` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x776658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 131 | `0x776658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x77665c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 133 | `0x77665c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x776660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 135 | `0x776660` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x776678` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 137 | `0x776678` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 138 | `0x776678` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 139 | `0x776684` | **CALL** | `` | `(ram, 0x322f60, 8), (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8),...` | Direct function call |
| 140 | `0x776684` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x776684` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x776684` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x776684` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x776684` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x776684` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x776684` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x776684` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x776684` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x776684` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x776684` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x776684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x776684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x776684` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x776684` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x776684` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x776684` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x776684` | **CAST** | `(unique, 0x10000b32, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x776684` | **CAST** | `(unique, 0x10000b3a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x776684` | **CAST** | `(unique, 0x10000b42, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 160 | `0x776684` | **CAST** | `(unique, 0x10000b4a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 161 | `0x776690` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 162 | `0x776690` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x776690` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 164 | `0x77669c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7766a0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7766a4` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7766a4` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000b52, 8)` | Type cast without changing bit representation |
| 168 | `0x7766ac` | **CALL** | `` | `(ram, 0x330260, 8), (unique, 0x10000b5a, 8), (unique, 0x10000b62, 8),...` | Direct function call |
| 169 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7766ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7766ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7766ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7766ac` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7766ac` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7766ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7766ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7766ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7766ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7766ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7766ac` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7766ac` | **CAST** | `(unique, 0x10000b5a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x7766ac` | **CAST** | `(unique, 0x10000b62, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x7766ac` | **CAST** | `(unique, 0x10000b6a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 190 | `0x7766c4` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x100002f8, 8), (const, 0x91, 4), (const...` | Direct function call |
| 191 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7766c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7766c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7766c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7766c4` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7766c4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7766c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7766c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7766c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7766c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7766c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7766c4` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7766c4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7766c4` | **CAST** | `(unique, 0x10000b72, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x7766cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 212 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7766cc` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7766cc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7766cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7766cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7766cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7766cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7766cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7766cc` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7766cc` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7766cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000408, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7766d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x10000b7a, 1)` | Unsigned integer less-than (<) |
| 230 | `0x7766d8` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7766d8` | **CAST** | `(unique, 0x10000b7a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 232 | `0x7766dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 233 | `0x7766e0` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7766f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82111, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x7766f0` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x7766f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x7766f4` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7766f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7766f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 240 | `0x7766f8` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7766fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7766fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7766fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7766fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7766fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7766fc` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7766fc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7766fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7766fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7766fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7766fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7766fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7766fc` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x776700` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 262 | `0x776700` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x776704` | **LOAD** | `(unique, 0x10000b7b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x776704` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x776704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x776704` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b7b, 8)` | Type cast without changing bit representation |
| 267 | `0x776708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 268 | `0x776708` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x776708` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x776708` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x776708` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x776708` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x776708` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x776708` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x776708` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x776708` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x776708` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x776708` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x776708` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x776708` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x776708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x776708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x776708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x776708` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x776708` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x776708` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x776710` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 288 | `0x776710` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 289 | `0x776720` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x77672c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 291 | `0x77672c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x77672c` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000300, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x77672c` | **PTRADD** | `(unique, 0x10000730, 8)` | `(unique, 0x10000648, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x77672c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000730, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x776730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 296 | `0x776734` | **CBRANCH** | `` | `(ram, 0x7767bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x776740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x776740` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x776740` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000320, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x776740` | **PTRADD** | `(unique, 0x10000740, 8)` | `(unique, 0x10000660, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x776740` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x776740` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x776740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x776744` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x776744` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000310, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x776744` | **PTRADD** | `(unique, 0x10000758, 8)` | `(unique, 0x10000678, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x776744` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000758, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x776744` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x776744` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x776744` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000758, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x776744` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x776744` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x776744` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 314 | `0x776744` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a85, 8)` | Load value from memory address |
| 315 | `0x776744` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9d, 8)` | Load value from memory address |
| 316 | `0x776748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x776754` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x776754` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x776754` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x776754` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x776754` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x776754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x776758` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x10000b83, 8), (register, 0x4008, 8)` | Direct function call |
| 324 | `0x776758` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x776758` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x776758` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x776758` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x776758` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x776758` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x776758` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x776758` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x776758` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x776758` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x776758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x776758` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x776758` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x776758` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x776758` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x776758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x776758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x776758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x776758` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x776758` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x776758` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x776758` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x776758` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x776768` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 348 | `0x77676c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x776774` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 350 | `0x776774` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x776774` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x776774` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x776774` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x776774` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x776774` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x776774` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x776774` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000afd, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x776774` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x776774` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x776774` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x776774` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x776774` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x776774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x776774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x776774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x776774` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x776774` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x776774` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x776774` | **COPY** | `(unique, 0x10000afd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 370 | `0x77677c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 371 | `0x776780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 372 | `0x776780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 373 | `0x776784` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 374 | `0x77678c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 375 | `0x77678c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x77678c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77678c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77678c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x77678c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x77678c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x77678c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x77678c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x77678c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x77678c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x77678c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x77678c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x77678c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x77678c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x77678c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x77678c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x77678c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x77678c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x77678c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x77678c` | **COPY** | `(unique, 0x10000ac5, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 395 | `0x776794` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x776794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7767a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 398 | `0x7767ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 399 | `0x7767ac` | **CBRANCH** | `` | `(ram, 0x77684c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7767b4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 401 | `0x7767b8` | **BRANCH** | `` | `(ram, 0x776868, 1)` | Unconditional jump to target address |
| 402 | `0x7767dc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| 403 | `0x7767e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32c410, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 404 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7767e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7767e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7767e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7767e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7767e0` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7767e0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7767e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7767e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7767e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7767e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7767e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7767e0` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7767e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x7767e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7767f0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 426 | `0x7767f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 427 | `0x7767f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 428 | `0x7767fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 429 | `0x7767fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 430 | `0x776804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 431 | `0x776804` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x776804` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x776804` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x776804` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x776804` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x776804` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x776804` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x776804` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x776804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x776804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x776804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x776804` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x776804` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x776804` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x776804` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x776804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x77681c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 448 | `0x77682c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 449 | `0x77682c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x77682c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x77682c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x77682c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x77682c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x77682c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x77682c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x77682c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x77682c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x77682c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x77682c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x77682c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x77682c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x77682c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x77682c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x77682c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x77682c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x77682c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x77682c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x776830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x776830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x776834` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 471 | `0x776838` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x776838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x77683c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 474 | `0x776840` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 475 | `0x776844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 476 | `0x776844` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x776848` | **BRANCH** | `` | `(ram, 0x7768f4, 1)` | Unconditional jump to target address |
| 478 | `0x776854` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 479 | `0x776858` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 480 | `0x77685c` | **CBRANCH** | `` | `(ram, 0x77686c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 481 | `0x776864` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 482 | `0x776868` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 483 | `0x776868` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x77686c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x77687c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 486 | `0x776884` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3e860a92, 4)` | Floating-point addition |
| 487 | `0x776888` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 488 | `0x776890` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 489 | `0x776890` | **CBRANCH** | `` | `(ram, 0x77689c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x776894` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 491 | `0x776898` | **BRANCH** | `` | `(ram, 0x7768b4, 1)` | Unconditional jump to target address |
| 492 | `0x7768a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| 493 | `0x7768a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 494 | `0x7768ac` | **CBRANCH** | `` | `(ram, 0x7768b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 495 | `0x7768b0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 496 | `0x7768b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7768b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 498 | `0x7768b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7768c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 500 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7768c0` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7768c0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7768c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7768c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7768c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7768c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7768c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7768c0` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7768c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7768c4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 517 | `0x7768c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000ac5, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 518 | `0x7768d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 519 | `0x7768d0` | **CBRANCH** | `` | `(ram, 0x7768dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x7768d4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 521 | `0x7768d8` | **BRANCH** | `` | `(ram, 0x7768f4, 1)` | Unconditional jump to target address |
| 522 | `0x7768e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000ac5, 4), (const, 0xbba3d70a, 4)` | Floating-point multiplication |
| 523 | `0x7768e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 524 | `0x7768ec` | **CBRANCH** | `` | `(ram, 0x7768f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 525 | `0x7768f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 526 | `0x7768f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7768f4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (ram, 0xda20b0, 4), (ram, 0xda20b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (ram, 0xda20b4, 4), (ram, 0xda20b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (ram, 0xda20b8, 4), (ram, 0xda20b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (ram, 0xda20c8, 4), (ram, 0xda20c8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (ram, 0xda20cc, 4), (ram, 0xda20cc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (ram, 0xda20d0, 4), (ram, 0xda20d0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7768f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7768f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7768f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7768f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (ram, 0x98cf34, 4), (ram, 0x98cf34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (ram, 0xda20d4, 8), (ram, 0xda20d4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7768f4` | **MULTIEQUAL** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (ram, 0xda20dc, 4), (ram, 0xda20dc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 548 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7768fc` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7768fc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7768fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7768fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7768fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7768fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7768fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7768fc` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7768fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x776900` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 565 | `0x776904` | **CBRANCH** | `` | `(ram, 0x776914, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 566 | `0x77690c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 567 | `0x776910` | **BRANCH** | `` | `(ram, 0x77692c, 1)` | Unconditional jump to target address |
| 568 | `0x776920` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 569 | `0x776920` | **CBRANCH** | `` | `(ram, 0x776934, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 570 | `0x776928` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 571 | `0x77692c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 572 | `0x77692c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x776930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 574 | `0x776930` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x776930` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x776930` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x776930` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x776930` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x776930` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x776930` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x776930` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x776930` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x776930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x776930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x776930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x776930` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x776930` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x776930` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x776930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x776934` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (ram, 0xda20b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (ram, 0xda20b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (ram, 0xda20b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (ram, 0xda20c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (ram, 0xda20cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (ram, 0xda20d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x776934` | **MULTIEQUAL** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (ram, 0x98cf34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x776934` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x776934` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x776934` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x776934` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x776934` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x776934` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (ram, 0xda20d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x776934` | **MULTIEQUAL** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (ram, 0xda20dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x776940` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x3f1c61ab, 4)` | Floating-point less-than-or-equal |
| 607 | `0x776940` | **CBRANCH** | `` | `(ram, 0x776950, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 608 | `0x776948` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f1c61ab, 4)` | Direct copy/assignment of a value |
| 609 | `0x77694c` | **BRANCH** | `` | `(ram, 0x776988, 1)` | Unconditional jump to target address |
| 610 | `0x77695c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3fc90fdb, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 611 | `0x77695c` | **CBRANCH** | `` | `(ram, 0x776ab8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 612 | `0x776968` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0xbfc90fdb, 4)` | Floating-point less-than |
| 613 | `0x77696c` | **CBRANCH** | `` | `(ram, 0x776ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 614 | `0x776978` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbdfa35de, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 615 | `0x77697c` | **CBRANCH** | `` | `(ram, 0x77698c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 616 | `0x776984` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbdfa35de, 4)` | Direct copy/assignment of a value |
| 617 | `0x776988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 618 | `0x776988` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x776988` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x776988` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x776988` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x776988` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x776988` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x776988` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x776988` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x776988` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x776988` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x776988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x776988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x776988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x776988` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x776988` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x776988` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x776988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (ram, 0xda20b0, 4), (ram, 0xda20b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (ram, 0xda20b4, 4), (ram, 0xda20b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (ram, 0xda20b8, 4), (ram, 0xda20b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (ram, 0xda20c8, 4), (ram, 0xda20c8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (ram, 0xda20cc, 4), (ram, 0xda20cc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (ram, 0xda20d0, 4), (ram, 0xda20d0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x77698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x77698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x77698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x77698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x77698c` | **MULTIEQUAL** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (ram, 0x98cf34, 4), (ram, 0x98cf34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (ram, 0xda20d4, 8), (ram, 0xda20d4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x77698c` | **MULTIEQUAL** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (ram, 0xda20dc, 4), (ram, 0xda20dc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x776990` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322d50, 8), (register, 0x4000, 8)` | Direct function call |
| 655 | `0x776990` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x776990` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x776990` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x776990` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x776990` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x776990` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x776990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x776990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x776990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x776990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x776990` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x776990` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x776990` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x776990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x776990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x776990` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x776990` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x776990` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x776990` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x776998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 675 | `0x776998` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 676 | `0x7769b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 677 | `0x7769c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x7769c8` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7769c8` | **PTRADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000330, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x7769c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7769cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x320, 4)` | Integer addition |
| 682 | `0x7769d4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 683 | `0x7769d4` | **CBRANCH** | `` | `(ram, 0x776d0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 684 | `0x7769d8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7769d8` | **PTRADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000340, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x7769d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000698, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7769dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 688 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7769dc` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7769dc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7769dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7769dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7769dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7769dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7769dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7769dc` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7769e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 704 | `0x7769e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7769e4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 706 | `0x7769e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 707 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7769e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7769e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7769e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7769e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7769e8` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7769e8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7769e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7769e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7769e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7769e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7769e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7769e8` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7769f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 727 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7769f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7769f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7769f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7769f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7769f4` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7769f4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7769f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7769f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7769f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7769f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7769f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7769f4` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7769f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 747 | `0x7769f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x776a04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 749 | `0x776a04` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x776a04` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x776a04` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x776a04` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x776a04` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x776a04` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x776a04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x776a04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x776a04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x776a04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x776a04` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x776a04` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x776a04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x776a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x776a04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x776a04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x776a04` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x776a04` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x776a04` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x776a08` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 769 | `0x776a08` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 770 | `0x776a08` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 771 | `0x776a10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 772 | `0x776a10` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x776a10` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x776a10` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x776a10` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x776a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x776a14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x776a18` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000b8b, 8)` | Direct function call |
| 779 | `0x776a18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x776a18` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x776a18` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x776a18` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x776a18` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x776a18` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x776a18` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x776a18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x776a18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x776a18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x776a18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x776a18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x776a18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x776a18` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x776a18` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x776a18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x776a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x776a18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x776a18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x776a18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x776a18` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x776a18` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x776a18` | **CAST** | `(unique, 0x10000b8b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 802 | `0x776a1c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 803 | `0x776a24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 804 | `0x776a24` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x776a24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004f0, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x776a28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 807 | `0x776a28` | **CBRANCH** | `` | `(ram, 0x776af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 808 | `0x776a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 809 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x776a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x776a2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x776a2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x776a2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x776a2c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x776a2c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x776a2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x776a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x776a2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x776a2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x776a2c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x776a2c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x776a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 829 | `0x776a30` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x776a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x776a34` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x776a34` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x776a34` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x776a34` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x776a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x776a3c` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x776a3c` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x776a3c` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x776a3c` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000ab5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x776a3c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 841 | `0x776a3c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aad, 8)` | Load value from memory address |
| 842 | `0x776a3c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abd, 8)` | Load value from memory address |
| 843 | `0x776a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x776a4c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x776a4c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x776a4c` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x776a4c` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x100008f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x776a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x776a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x776a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 851 | `0x776a5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 852 | `0x776a5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000add, 8), (unique, 0x10000ae5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x776a5c` | **COPY** | `(unique, 0x10000add, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 854 | `0x776a5c` | **COPY** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000b93, 8)` | Direct copy/assignment of a value |
| 855 | `0x776a5c` | **CAST** | `(unique, 0x10000b93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 856 | `0x776a60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000902, 8)` | Load value from memory address |
| 857 | `0x776a60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 858 | `0x776a60` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x776a60` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x776a60` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x776a60` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x776a60` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x776a60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x776a64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 865 | `0x776a64` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x776a64` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x776a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x776a68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x4040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 869 | `0x776a6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 870 | `0x776a70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 871 | `0x776a7c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000b9b, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 872 | `0x776a7c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x776a7c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 874 | `0x776a7c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 875 | `0x776a7c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 876 | `0x776a7c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 877 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000b01, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000b09, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000b11, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x776a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x776a7c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x776a7c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x776a7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x776a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x776a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x776a7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x776a7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x776a7c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x776a7c` | **COPY** | `(unique, 0x10000b01, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 902 | `0x776a7c` | **COPY** | `(unique, 0x10000b09, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 903 | `0x776a7c` | **COPY** | `(unique, 0x10000b11, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 904 | `0x776a7c` | **CAST** | `(unique, 0x10000b9b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 905 | `0x776a88` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 906 | `0x776a98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 907 | `0x776a98` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 908 | `0x776a9c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 909 | `0x776aa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 910 | `0x776aa0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 911 | `0x776aa8` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 912 | `0x776aa8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 913 | `0x776aa8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 914 | `0x776aac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 915 | `0x776aac` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 916 | `0x776ab4` | **BRANCH** | `` | `(ram, 0x776b74, 1)` | Unconditional jump to target address |
| 917 | `0x776ab4` | **COPY** | `(unique, 0x10000aed, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 918 | `0x776ab4` | **COPY** | `(unique, 0x10000af5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 919 | `0x776abc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 920 | `0x776abc` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x776abc` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x776abc` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x776abc` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x776abc` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x776abc` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x776abc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x776abc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x776abc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x776abc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x776abc` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x776abc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x776abc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x776abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x776abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x776abc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x776abc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x776abc` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x776abc` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x776ad8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 940 | `0x776ae0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 941 | `0x776ae0` | **CBRANCH** | `` | `(ram, 0x776ae4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 942 | `0x776ae0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 943 | `0x776ae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbd8efa36, 4)` | Floating-point multiplication |
| 944 | `0x776ae4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbdfa35de, 4)` | Floating-point addition |
| 945 | `0x776ae4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x776ae8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 947 | `0x776aec` | **CBRANCH** | `` | `(ram, 0x77698c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 948 | `0x776af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 949 | `0x776af0` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x776af0` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x776af0` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x776af0` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x776af0` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x776af0` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x776af0` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x776af0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x776af0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x776af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x776af0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x776af0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x776af0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x776af0` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x776af0` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x776af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x776af4` | **BRANCH** | `` | `(ram, 0x77698c, 1)` | Unconditional jump to target address |
| 966 | `0x776af8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 967 | `0x776af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x776b00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 969 | `0x776b00` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x776b00` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x776b00` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x776b00` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x776b00` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x776b00` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x776b00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x776b00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x776b00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x776b00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x776b00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x776b00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x776b00` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x776b00` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x776b00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x776b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x776b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x776b00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x776b00` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x776b00` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x776b00` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x776b0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 991 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x776b0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x776b0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x776b0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x776b0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x776b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x776b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x776b0c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x776b0c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x776b0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x776b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x776b0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x776b0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x776b0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x776b0c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x776b28` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (ram, 0xda20cc, 4)` | Floating-point multiplication |
| 1013 | `0x776b2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xda20cc, 4)` | Floating-point multiplication |
| 1014 | `0x776b30` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (ram, 0xda20c8, 4)` | Floating-point multiplication |
| 1015 | `0x776b30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1016 | `0x776b38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xda20c8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1017 | `0x776b38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1018 | `0x776b44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xda20d0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1019 | `0x776b48` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xda20b8, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1020 | `0x776b4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xda20b0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1021 | `0x776b50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xda20b4, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1022 | `0x776b5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1023 | `0x776b5c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x776b5c` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x776b5c` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x776b5c` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x1000091a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x776b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x776b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x776b64` | **CALL** | `` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1030 | `0x776b64` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x776b64` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x776b64` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x776b64` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x776b64` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x776b64` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x776b64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x776b64` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x776b64` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x776b64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x776b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x776b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x776b64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x776b64` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x776b64` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x776b64` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x776b68` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1055 | `0x776b68` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1056 | `0x776b70` | **COPY** | `(unique, 0x10000af1, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1057 | `0x776b70` | **COPY** | `(unique, 0x10000af9, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1058 | `0x776b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1059 | `0x776b74` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000aed, 4), (unique, 0x10000af1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x776b74` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000af5, 4), (unique, 0x10000af9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (ram, 0xda20b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (ram, 0xda20b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (ram, 0xda20b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (ram, 0xda20c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (ram, 0xda20cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (ram, 0xda20d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x776b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x776b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x776b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x776b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x776b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x776b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x776b74` | **MULTIEQUAL** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (ram, 0x98cf34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (ram, 0xda20d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x776b74` | **MULTIEQUAL** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (ram, 0xda20dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x776b74` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x776b74` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x776b74` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x776b74` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x776b74` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x100007f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x776b74` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x776b74` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x776b74` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x776b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a02, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x776b74` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000a12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x776b74` | **COPY** | `(unique, 0x10000ac9, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1093 | `0x776b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1094 | `0x776b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x776b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x776b8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000acd, 8), (unique, 0x10000ad5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x776b8c` | **COPY** | `(unique, 0x10000acd, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1098 | `0x776b8c` | **COPY** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000ba3, 8)` | Direct copy/assignment of a value |
| 1099 | `0x776b8c` | **CAST** | `(unique, 0x10000ba3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1100 | `0x776b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094a, 8)` | Load value from memory address |
| 1101 | `0x776b90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1102 | `0x776b90` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x776b90` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x776b90` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x776b90` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x776b90` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x776b90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000818, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x776b94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1109 | `0x776b94` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x776b94` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x776b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x776ba0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1113 | `0x776ba4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1114 | `0x776ba8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1115 | `0x776bb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1116 | `0x776bb4` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x776bb4` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x776bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000838, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x776bb8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1120 | `0x776bb8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1121 | `0x776bc0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 1122 | `0x776bc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1123 | `0x776bc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 1124 | `0x776bcc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 1125 | `0x776bd0` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x10000bab, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1126 | `0x776bd0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1127 | `0x776bd0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1128 | `0x776bd0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1129 | `0x776bd0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1130 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000b05, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000b0d, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000b15, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x776bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x776bd0` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x776bd0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x776bd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x776bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x776bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x776bd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x776bd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x776bd0` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x776bd0` | **COPY** | `(unique, 0x10000b05, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1155 | `0x776bd0` | **COPY** | `(unique, 0x10000b0d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1156 | `0x776bd0` | **COPY** | `(unique, 0x10000b15, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1157 | `0x776bd0` | **CAST** | `(unique, 0x10000bab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1158 | `0x776bd8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1159 | `0x776bd8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1160 | `0x776be4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x776be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x776bec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1163 | `0x776bec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1164 | `0x776bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1165 | `0x776bf0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1166 | `0x776bf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1167 | `0x776bf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000ac9, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1168 | `0x776c00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1169 | `0x776c00` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x776c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000600, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x776c08` | **CALL** | `` | `(ram, 0x31c1a0, 8), (unique, 0x10000bb3, 8), (unique, 0x10000bbb, 8),...` | Direct function call |
| 1172 | `0x776c08` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x776c08` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x776c08` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x776c08` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x776c08` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x776c08` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x776c08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x776c08` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x776c08` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x776c08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x776c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x776c08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x776c08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x776c08` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x776c08` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x776c08` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x776c08` | **CAST** | `(unique, 0x10000bb3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1200 | `0x776c08` | **CAST** | `(unique, 0x10000bbb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1201 | `0x776c0c` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1202 | `0x776c18` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x776c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x776c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x776c24` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x776c4c` | **CALL** | `` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1207 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x776c4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x776c4c` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x776c4c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x776c4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x776c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x776c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x776c4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x776c4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000b19, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x776c4c` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x776c4c` | **COPY** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000bc3, 8)` | Direct copy/assignment of a value |
| 1236 | `0x776c4c` | **CAST** | `(unique, 0x10000bc3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1237 | `0x776c54` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1238 | `0x776c58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1239 | `0x776c58` | **CBRANCH** | `` | `(ram, 0x776ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x776c60` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1241 | `0x776c60` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1242 | `0x776c68` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1243 | `0x776c68` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1244 | `0x776c84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 1245 | `0x776c88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 1246 | `0x776c8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| 1247 | `0x776c90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1248 | `0x776c90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1249 | `0x776c94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1250 | `0x776c94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1251 | `0x776c98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1252 | `0x776c98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1253 | `0x776ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x776ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x776ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x776ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1257 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x776ca8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x776ca8` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x776ca8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x776ca8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x776ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x776ca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x776ca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x776ca8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x776ca8` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x776cb0` | **PIECE** | `(unique, 0x10000287, 8)` | `(unique, 0x1000028b, 4), (unique, 0x10000287, 4)` | Concatenate two values into a larger one |
| 1286 | `0x776cb0` | **PIECE** | `(unique, 0x10000287, 12)` | `(unique, 0x1000028f, 4), (unique, 0x10000287, 8)` | Concatenate two values into a larger one |
| 1287 | `0x776cb0` | **COPY** | `(unique, 0x1000028f, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1288 | `0x776cb0` | **COPY** | `(unique, 0x1000028b, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1289 | `0x776cb0` | **COPY** | `(unique, 0x10000287, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1290 | `0x776cd0` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (unique, 0x10000bcb, 8), (const,...` | Direct function call |
| 1291 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x776cd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x776cd0` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x776cd0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x776cd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x776cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x776cd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x776cd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x776cd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x776cd0` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x776cd0` | **CAST** | `(unique, 0x10000bcb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1320 | `0x776cd8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1321 | `0x776cd8` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1322 | `0x776ce8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 1323 | `0x776cec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 1324 | `0x776cf0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| 1325 | `0x776d00` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x776d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x776d08` | **CALL** | `` | `(ram, 0x32c7a0, 8), (unique, 0x100002f0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1328 | `0x776d08` | **INDIRECT** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x776d08` | **INDIRECT** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x776d08` | **INDIRECT** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x776d08` | **INDIRECT** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x776d08` | **INDIRECT** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x776d08` | **INDIRECT** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x776d08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x776d08` | **INDIRECT** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x776d08` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x776d08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x776d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x776d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x776d08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x776d08` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x776d08` | **INDIRECT** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x776d08` | **INDIRECT** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x776d08` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4), (ram, 0xda20b0, 4), (ram, 0xda20b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4), (ram, 0xda20b4, 4), (ram, 0xda20b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4), (ram, 0xda20b8, 4), (ram, 0xda20b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4), (ram, 0xda20c8, 4), (ram, 0xda20c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4), (ram, 0xda20cc, 4), (ram, 0xda20cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4), (ram, 0xda20d0, 4), (ram, 0xda20d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4), (ram, 0x98cf34, 4), (ram, 0x98cf34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8), (ram, 0xda20d4, 8), (ram, 0xda20d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x776d0c` | **MULTIEQUAL** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4), (ram, 0xda20dc, 4), (ram, 0xda20dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1376 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1377 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1378 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1379 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1380 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1381 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1382 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1383 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1384 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1385 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1386 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1387 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1388 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1389 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1390 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1391 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1392 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1393 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1394 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1395 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1396 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1397 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1398 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1399 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1400 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1401 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1402 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1403 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1404 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1405 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1406 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1407 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1408 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1409 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1410 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1411 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1412 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1413 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1414 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1415 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1416 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1417 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1418 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1419 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1420 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1421 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1422 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1423 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1424 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1425 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1426 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1427 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1428 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1429 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1430 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1431 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1432 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1433 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1434 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1435 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1436 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1437 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1438 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1439 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1440 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1441 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1442 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1443 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1444 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1445 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1446 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1447 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1448 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1449 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1450 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1451 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1452 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1453 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1454 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1455 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1456 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1457 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1458 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1459 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1460 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1461 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1462 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1463 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1464 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1465 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1466 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1467 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1468 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1469 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1470 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1471 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1472 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1473 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1474 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1475 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1476 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1477 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1478 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1479 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1480 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1481 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1482 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1483 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1484 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1485 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1486 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1487 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1488 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1489 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1490 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1491 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1492 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1493 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1494 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1495 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1496 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1497 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1498 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1499 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1500 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1501 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1502 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1503 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1504 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1505 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1506 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1507 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1508 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1509 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1510 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1511 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1512 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1513 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1514 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1515 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1516 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1517 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1518 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1519 | `0x776d24` | **COPY** | `(ram, 0xda20b0, 4)` | `(ram, 0xda20b0, 4)` | Direct copy/assignment of a value |
| 1520 | `0x776d24` | **COPY** | `(ram, 0xda20b4, 4)` | `(ram, 0xda20b4, 4)` | Direct copy/assignment of a value |
| 1521 | `0x776d24` | **COPY** | `(ram, 0xda20b8, 4)` | `(ram, 0xda20b8, 4)` | Direct copy/assignment of a value |
| 1522 | `0x776d24` | **COPY** | `(ram, 0xda20c8, 4)` | `(ram, 0xda20c8, 4)` | Direct copy/assignment of a value |
| 1523 | `0x776d24` | **COPY** | `(ram, 0xda20cc, 4)` | `(ram, 0xda20cc, 4)` | Direct copy/assignment of a value |
| 1524 | `0x776d24` | **COPY** | `(ram, 0xda20d0, 4)` | `(ram, 0xda20d0, 4)` | Direct copy/assignment of a value |
| 1525 | `0x776d24` | **COPY** | `(ram, 0x98cf34, 4)` | `(ram, 0x98cf34, 4)` | Direct copy/assignment of a value |
| 1526 | `0x776d24` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1527 | `0x776d24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1528 | `0x776d24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1529 | `0x776d24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1530 | `0x776d24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1531 | `0x776d24` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1532 | `0x776d24` | **COPY** | `(ram, 0xda20d4, 8)` | `(ram, 0xda20d4, 8)` | Direct copy/assignment of a value |
| 1533 | `0x776d24` | **COPY** | `(ram, 0xda20dc, 4)` | `(ram, 0xda20dc, 4)` | Direct copy/assignment of a value |
| 1534 | `0x776d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7512 | 8097 | 585 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1270 | 6137 | 4867 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6137 | 6137 | 0 |
| local_90 | (unique, 0x10000aed, 4) | ? | — | 5621 | 8063 | 2442 |
| local_90 | (unique, 0x10000af1, 4) | ? | — | 5621 | 8064 | 2443 |
| local_90 | (register, 0x5000, 4) | ? | — | 1050 | 6316 | 5266 |
| local_90 | (register, 0x5000, 4) | ? | — | 1186 | 6329 | 5143 |
| local_90 | (register, 0x5100, 4) | ? | — | 954 | 5621 | 4667 |
| local_90 | (register, 0x5100, 4) | ? | — | 874 | 8063 | 7189 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6316 | 6317 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6317 | 6329 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1170 | 6295 | 5125 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6318 | 6329 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6318 | 8056 | 1738 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1270 | 6320 | 5050 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6320 | 6320 | 0 |
| local_c0 | (register, 0x4040, 8) | ? | — | 6227 | 8040 | 1813 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6223 | 6223 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6223 | 6224 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6224 | 6225 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6227 | 6227 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6222 | 6228 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6228 | 6229 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6229 | 6257 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6225 | 6226 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6226 | 6257 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6230 | 6257 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6231 | 6256 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6231 | 6232 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6232 | 6233 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6233 | 6234 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6234 | 6235 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6235 | 6239 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6239 | 6240 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6240 | 6255 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6230 | 6256 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6236 | 6237 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6237 | 6238 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6238 | 6255 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6241 | 6255 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6241 | 6242 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6242 | 6243 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6243 | 6296 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6244 | 6245 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6245 | 6246 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6246 | 6246 | 0 |
| local_70 | (register, 0x4040, 8) | ? | — | 6541 | 8049 | 1508 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6524 | 6524 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6553 | 8031 | 1478 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6553 | 6554 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6554 | 6554 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6524 | 6525 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6525 | 6528 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6528 | 6529 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6529 | 6530 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6530 | 6558 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6526 | 6527 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6527 | 6558 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6531 | 6558 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6532 | 6557 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6532 | 6533 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6533 | 6534 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6534 | 6535 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6535 | 6536 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6536 | 6537 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6511 | 6541 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6523 | 6556 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6531 | 6557 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6537 | 6538 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6538 | 6539 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6512 | 6556 | 44 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6542 | 6556 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6542 | 6543 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6543 | 6544 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6513 | 6545 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6545 | 6546 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6514 | 6547 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6547 | 6547 | 0 |
| local_80 | (unique, 0x10000b01, 4) | ? | — | 6422 | 8068 | 1646 |
| local_80 | (unique, 0x10000b05, 4) | ? | — | 6423 | 8069 | 1646 |
| local_80 | (register, 0x5000, 4) | ? | — | 1407 | 6420 | 5013 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6422 | 6422 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6420 | 6420 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6423 | 6424 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6424 | 6425 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6425 | 6426 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6426 | 6427 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6427 | 6428 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6428 | 6428 | 0 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 136 | 1917 | 1781 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 376 | 6222 | 5846 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 738 | 6609 | 5871 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 851 | 1929 | 1078 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 851 | 1934 | 1083 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1015 | 1940 | 925 |
| fVar14 | (register, 0x5000, 4) | ? | — | 526 | 1650 | 1124 |
| fVar14 | (register, 0x5020, 4) | ? | — | 421 | 1693 | 1272 |
| local_60 | (register, 0x4040, 8) | ? | — | 6637 | 8026 | 1389 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6637 | 6637 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6605 | 6638 | 33 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6638 | 6639 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6639 | 6640 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6640 | 6640 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6607 | 6622 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6622 | 6622 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6609 | 6626 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6626 | 6627 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6627 | 6642 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6623 | 6624 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6624 | 6625 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6625 | 6642 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6594 | 6642 | 48 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6595 | 6629 | 34 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6629 | 6630 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6630 | 6631 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6631 | 6632 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6632 | 6633 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6633 | 6633 | 0 |
| fVar15 | (register, 0x5020, 4) | ? | — | 544 | 1650 | 1106 |
| fVar15 | (register, 0x5040, 4) | ? | — | 467 | 3756 | 3289 |
| fVar15 | (register, 0x5040, 4) | ? | — | 461 | 3756 | 3295 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1714 | 3756 | 2042 |
| fVar15 | (register, 0x5080, 4) | ? | — | 498 | 1681 | 1183 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 1015 | 1952 | 937 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1069 | 6875 | 5806 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1116 | 6876 | 5760 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 6876 | 6877 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 6877 | 6878 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 6878 | 6878 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 313 | 317 | 4 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 750 | 8047 | 7297 |
| pEntExplosionOwner | (register, 0x4000, 8) | ? | — | 1199 | 8098 | 6899 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 777 | 7573 | 6796 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 899 | 7588 | 6689 |
| uVar10 | (register, 0x4048, 8) | ? | — | 336 | 7641 | 7305 |
| fVar11 | (unique, 0x53700, 4) | ? | — | 632 | 5567 | 4935 |
| fVar11 | (unique, 0x53700, 4) | ? | — | 1526 | 5567 | 4041 |
| fVar11 | (register, 0x4040, 4) | ? | — | 636 | 5567 | 4931 |
| fVar11 | (register, 0x5000, 4) | ? | — | 398 | 5490 | 5092 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1576 | 5634 | 4058 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1554 | 5634 | 4080 |
| fVar11 | (register, 0x5000, 4) | ? | — | 5634 | 5635 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1532 | 1554 | 22 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1577 | 5639 | 4062 |
| fVar11 | (register, 0x5000, 4) | ? | — | 705 | 8044 | 7339 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1313 | 1384 | 71 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 994 | 1009 | 15 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1480 | 5585 | 4105 |
| fVar11 | (register, 0x5100, 4) | ? | — | 601 | 5433 | 4832 |
| fVar11 | (register, 0x5100, 4) | ? | — | 601 | 5533 | 4932 |
| fVar11 | (register, 0x5100, 4) | ? | — | 538 | 5432 | 4894 |
| fVar11 | (register, 0x5100, 4) | ? | — | 518 | 5431 | 4913 |
| fVar11 | (register, 0x5100, 4) | ? | — | 482 | 5431 | 4949 |
| fVar11 | (register, 0x5100, 4) | ? | — | 467 | 5430 | 4963 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1681 | 5431 | 3750 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1820 | 5432 | 3612 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1740 | 1768 | 28 |
| fVar12 | (register, 0x5000, 4) | ? | — | 418 | 493 | 75 |
| fVar12 | (register, 0x5000, 4) | ? | — | 386 | 1921 | 1535 |
| fVar12 | (register, 0x5000, 4) | ? | — | 713 | 8043 | 7330 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1321 | 1366 | 45 |
| fVar12 | (register, 0x5100, 4) | ? | — | 694 | 713 | 19 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1304 | 1321 | 17 |
| fVar12 | (register, 0x5120, 4) | ? | — | 578 | 5639 | 5061 |
| fVar12 | (register, 0x5120, 4) | ? | — | 564 | 5485 | 4921 |
| fVar12 | (register, 0x5120, 4) | ? | — | 493 | 5485 | 4992 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1650 | 5485 | 3835 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1836 | 5485 | 3649 |
| fVar12 | (register, 0x5140, 4) | ? | — | 1794 | 1830 | 36 |
| fVar13 | (unique, 0x10000ac5, 4) | ? | — | 544 | 8057 | 7513 |
| fVar13 | (register, 0x5000, 4) | ? | — | 601 | 5538 | 4937 |
| fVar13 | (register, 0x5000, 4) | ? | — | 595 | 5538 | 4943 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1619 | 5538 | 3919 |
| fVar13 | (register, 0x5020, 4) | ? | — | 398 | 1920 | 1522 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2113 | 7577 | 5464 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2111 | 7592 | 5481 |
| pCVar1 | (unique, 0x10000acd, 8) | ? | — | 2111 | 8059 | 5948 |
| pCVar1 | (unique, 0x10000ad5, 8) | ? | — | 2111 | 8060 | 5949 |
| pCVar1 | (unique, 0x10000add, 8) | ? | — | 2113 | 8061 | 5948 |
| pCVar1 | (unique, 0x10000ae5, 8) | ? | — | 2113 | 8062 | 5949 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 35 | 8087 | 8052 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 32 | 297 | 265 |
| vecExplosionPosition | (unique, 0x10000287, 12) | ? | — | 1232 | 6294 | 5062 |
| RVar4 | (unique, 0x10000ac9, 4) | ? | — | 1054 | 8058 | 7004 |
| bVar5 | (register, 0x4000, 1) | ? | — | 317 | 320 | 3 |
| iVar6 | (register, 0x4000, 2) | ? | — | 68 | 71 | 3 |
| iVar6 | (register, 0x4000, 2) | ? | — | 1746 | 1761 | 15 |
| iVar6 | (register, 0x4000, 2) | ? | — | 1809 | 1817 | 8 |
| iVar6 | (register, 0x4000, 2) | ? | — | 639 | 642 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 66 | 68 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 326 | 1809 | 1483 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (register, 0x5100, 4) | 0x776b74 | FLOAT_SUB@0x776ba0, FLOAT_ADD@0x776bec |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x776ca4 | INDIRECT@0x776ca8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7768f4 | INDIRECT@0x776abc, MULTIEQUAL@0x77698c, MULTIEQUAL@0x77698c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77698c | INDIRECT@0x776990 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x776b74 | INDIRECT@0x776bd0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7768f4 | INDIRECT@0x776abc, MULTIEQUAL@0x77698c, MULTIEQUAL@0x77698c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x77698c | INDIRECT@0x776990 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x776b74 | INDIRECT@0x776bd0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x776b74 | SUBPIECE@0x776bb8, SUBPIECE@0x776bb8, INDIRECT@0x776bd0 |
| fVar15 | (register, 0x5040, 4) | 0x776868 | FLOAT_ADD@0x776868 |
| fVar11 | (register, 0x4040, 4) | 0x776988 | STORE@0x776988 |
| fVar11 | (register, 0x5000, 4) | 0x776ae4 | FLOAT_MULT@0x776ae4 |
| fVar11 | (register, 0x5100, 4) | 0x776934 | FLOAT_LESS@0x77695c, FLOAT_LESS@0x776968, CALL@0x776abc |
| fVar11 | (register, 0x5100, 4) | 0x7768f4 | FLOAT_LESSEQUAL@0x776900, FLOAT_LESS@0x776920, FLOAT_ADD@0x77692c, MULTIEQUAL@0x776934 |
| fVar11 | (register, 0x5100, 4) | 0x7768b4 | STORE@0x7768c0, MULTIEQUAL@0x7768f4, MULTIEQUAL@0x7768f4, MULTIEQUAL@0x7768f4 |
| fVar11 | (register, 0x5100, 4) | 0x77686c | FLOAT_SUB@0x77687c, MULTIEQUAL@0x7768b4 |
| fVar12 | (register, 0x5120, 4) | 0x7768f4 | STORE@0x7768fc, FLOAT_LESSEQUAL@0x776940, FLOAT_LESS@0x776ae8, FLOAT_LESSEQUAL@0x776978 |
| fVar13 | (register, 0x5000, 4) | 0x77692c | FLOAT_ADD@0x77692c |
| pCVar1 | (unique, 0x3b500, 8) | 0x776a5c | PTRSUB@0x776a60, PTRSUB@0x776a60, PTRSUB@0x776a64 |
| pCVar1 | (unique, 0x3b500, 8) | 0x776b8c | PTRSUB@0x776b90, PTRSUB@0x776b90, PTRSUB@0x776b94 |

### SSA Def-Use Graph

Nodes: 191 | Edges: 501

## Decompiler AST

Nodes: 3134 | Edges: 3133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x776588 | — |
| block_1 | BlockNode | B1 | 0x7765b8 | — |
| block_2 | BlockNode | B2 | 0x7765c4 | — |
| block_3 | BlockNode | B3 | 0x7765d8 | — |
| block_4 | BlockNode | B4 | 0x776600 | — |
| block_5 | BlockNode | B5 | 0x776d0c | — |
| block_6 | BlockNode | B6 | 0x776d0c | — |
| block_7 | BlockNode | B7 | 0x7766d4 | — |
| block_8 | BlockNode | B8 | 0x776d0c | — |
| block_9 | BlockNode | B9 | 0x7766dc | — |
| block_10 | BlockNode | B10 | 0x776d0c | — |
| block_11 | BlockNode | B11 | 0x7766e4 | — |
| block_12 | BlockNode | B12 | 0x776d0c | — |
| block_13 | BlockNode | B13 | 0x7766f4 | — |
| block_14 | BlockNode | B14 | 0x776d0c | — |
| block_15 | BlockNode | B15 | 0x7766fc | — |
| block_16 | BlockNode | B16 | 0x776d0c | — |
| block_17 | BlockNode | B17 | 0x776704 | — |
| block_18 | BlockNode | B18 | 0x776d0c | — |
| block_19 | BlockNode | B19 | 0x776714 | — |
| block_20 | BlockNode | B20 | 0x7767bc | — |
| block_21 | BlockNode | B21 | 0x776738 | — |
| block_22 | BlockNode | B22 | 0x77684c | — |
| block_23 | BlockNode | B23 | 0x776860 | — |
| block_24 | BlockNode | B24 | 0x7767b0 | — |
| block_25 | BlockNode | B25 | 0x776868 | — |
| block_26 | BlockNode | B26 | 0x77686c | — |
| block_27 | BlockNode | B27 | 0x77689c | — |
| block_28 | BlockNode | B28 | 0x7768b0 | — |
| block_29 | BlockNode | B29 | 0x776894 | — |
| block_30 | BlockNode | B30 | 0x7768b4 | — |
| block_31 | BlockNode | B31 | 0x7768dc | — |
| block_32 | BlockNode | B32 | 0x7768f0 | — |
| block_33 | BlockNode | B33 | 0x7768d4 | — |
| block_34 | BlockNode | B34 | 0x7768f4 | — |
| block_35 | BlockNode | B35 | 0x776914 | — |
| block_36 | BlockNode | B36 | 0x776924 | — |
| block_37 | BlockNode | B37 | 0x776908 | — |
| block_38 | BlockNode | B38 | 0x77692c | — |
| block_39 | BlockNode | B39 | 0x776934 | — |
| block_40 | BlockNode | B40 | 0x776950 | — |
| block_41 | BlockNode | B41 | 0x776960 | — |
| block_42 | BlockNode | B42 | 0x776ab8 | — |
| block_43 | BlockNode | B43 | 0x776ae0 | — |
| block_44 | BlockNode | B44 | 0x776ae4 | — |
| block_45 | BlockNode | B45 | 0x776af0 | — |
| block_46 | BlockNode | B46 | 0x776970 | — |
| block_47 | BlockNode | B47 | 0x776980 | — |
| block_48 | BlockNode | B48 | 0x776944 | — |
| block_49 | BlockNode | B49 | 0x776988 | — |
| block_50 | BlockNode | B50 | 0x77698c | — |
| block_51 | BlockNode | B51 | 0x77699c | — |
| block_52 | BlockNode | B52 | 0x7769d8 | — |
| block_53 | BlockNode | B53 | 0x776af8 | — |
| block_54 | BlockNode | B54 | 0x776a2c | — |
| block_55 | BlockNode | B55 | 0x776a5c | — |
| block_56 | BlockNode | B56 | 0x776a5c | — |
| block_57 | BlockNode | B57 | 0x776b74 | — |
| block_58 | BlockNode | B58 | 0x776b8c | — |
| block_59 | BlockNode | B59 | 0x776b8c | — |
| block_60 | BlockNode | B60 | 0x776c5c | — |
| block_61 | BlockNode | B61 | 0x776ca4 | — |
| block_62 | BlockNode | B62 | 0x776d0c | — |
| stmt_0 | StmtNode | load | 0x7765a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7765a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7765a8 | 2 |
| expr_5 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7765a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000852, 8) (unique, 0x100006a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7765a8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000852, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7765ac | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7765ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7765ac | 7 |
| expr_15 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7765ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000862, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7765ac | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000862, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7765b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x234, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7765b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7766d4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7765b8 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b21, 1), (const, 0xf8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7765b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000b21, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7765bc | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x40, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7765c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7766d4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7765c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7765c8 | 17 |
| expr_35 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7765c8 | 18 |
| expr_37 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7765c8 | 19 |
| expr_39 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7765c8 | 20 |
| expr_41 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7765c8 | 21 |
| expr_43 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7765c8 | 22 |
| expr_45 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7765c8 | 23 |
| expr_47 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7765c8 | 24 |
| expr_49 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7765c8 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7765c8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7765c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7765c8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7765c8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7765c8 | 30 |
| expr_61 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7765c8 | 31 |
| expr_63 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | call | 0x7765cc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 2) (ram, 0x322d50, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7765cc | 33 |
| expr_67 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7765cc | 34 |
| expr_69 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7765cc | 35 |
| expr_71 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7765cc | 36 |
| expr_73 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7765cc | 37 |
| expr_75 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7765cc | 38 |
| expr_77 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0x44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7765cc | 39 |
| expr_79 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7765cc | 40 |
| expr_81 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7765cc | 41 |
| expr_83 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7765cc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7765cc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7765cc | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7765cc | 45 |
| expr_91 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7765cc | 46 |
| expr_93 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7765cc | 47 |
| expr_95 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7765d4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7765d4 | 49 |
| expr_99 | ExprNode | None (ram, 0x776d0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7765e4 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7765e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7765e4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x65c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7765f4 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (ram, 0x98cf34, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7765fc | 54 |
| expr_109 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7765fc | 55 |
| expr_111 | ExprNode | None (ram, 0x776d0c, 1), (unique, 0x2000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x776600 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_114 | StmtNode | call | 0x77660c | 57 |
| expr_115 | ExprNode | None (ram, 0x319e70, 8), (unique, 0x10000b22, 8), (const, 0x26, 4), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x77660c | 58 |
| expr_117 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77660c | 59 |
| expr_119 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0x75, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77660c | 60 |
| expr_121 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x77660c | 61 |
| expr_123 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x77660c | 62 |
| expr_125 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x77660c | 63 |
| expr_127 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x77660c | 64 |
| expr_129 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x77660c | 65 |
| expr_131 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x75, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77660c | 66 |
| expr_133 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77660c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x77660c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x77660c | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77660c | 70 |
| expr_141 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77660c | 71 |
| expr_143 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77660c | 72 |
| expr_145 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77660c | 73 |
| expr_147 | ExprNode | (unique, 0x10000b22, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x776618 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77661c | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (ram, 0xda20dc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x776620 | 76 |
| expr_153 | ExprNode | (ram, 0xda20d4, 4) (ram, 0xda20d4, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x776620 | 77 |
| expr_155 | ExprNode | (ram, 0xda20d8, 4) (ram, 0xda20d4, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x776620 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x776620 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (ram, 0xda20d4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x776620 | 80 |
| expr_161 | ExprNode | (register, 0x4044, 4) (ram, 0xda20d8, 4) | — | — |
| stmt_162 | StmtNode | load | 0x77662c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77662c | 82 |
| expr_165 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77662c | 83 |
| expr_167 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77662c | 84 |
| expr_169 | ExprNode | (unique, 0x10000872, 8) (unique, 0x100006d0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77662c | 85 |
| expr_171 | ExprNode | (unique, 0x1000097a, 8) (unique, 0x10000872, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77662c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000097a, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | call | 0x776630 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_176 | StmtNode | assignment | 0x776630 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x776630 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x776630 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x776630 | 91 |
| expr_183 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0x88, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x776630 | 92 |
| expr_185 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x776630 | 93 |
| expr_187 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0x88, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x776630 | 94 |
| expr_189 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0x88, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x776630 | 95 |
| expr_191 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0x88, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x776630 | 96 |
| expr_193 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0x88, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x776630 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0x88, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x776630 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x88, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x776630 | 99 |
| expr_199 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0x88, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x776630 | 100 |
| expr_201 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x88, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x776630 | 101 |
| expr_203 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x88, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x776630 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x776630 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x88, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x776630 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x88, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x776630 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x88, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x776630 | 106 |
| expr_213 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0x88, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x776630 | 107 |
| expr_215 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0x88, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x776630 | 108 |
| expr_217 | ExprNode | (unique, 0x10000b2a, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | load | 0x77663c | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100006e0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x77663c | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77663c | 111 |
| expr_223 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77663c | 112 |
| expr_225 | ExprNode | (unique, 0x100003b0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77663c | 113 |
| expr_227 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77663c | 114 |
| expr_229 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77663c | 115 |
| expr_231 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77663c | 116 |
| expr_233 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77663c | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006e8, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x77663c | 118 |
| expr_237 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x100006f8, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77663c | 119 |
| expr_239 | ExprNode | (unique, 0x1000098a, 8) (unique, 0x1000088a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x77663c | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000098a, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x776640 | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x776640 | 122 |
| expr_245 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x776640 | 123 |
| expr_247 | ExprNode | (unique, 0x10000708, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x776640 | 124 |
| expr_249 | ExprNode | (unique, 0x1000089a, 8) (unique, 0x10000708, 8), (const, 0x68, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x776640 | 125 |
| expr_251 | ExprNode | (unique, 0x1000099a, 8) (unique, 0x1000089a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x776640 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000099a, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x776644 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x776650 | 128 |
| expr_257 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x776654 | 129 |
| expr_259 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x776658 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x776658 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77665c | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77665c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x776660 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x776660 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x776678 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x776678 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x776678 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x776684 | 139 |
| expr_279 | ExprNode | None (ram, 0x322f60, 8), (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8), (u... | — | — |
| stmt_280 | StmtNode | assignment | 0x776684 | 140 |
| expr_281 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0xc4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x776684 | 141 |
| expr_283 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0xc4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x776684 | 142 |
| expr_285 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0xc4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x776684 | 143 |
| expr_287 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0xc4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x776684 | 144 |
| expr_289 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0xc4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x776684 | 145 |
| expr_291 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0xc4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x776684 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x776684 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xc4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x776684 | 148 |
| expr_297 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0xc4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x776684 | 149 |
| expr_299 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xc4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x776684 | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x776684 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x776684 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x776684 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x776684 | 154 |
| expr_309 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x776684 | 155 |
| expr_311 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0xc4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x776684 | 156 |
| expr_313 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0xc4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x776684 | 157 |
| expr_315 | ExprNode | (unique, 0x10000b32, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x776684 | 158 |
| expr_317 | ExprNode | (unique, 0x10000b3a, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x776684 | 159 |
| expr_319 | ExprNode | (unique, 0x10000b42, 8) (register, 0x4010, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x776684 | 160 |
| expr_321 | ExprNode | (unique, 0x10000b4a, 8) (register, 0x4018, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x776690 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x776690 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x776690 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x77669c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7766a0 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7766a4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000b52, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7766a4 | 167 |
| expr_335 | ExprNode | (register, 0x4018, 8) (unique, 0x10000b52, 8) | — | — |
| stmt_336 | StmtNode | call | 0x7766ac | 168 |
| expr_337 | ExprNode | None (ram, 0x330260, 8), (unique, 0x10000b5a, 8), (unique, 0x10000b62, 8), (u... | — | — |
| stmt_338 | StmtNode | assignment | 0x7766ac | 169 |
| expr_339 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0xdd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7766ac | 170 |
| expr_341 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0xdd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7766ac | 171 |
| expr_343 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0xdd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7766ac | 172 |
| expr_345 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0xdd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7766ac | 173 |
| expr_347 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0xdd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7766ac | 174 |
| expr_349 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0xdd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7766ac | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdd, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7766ac | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7766ac | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7766ac | 178 |
| expr_357 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0xdd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7766ac | 179 |
| expr_359 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xdd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7766ac | 180 |
| expr_361 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xdd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7766ac | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7766ac | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7766ac | 183 |
| expr_367 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdd, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7766ac | 184 |
| expr_369 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xdd, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7766ac | 185 |
| expr_371 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0xdd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7766ac | 186 |
| expr_373 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0xdd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7766ac | 187 |
| expr_375 | ExprNode | (unique, 0x10000b5a, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7766ac | 188 |
| expr_377 | ExprNode | (unique, 0x10000b62, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7766ac | 189 |
| expr_379 | ExprNode | (unique, 0x10000b6a, 8) (register, 0x4010, 8) | — | — |
| stmt_380 | StmtNode | call | 0x7766c4 | 190 |
| expr_381 | ExprNode | None (ram, 0x31a270, 8), (unique, 0x100002f8, 8), (const, 0x91, 4), (const, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x7766c4 | 191 |
| expr_383 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0xe5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7766c4 | 192 |
| expr_385 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0xe5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7766c4 | 193 |
| expr_387 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0xe5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7766c4 | 194 |
| expr_389 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0xe5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7766c4 | 195 |
| expr_391 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0xe5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7766c4 | 196 |
| expr_393 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0xe5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7766c4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7766c4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7766c4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7766c4 | 200 |
| expr_401 | ExprNode | (ram, 0x98cf34, 4) (ram, 0x98cf34, 4), (const, 0xe5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7766c4 | 201 |
| expr_403 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xe5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7766c4 | 202 |
| expr_405 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7766c4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7766c4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7766c4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7766c4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7766c4 | 207 |
| expr_415 | ExprNode | (ram, 0xda20d4, 8) (ram, 0xda20d4, 8), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7766c4 | 208 |
| expr_417 | ExprNode | (ram, 0xda20dc, 4) (ram, 0xda20dc, 4), (const, 0xe5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7766c4 | 209 |
| expr_419 | ExprNode | (unique, 0x100002f8, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7766c4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000b72, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7766cc | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7766cc | 212 |
| expr_425 | ExprNode | (ram, 0xda20b0, 4) (ram, 0xda20b0, 4), (const, 0xea, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7766cc | 213 |
| expr_427 | ExprNode | (ram, 0xda20b4, 4) (ram, 0xda20b4, 4), (const, 0xea, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7766cc | 214 |
| expr_429 | ExprNode | (ram, 0xda20b8, 4) (ram, 0xda20b8, 4), (const, 0xea, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7766cc | 215 |
| expr_431 | ExprNode | (ram, 0xda20c8, 4) (ram, 0xda20c8, 4), (const, 0xea, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7766cc | 216 |
| expr_433 | ExprNode | (ram, 0xda20cc, 4) (ram, 0xda20cc, 4), (const, 0xea, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7766cc | 217 |
| expr_435 | ExprNode | (ram, 0xda20d0, 4) (ram, 0xda20d0, 4), (const, 0xea, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7765a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7765a8 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7765a8 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7765a8 | (unique, 0x10000852, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0x100006a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7765a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000852, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7765ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7765ac | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7765ac | (unique, 0x100006b8, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7765ac | (unique, 0x10000862, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7765ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000862, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x7765b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x234, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x234, 2) | inferred |
| 11 | 0x7765b4 | if ((register, 0x108, 1)) goto (ram, 0x7766d4, 1) |  | (ram, 0x7766d4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7765b8 | (unique, 0x24300, 1) = int_and((unique, 0x10000b21, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b21, 1), (const, 0xf8, 1) | inferred |
| 13 | 0x7765b8 | (unique, 0x10000b21, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b21, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7765bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x40, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x40, 1) | inferred |
| 15 | 0x7765c0 | if ((register, 0x108, 1)) goto (ram, 0x7766d4, 1) |  | (ram, 0x7766d4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7765c8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7765c8 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x42, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x42, 4) | inferred |
| 18 | 0x7765c8 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x42, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x42, 4) | inferred |
| 19 | 0x7765c8 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x42, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x42, 4) | inferred |
| 20 | 0x7765c8 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x42, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x42, 4) | inferred |
| 21 | 0x7765c8 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x42, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x42, 4) | inferred |
| 22 | 0x7765c8 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x42, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x42, 4) | inferred |
| 23 | 0x7765c8 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x42, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x42, 4) | inferred |
| 24 | 0x7765c8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x42, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x42, 4) | inferred |
| 25 | 0x7765c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x42, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x42, 4) | inferred |
| 26 | 0x7765c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 27 | 0x7765c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 28 | 0x7765c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42, 4) | inferred |
| 29 | 0x7765c8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x42, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x42, 4) | inferred |
| 30 | 0x7765c8 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x42, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x42, 4) | inferred |
| 31 | 0x7765c8 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x42, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x42, 4) | inferred |
| 32 | 0x7765cc | (register, 0x4000, 2) = (ram, 0x322d50, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x322d50, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x7765cc | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x44, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x44, 4) | inferred |
| 34 | 0x7765cc | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x44, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x44, 4) | inferred |
| 35 | 0x7765cc | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x44, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x44, 4) | inferred |
| 36 | 0x7765cc | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x44, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x44, 4) | inferred |
| 37 | 0x7765cc | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x44, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x44, 4) | inferred |
| 38 | 0x7765cc | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x44, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x44, 4) | inferred |
| 39 | 0x7765cc | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x44, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x44, 4) | inferred |
| 40 | 0x7765cc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x44, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x44, 4) | inferred |
| 41 | 0x7765cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x44, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x44, 4) | inferred |
| 42 | 0x7765cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 43 | 0x7765cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 44 | 0x7765cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x44, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x44, 4) | inferred |
| 45 | 0x7765cc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x44, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x44, 4) | inferred |
| 46 | 0x7765cc | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x44, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x44, 4) | inferred |
| 47 | 0x7765cc | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x44, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x44, 4) | inferred |
| 48 | 0x7765d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 49 | 0x7765d4 | if ((unique, 0x31500, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x7765e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7765e4 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7765e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x65c, 8) | inferred |
| 53 | 0x7765f4 | (unique, 0x23d00, 4) = (ram, 0x98cf34, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (ram, 0x98cf34, 4), (unique, 0x48f00, 4) | exact |
| 54 | 0x7765fc | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 55 | 0x7765fc | if ((unique, 0x2000, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x2000, 1) | inferred |
| 56 | 0x776600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 57 | 0x77660c | (ram, 0x319e70, 8)((unique, 0x10000b22, 8), (const, 0x26, 4), (const, 0x1388, 4)) |  | (ram, 0x319e70, 8), (unique, 0x10000b22, 8), (const, 0x26, 4), (con... | inferred |
| 58 | 0x77660c | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x75, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x75, 4) | inferred |
| 59 | 0x77660c | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x75, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x75, 4) | inferred |
| 60 | 0x77660c | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x75, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x75, 4) | inferred |
| 61 | 0x77660c | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x75, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x75, 4) | inferred |
| 62 | 0x77660c | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x75, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x75, 4) | inferred |
| 63 | 0x77660c | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x75, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x75, 4) | inferred |
| 64 | 0x77660c | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x75, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x75, 4) | inferred |
| 65 | 0x77660c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x75, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x75, 4) | inferred |
| 66 | 0x77660c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x75, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x75, 4) | inferred |
| 67 | 0x77660c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 68 | 0x77660c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 69 | 0x77660c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x75, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x75, 4) | inferred |
| 70 | 0x77660c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x75, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x75, 4) | inferred |
| 71 | 0x77660c | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x75, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x75, 4) | inferred |
| 72 | 0x77660c | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x75, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x75, 4) | inferred |
| 73 | 0x77660c | (unique, 0x10000b22, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b22, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x776618 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 75 | 0x77661c | (unique, 0x48f00, 4) = copy((ram, 0xda20dc, 4)) | (unique, 0x48f00, 4) | (ram, 0xda20dc, 4) | inferred |
| 76 | 0x776620 | (ram, 0xda20d4, 4) = subpiece((ram, 0xda20d4, 8), (const, 0x0, 4)) | (ram, 0xda20d4, 4) | (ram, 0xda20d4, 8), (const, 0x0, 4) | inferred |
| 77 | 0x776620 | (ram, 0xda20d8, 4) = subpiece((ram, 0xda20d4, 8), (const, 0x4, 4)) | (ram, 0xda20d8, 4) | (ram, 0xda20d4, 8), (const, 0x4, 4) | inferred |
| 78 | 0x776620 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 79 | 0x776620 | (register, 0x4040, 4) = copy((ram, 0xda20d4, 4)) | (register, 0x4040, 4) | (ram, 0xda20d4, 4) | inferred |
| 80 | 0x776620 | (register, 0x4044, 4) = copy((ram, 0xda20d8, 4)) | (register, 0x4044, 4) | (ram, 0xda20d8, 4) | inferred |
| 81 | 0x77662c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x77662c | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x77662c | (unique, 0x100006d0, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77662c | (unique, 0x10000872, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x77662c | (unique, 0x1000097a, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (unique, 0x10000872, 8), (const, 0x0, 8) | inferred |
| 86 | 0x77662c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097a, 8), (const, 0x18, 8) | inferred |
| 87 | 0x776630 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000b2a, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b2a, 8) | inferred |
| 88 | 0x776630 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 89 | 0x776630 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 90 | 0x776630 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 91 | 0x776630 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x88, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x88, 4) | inferred |
| 92 | 0x776630 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x88, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x88, 4) | inferred |
| 93 | 0x776630 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x88, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x88, 4) | inferred |
| 94 | 0x776630 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x88, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x88, 4) | inferred |
| 95 | 0x776630 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x88, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x88, 4) | inferred |
| 96 | 0x776630 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x88, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x88, 4) | inferred |
| 97 | 0x776630 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x88, 4) | inferred |
| 98 | 0x776630 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x88, 4) | inferred |
| 99 | 0x776630 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x88, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x88, 4) | inferred |
| 100 | 0x776630 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x88, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x88, 4) | inferred |
| 101 | 0x776630 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x88, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x88, 4) | inferred |
| 102 | 0x776630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 103 | 0x776630 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 104 | 0x776630 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x88, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x88, 4) | inferred |
| 105 | 0x776630 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x88, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x88, 4) | inferred |
| 106 | 0x776630 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x88, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x88, 4) | inferred |
| 107 | 0x776630 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x88, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x88, 4) | inferred |
| 108 | 0x776630 | (unique, 0x10000b2a, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b2a, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x77663c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006e0, 8) | exact |
| 110 | 0x77663c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x77663c | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x77663c | (unique, 0x100003b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x77663c | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x77663c | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x77663c | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x77663c | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x77663c | (unique, 0xef00, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100006e8, 8), (const, 0x68, 8) | inferred |
| 118 | 0x77663c | (unique, 0x1000088a, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x68, 8)) | (unique, 0x1000088a, 8) | (unique, 0x100006f8, 8), (const, 0x68, 8) | inferred |
| 119 | 0x77663c | (unique, 0x1000098a, 8) = ptrsub((unique, 0x1000088a, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (unique, 0x1000088a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x77663c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000098a, 8), (const, 0x4, 8) | inferred |
| 121 | 0x776640 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x776640 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x776640 | (unique, 0x10000708, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x776640 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x68, 8)) | (unique, 0x1000089a, 8) | (unique, 0x10000708, 8), (const, 0x68, 8) | inferred |
| 125 | 0x776640 | (unique, 0x1000099a, 8) = ptrsub((unique, 0x1000089a, 8), (const, 0x0, 8)) | (unique, 0x1000099a, 8) | (unique, 0x1000089a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x776640 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000099a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099a, 8), (const, 0x8, 8) | inferred |
| 127 | 0x776644 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 128 | 0x776650 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 129 | 0x776654 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 130 | 0x776658 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0xcdc580, 4) | inferred |
| 131 | 0x776658 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x77665c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (ram, 0xcdc580, 4) | inferred |
| 133 | 0x77665c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x776660 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xcdc580, 4) | inferred |
| 135 | 0x776660 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x776678 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 137 | 0x776678 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 138 | 0x776678 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x776684 | (ram, 0x322f60, 8)((unique, 0x10000b32, 8), (unique, 0x10000b3a, 8), (unique, 0x10000b42, 8), (unique, 0x10000b4a, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x322f60, 8), (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8... | inferred |
| 140 | 0x776684 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0xc4, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0xc4, 4) | inferred |
| 141 | 0x776684 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0xc4, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0xc4, 4) | inferred |
| 142 | 0x776684 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0xc4, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0xc4, 4) | inferred |
| 143 | 0x776684 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0xc4, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0xc4, 4) | inferred |
| 144 | 0x776684 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0xc4, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0xc4, 4) | inferred |
| 145 | 0x776684 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0xc4, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0xc4, 4) | inferred |
| 146 | 0x776684 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4) | inferred |
| 147 | 0x776684 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xc4, 4) | inferred |
| 148 | 0x776684 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0xc4, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0xc4, 4) | inferred |
| 149 | 0x776684 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc4, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc4, 4) | inferred |
| 150 | 0x776684 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc4, 4) | inferred |
| 151 | 0x776684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 152 | 0x776684 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 153 | 0x776684 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc4, 4) | inferred |
| 154 | 0x776684 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc4, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc4, 4) | inferred |
| 155 | 0x776684 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0xc4, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0xc4, 4) | inferred |
| 156 | 0x776684 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0xc4, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0xc4, 4) | inferred |
| 157 | 0x776684 | (unique, 0x10000b32, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b32, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x776684 | (unique, 0x10000b3a, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b3a, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x776684 | (unique, 0x10000b42, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000b42, 8) | (register, 0x4010, 8) | inferred |
| 160 | 0x776684 | (unique, 0x10000b4a, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000b4a, 8) | (register, 0x4018, 8) | inferred |
| 161 | 0x776690 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 162 | 0x776690 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x776690 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x3dcccccd, 4) | inferred |
| 164 | 0x77669c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 165 | 0x7766a0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 166 | 0x7766a4 | (unique, 0x10000b52, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000b52, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 167 | 0x7766a4 | (register, 0x4018, 8) = cast((unique, 0x10000b52, 8)) | (register, 0x4018, 8) | (unique, 0x10000b52, 8) | inferred |
| 168 | 0x7766ac | (ram, 0x330260, 8)((unique, 0x10000b5a, 8), (unique, 0x10000b62, 8), (unique, 0x10000b6a, 8), (register, 0x4018, 8), (const, 0x3ccccccd, 4)) |  | (ram, 0x330260, 8), (unique, 0x10000b5a, 8), (unique, 0x10000b62, 8... | inferred |
| 169 | 0x7766ac | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0xdd, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0xdd, 4) | inferred |
| 170 | 0x7766ac | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0xdd, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0xdd, 4) | inferred |
| 171 | 0x7766ac | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0xdd, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0xdd, 4) | inferred |
| 172 | 0x7766ac | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0xdd, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0xdd, 4) | inferred |
| 173 | 0x7766ac | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0xdd, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0xdd, 4) | inferred |
| 174 | 0x7766ac | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0xdd, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0xdd, 4) | inferred |
| 175 | 0x7766ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdd, 4) | inferred |
| 176 | 0x7766ac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | inferred |
| 177 | 0x7766ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | inferred |
| 178 | 0x7766ac | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0xdd, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0xdd, 4) | inferred |
| 179 | 0x7766ac | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xdd, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xdd, 4) | inferred |
| 180 | 0x7766ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdd, 4) | inferred |
| 181 | 0x7766ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 182 | 0x7766ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdd, 4) | inferred |
| 183 | 0x7766ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdd, 4) | inferred |
| 184 | 0x7766ac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xdd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xdd, 4) | inferred |
| 185 | 0x7766ac | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0xdd, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0xdd, 4) | inferred |
| 186 | 0x7766ac | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0xdd, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0xdd, 4) | inferred |
| 187 | 0x7766ac | (unique, 0x10000b5a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x7766ac | (unique, 0x10000b62, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b62, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x7766ac | (unique, 0x10000b6a, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000b6a, 8) | (register, 0x4010, 8) | inferred |
| 190 | 0x7766c4 | (ram, 0x31a270, 8)((unique, 0x100002f8, 8), (const, 0x91, 4), (const, 0x26, 4), (unique, 0x10000b72, 8)) |  | (ram, 0x31a270, 8), (unique, 0x100002f8, 8), (const, 0x91, 4), (con... | inferred |
| 191 | 0x7766c4 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0xe5, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0xe5, 4) | inferred |
| 192 | 0x7766c4 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0xe5, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0xe5, 4) | inferred |
| 193 | 0x7766c4 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0xe5, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0xe5, 4) | inferred |
| 194 | 0x7766c4 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0xe5, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0xe5, 4) | inferred |
| 195 | 0x7766c4 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0xe5, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0xe5, 4) | inferred |
| 196 | 0x7766c4 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0xe5, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0xe5, 4) | inferred |
| 197 | 0x7766c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe5, 4) | inferred |
| 198 | 0x7766c4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe5, 4) | inferred |
| 199 | 0x7766c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4) | inferred |
| 200 | 0x7766c4 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0xe5, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0xe5, 4) | inferred |
| 201 | 0x7766c4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xe5, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xe5, 4) | inferred |
| 202 | 0x7766c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe5, 4) | inferred |
| 203 | 0x7766c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 204 | 0x7766c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe5, 4) | inferred |
| 205 | 0x7766c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe5, 4) | inferred |
| 206 | 0x7766c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe5, 4) | inferred |
| 207 | 0x7766c4 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0xe5, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0xe5, 4) | inferred |
| 208 | 0x7766c4 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0xe5, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0xe5, 4) | inferred |
| 209 | 0x7766c4 | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 210 | 0x7766c4 | (unique, 0x10000b72, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b72, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x7766cc | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 212 | 0x7766cc | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0xea, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0xea, 4) | inferred |
| 213 | 0x7766cc | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0xea, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0xea, 4) | inferred |
| 214 | 0x7766cc | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0xea, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0xea, 4) | inferred |
| 215 | 0x7766cc | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0xea, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0xea, 4) | inferred |
| 216 | 0x7766cc | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0xea, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0xea, 4) | inferred |
| 217 | 0x7766cc | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0xea, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0xea, 4) | inferred |
| 218 | 0x7766cc | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0xea, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0xea, 4) | inferred |
| 219 | 0x7766cc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xea, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xea, 4) | inferred |
| 220 | 0x7766cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xea, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xea, 4) | inferred |
| 221 | 0x7766cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 222 | 0x7766cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xea, 4) | inferred |
| 223 | 0x7766cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xea, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xea, 4) | inferred |
| 224 | 0x7766cc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xea, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xea, 4) | inferred |
| 225 | 0x7766cc | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0xea, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0xea, 4) | inferred |
| 226 | 0x7766cc | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0xea, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0xea, 4) | inferred |
| 227 | 0x7766cc | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7766cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000408, 8), (const, 0x65c, 8) | inferred |
| 229 | 0x7766d8 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x10000b7a, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x10000b7a, 1) | inferred |
| 230 | 0x7766d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x1d00, 1) | inferred |
| 231 | 0x7766d8 | (unique, 0x10000b7a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b7a, 1) | (unique, 0x4a100, 1) | inferred |
| 232 | 0x7766dc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 233 | 0x7766e0 | if ((register, 0x108, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (register, 0x108, 1) | inferred |
| 234 | 0x7766f0 | (unique, 0x31300, 1) = int_notequal((ram, 0xa82111, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa82111, 1), (const, 0x0, 1) | inferred |
| 235 | 0x7766f0 | if ((unique, 0x31300, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x7766f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x7766f4 | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7766f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x5a0, 8) | inferred |
| 239 | 0x7766f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7766f8 | if ((unique, 0x31600, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x7766fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x7766fc | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x13d, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x13d, 4) | inferred |
| 243 | 0x7766fc | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x13d, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x13d, 4) | inferred |
| 244 | 0x7766fc | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x13d, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x13d, 4) | inferred |
| 245 | 0x7766fc | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x13d, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x13d, 4) | inferred |
| 246 | 0x7766fc | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x13d, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x13d, 4) | inferred |
| 247 | 0x7766fc | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x13d, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x13d, 4) | inferred |
| 248 | 0x7766fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x13d, 4) | inferred |
| 249 | 0x7766fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13d, 4) | inferred |
| 250 | 0x7766fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13d, 4) | inferred |
| 251 | 0x7766fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13d, 4) | inferred |
| 252 | 0x7766fc | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x13d, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x13d, 4) | inferred |
| 253 | 0x7766fc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x13d, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x13d, 4) | inferred |
| 254 | 0x7766fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x13d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x13d, 4) | inferred |
| 255 | 0x7766fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 256 | 0x7766fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 257 | 0x7766fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13d, 4) | inferred |
| 258 | 0x7766fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x13d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x13d, 4) | inferred |
| 259 | 0x7766fc | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x13d, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x13d, 4) | inferred |
| 260 | 0x7766fc | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x13d, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x13d, 4) | inferred |
| 261 | 0x776700 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 262 | 0x776700 | if ((unique, 0x30c00, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x776704 | (unique, 0x10000b7b, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b7b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x776704 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x776704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000428, 8), (const, 0x5a0, 8) | inferred |
| 266 | 0x776704 | (register, 0x4000, 8) = cast((unique, 0x10000b7b, 8)) | (register, 0x4000, 8) | (unique, 0x10000b7b, 8) | inferred |
| 267 | 0x776708 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x776708 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x146, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x146, 4) | inferred |
| 269 | 0x776708 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x146, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x146, 4) | inferred |
| 270 | 0x776708 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x146, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x146, 4) | inferred |
| 271 | 0x776708 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x146, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x146, 4) | inferred |
| 272 | 0x776708 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x146, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x146, 4) | inferred |
| 273 | 0x776708 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x146, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x146, 4) | inferred |
| 274 | 0x776708 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x146, 4) | inferred |
| 275 | 0x776708 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x146, 4) | inferred |
| 276 | 0x776708 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x146, 4) | inferred |
| 277 | 0x776708 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x146, 4) | inferred |
| 278 | 0x776708 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x146, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x146, 4) | inferred |
| 279 | 0x776708 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x146, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x146, 4) | inferred |
| 280 | 0x776708 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x146, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x146, 4) | inferred |
| 281 | 0x776708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 282 | 0x776708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 283 | 0x776708 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x146, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x146, 4) | inferred |
| 284 | 0x776708 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x146, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x146, 4) | inferred |
| 285 | 0x776708 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x146, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x146, 4) | inferred |
| 286 | 0x776708 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x146, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x146, 4) | inferred |
| 287 | 0x776710 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x776710 | if ((unique, 0x31600, 1)) goto (ram, 0x776d0c, 1) |  | (ram, 0x776d0c, 1), (unique, 0x31600, 1) | inferred |
| 289 | 0x776720 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 290 | 0x77672c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 291 | 0x77672c | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 292 | 0x77672c | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x178, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000300, 8), (const, 0x178, 8) | inferred |
| 293 | 0x77672c | (unique, 0x10000730, 8) = ptradd((unique, 0x10000648, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000648, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 294 | 0x77672c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000730, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000730, 8), (const, 0xe, 8) | inferred |
| 295 | 0x776730 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x12, 2) | inferred |
| 296 | 0x776734 | if ((register, 0x108, 1)) goto (ram, 0x7767bc, 1) |  | (ram, 0x7767bc, 1), (register, 0x108, 1) | inferred |
| 297 | 0x776740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x776740 | (unique, 0x10000320, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000320, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 299 | 0x776740 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x178, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000320, 8), (const, 0x178, 8) | inferred |
| 300 | 0x776740 | (unique, 0x10000740, 8) = ptradd((unique, 0x10000660, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000660, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 301 | 0x776740 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x168, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (const, 0x168, 8) | inferred |
| 302 | 0x776740 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x10000748, 8), (const, 0x0, 8) | inferred |
| 303 | 0x776740 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008aa, 8), (const, 0x8, 8) | inferred |
| 304 | 0x776744 | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 305 | 0x776744 | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x178, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000310, 8), (const, 0x178, 8) | inferred |
| 306 | 0x776744 | (unique, 0x10000758, 8) = ptradd((unique, 0x10000678, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000678, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 307 | 0x776744 | (unique, 0x10000a75, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x168, 8)) | (unique, 0x10000a75, 8) | (unique, 0x10000758, 8), (const, 0x168, 8) | inferred |
| 308 | 0x776744 | (unique, 0x10000a7d, 8) = ptrsub((unique, 0x10000a75, 8), (const, 0x0, 8)) | (unique, 0x10000a7d, 8) | (unique, 0x10000a75, 8), (const, 0x0, 8) | inferred |
| 309 | 0x776744 | (unique, 0x10000a85, 8) = ptrsub((unique, 0x10000a7d, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000a7d, 8), (const, 0x0, 8) | inferred |
| 310 | 0x776744 | (unique, 0x10000a8d, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x168, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x10000758, 8), (const, 0x168, 8) | inferred |
| 311 | 0x776744 | (unique, 0x10000a95, 8) = ptrsub((unique, 0x10000a8d, 8), (const, 0x0, 8)) | (unique, 0x10000a95, 8) | (unique, 0x10000a8d, 8), (const, 0x0, 8) | inferred |
| 312 | 0x776744 | (unique, 0x10000a9d, 8) = ptrsub((unique, 0x10000a95, 8), (const, 0x4, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x10000a95, 8), (const, 0x4, 8) | inferred |
| 313 | 0x776744 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 314 | 0x776744 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a85, 8) | exact |
| 315 | 0x776744 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a9d, 8) | exact |
| 316 | 0x776748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 317 | 0x776754 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x776754 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x776754 | (unique, 0x10000768, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 320 | 0x776754 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x10000768, 8), (const, 0x0, 8) | inferred |
| 321 | 0x776754 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (unique, 0x100008c2, 8), (const, 0x0, 8) | inferred |
| 322 | 0x776754 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009b2, 8), (const, 0x18, 8) | inferred |
| 323 | 0x776758 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x10000b83, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x10000b83, 8), (register, 0x4008, 8) | inferred |
| 324 | 0x776758 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 325 | 0x776758 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 326 | 0x776758 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 327 | 0x776758 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x178, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x178, 4) | inferred |
| 328 | 0x776758 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x178, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x178, 4) | inferred |
| 329 | 0x776758 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x178, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x178, 4) | inferred |
| 330 | 0x776758 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x178, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x178, 4) | inferred |
| 331 | 0x776758 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x178, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x178, 4) | inferred |
| 332 | 0x776758 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x178, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x178, 4) | inferred |
| 333 | 0x776758 | (stack, 0xffffffffffffff40, 8) = indirect((register, 0x4040, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4040, 8), (const, 0x178, 4) | inferred |
| 334 | 0x776758 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x178, 4) | inferred |
| 335 | 0x776758 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x178, 4) | inferred |
| 336 | 0x776758 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x178, 4) | inferred |
| 337 | 0x776758 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x178, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x178, 4) | inferred |
| 338 | 0x776758 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x178, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x178, 4) | inferred |
| 339 | 0x776758 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x178, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x178, 4) | inferred |
| 340 | 0x776758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 341 | 0x776758 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x178, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x178, 4) | inferred |
| 342 | 0x776758 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x178, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x178, 4) | inferred |
| 343 | 0x776758 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x178, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x178, 4) | inferred |
| 344 | 0x776758 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x178, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x178, 4) | inferred |
| 345 | 0x776758 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x178, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x178, 4) | inferred |
| 346 | 0x776758 | (unique, 0x10000b83, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000b83, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 347 | 0x776768 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 348 | 0x77676c | (stack, 0xffffffffffffff40, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff40, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 349 | 0x776774 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 350 | 0x776774 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x18e, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x18e, 4) | inferred |
| 351 | 0x776774 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x18e, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x18e, 4) | inferred |
| 352 | 0x776774 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x18e, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x18e, 4) | inferred |
| 353 | 0x776774 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x18e, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x18e, 4) | inferred |
| 354 | 0x776774 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x18e, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x18e, 4) | inferred |
| 355 | 0x776774 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x18e, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x18e, 4) | inferred |
| 356 | 0x776774 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x18e, 4) | inferred |
| 357 | 0x776774 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000afd, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000afd, 4), (const, 0x18e, 4) | inferred |
| 358 | 0x776774 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18e, 4) | inferred |
| 359 | 0x776774 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18e, 4) | inferred |
| 360 | 0x776774 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x18e, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x18e, 4) | inferred |
| 361 | 0x776774 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x18e, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x18e, 4) | inferred |
| 362 | 0x776774 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x18e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x18e, 4) | inferred |
| 363 | 0x776774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 364 | 0x776774 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18e, 4) | inferred |
| 365 | 0x776774 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18e, 4) | inferred |
| 366 | 0x776774 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x18e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x18e, 4) | inferred |
| 367 | 0x776774 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x18e, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x18e, 4) | inferred |
| 368 | 0x776774 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x18e, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x18e, 4) | inferred |
| 369 | 0x776774 | (unique, 0x10000afd, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000afd, 4) | (register, 0x5040, 4) | inferred |
| 370 | 0x77677c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 371 | 0x776780 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x776780 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 373 | 0x776784 | (register, 0x5020, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 374 | 0x77678c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x77678c | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x1a2, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x1a2, 4) | inferred |
| 376 | 0x77678c | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x1a2, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x1a2, 4) | inferred |
| 377 | 0x77678c | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x1a2, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x1a2, 4) | inferred |
| 378 | 0x77678c | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x1a2, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x1a2, 4) | inferred |
| 379 | 0x77678c | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x1a2, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x1a2, 4) | inferred |
| 380 | 0x77678c | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x1a2, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x1a2, 4) | inferred |
| 381 | 0x77678c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1a2, 4) | inferred |
| 382 | 0x77678c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a2, 4) | inferred |
| 383 | 0x77678c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a2, 4) | inferred |
| 384 | 0x77678c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a2, 4) | inferred |
| 385 | 0x77678c | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x1a2, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x1a2, 4) | inferred |
| 386 | 0x77678c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1a2, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1a2, 4) | inferred |
| 387 | 0x77678c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a2, 4) | inferred |
| 388 | 0x77678c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a2, 4) | inferred |
| 389 | 0x77678c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a2, 4) | inferred |
| 390 | 0x77678c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a2, 4) | inferred |
| 391 | 0x77678c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1a2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1a2, 4) | inferred |
| 392 | 0x77678c | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x1a2, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x1a2, 4) | inferred |
| 393 | 0x77678c | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x1a2, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x1a2, 4) | inferred |
| 394 | 0x77678c | (unique, 0x10000ac5, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000ac5, 4) | (ram, 0xcdc580, 4) | inferred |
| 395 | 0x776794 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x776794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 397 | 0x7767a4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 398 | 0x7767ac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 399 | 0x7767ac | if ((unique, 0x2b00, 1)) goto (ram, 0x77684c, 1) |  | (ram, 0x77684c, 1), (unique, 0x2b00, 1) | inferred |
| 400 | 0x7767b4 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 401 | 0x7767b8 | branch((ram, 0x776868, 1)) |  | (ram, 0x776868, 1) | inferred |
| 402 | 0x7767dc | (register, 0x5100, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc75c28f, 4)) | (register, 0x5100, 4) | (ram, 0xcdc580, 4), (const, 0xbc75c28f, 4) | inferred |
| 403 | 0x7767e0 | (register, 0x4000, 2) = (ram, 0x32c410, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32c410, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 404 | 0x7767e0 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x6d2, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x6d2, 4) | inferred |
| 405 | 0x7767e0 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x6d2, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x6d2, 4) | inferred |
| 406 | 0x7767e0 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x6d2, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x6d2, 4) | inferred |
| 407 | 0x7767e0 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x6d2, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x6d2, 4) | inferred |
| 408 | 0x7767e0 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x6d2, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x6d2, 4) | inferred |
| 409 | 0x7767e0 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x6d2, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x6d2, 4) | inferred |
| 410 | 0x7767e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6d2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6d2, 4) | inferred |
| 411 | 0x7767e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6d2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6d2, 4) | inferred |
| 412 | 0x7767e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6d2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6d2, 4) | inferred |
| 413 | 0x7767e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6d2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6d2, 4) | inferred |
| 414 | 0x7767e0 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x6d2, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x6d2, 4) | inferred |
| 415 | 0x7767e0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x6d2, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x6d2, 4) | inferred |
| 416 | 0x7767e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6d2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6d2, 4) | inferred |
| 417 | 0x7767e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d2, 4) | inferred |
| 418 | 0x7767e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6d2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6d2, 4) | inferred |
| 419 | 0x7767e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6d2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6d2, 4) | inferred |
| 420 | 0x7767e0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x6d2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x6d2, 4) | inferred |
| 421 | 0x7767e0 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x6d2, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x6d2, 4) | inferred |
| 422 | 0x7767e0 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x6d2, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x6d2, 4) | inferred |
| 423 | 0x7767e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x7767e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 425 | 0x7767f0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 426 | 0x7767f4 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 427 | 0x7767f8 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x7767fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 429 | 0x7767fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 430 | 0x776804 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 431 | 0x776804 | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x6f1, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x6f1, 4) | inferred |
| 432 | 0x776804 | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x6f1, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x6f1, 4) | inferred |
| 433 | 0x776804 | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x6f1, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x6f1, 4) | inferred |
| 434 | 0x776804 | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x6f1, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x6f1, 4) | inferred |
| 435 | 0x776804 | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x6f1, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x6f1, 4) | inferred |
| 436 | 0x776804 | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x6f1, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x6f1, 4) | inferred |
| 437 | 0x776804 | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x6f1, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x6f1, 4) | inferred |
| 438 | 0x776804 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x6f1, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x6f1, 4) | inferred |
| 439 | 0x776804 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f1, 4) | inferred |
| 440 | 0x776804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f1, 4) | inferred |
| 441 | 0x776804 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f1, 4) | inferred |
| 442 | 0x776804 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f1, 4) | inferred |
| 443 | 0x776804 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x6f1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x6f1, 4) | inferred |
| 444 | 0x776804 | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x6f1, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x6f1, 4) | inferred |
| 445 | 0x776804 | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x6f1, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x6f1, 4) | inferred |
| 446 | 0x776804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 447 | 0x77681c | (register, 0x5140, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5140, 4) | (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | inferred |
| 448 | 0x77682c | (register, 0x4000, 2) = (ram, 0x32be20, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 449 | 0x77682c | (ram, 0xda20b0, 4) = indirect((ram, 0xda20b0, 4), (const, 0x711, 4)) | (ram, 0xda20b0, 4) | (ram, 0xda20b0, 4), (const, 0x711, 4) | inferred |
| 450 | 0x77682c | (ram, 0xda20b4, 4) = indirect((ram, 0xda20b4, 4), (const, 0x711, 4)) | (ram, 0xda20b4, 4) | (ram, 0xda20b4, 4), (const, 0x711, 4) | inferred |
| 451 | 0x77682c | (ram, 0xda20b8, 4) = indirect((ram, 0xda20b8, 4), (const, 0x711, 4)) | (ram, 0xda20b8, 4) | (ram, 0xda20b8, 4), (const, 0x711, 4) | inferred |
| 452 | 0x77682c | (ram, 0xda20c8, 4) = indirect((ram, 0xda20c8, 4), (const, 0x711, 4)) | (ram, 0xda20c8, 4) | (ram, 0xda20c8, 4), (const, 0x711, 4) | inferred |
| 453 | 0x77682c | (ram, 0xda20cc, 4) = indirect((ram, 0xda20cc, 4), (const, 0x711, 4)) | (ram, 0xda20cc, 4) | (ram, 0xda20cc, 4), (const, 0x711, 4) | inferred |
| 454 | 0x77682c | (ram, 0xda20d0, 4) = indirect((ram, 0xda20d0, 4), (const, 0x711, 4)) | (ram, 0xda20d0, 4) | (ram, 0xda20d0, 4), (const, 0x711, 4) | inferred |
| 455 | 0x77682c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x711, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x711, 4) | inferred |
| 456 | 0x77682c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x711, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x711, 4) | inferred |
| 457 | 0x77682c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x711, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x711, 4) | inferred |
| 458 | 0x77682c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x711, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x711, 4) | inferred |
| 459 | 0x77682c | (ram, 0x98cf34, 4) = indirect((ram, 0x98cf34, 4), (const, 0x711, 4)) | (ram, 0x98cf34, 4) | (ram, 0x98cf34, 4), (const, 0x711, 4) | inferred |
| 460 | 0x77682c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x711, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x711, 4) | inferred |
| 461 | 0x77682c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x711, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x711, 4) | inferred |
| 462 | 0x77682c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x711, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x711, 4) | inferred |
| 463 | 0x77682c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x711, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x711, 4) | inferred |
| 464 | 0x77682c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x711, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x711, 4) | inferred |
| 465 | 0x77682c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x711, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x711, 4) | inferred |
| 466 | 0x77682c | (ram, 0xda20d4, 8) = indirect((ram, 0xda20d4, 8), (const, 0x711, 4)) | (ram, 0xda20d4, 8) | (ram, 0xda20d4, 8), (const, 0x711, 4) | inferred |
| 467 | 0x77682c | (ram, 0xda20dc, 4) = indirect((ram, 0xda20dc, 4), (const, 0x711, 4)) | (ram, 0xda20dc, 4) | (ram, 0xda20dc, 4), (const, 0x711, 4) | inferred |
| 468 | 0x776830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x776830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 470 | 0x776834 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 471 | 0x776838 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x776838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 473 | 0x77683c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 474 | 0x776840 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 475 | 0x776844 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 476 | 0x776844 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x776848 | branch((ram, 0x7768f4, 1)) |  | (ram, 0x7768f4, 1) | inferred |
| 478 | 0x776854 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 479 | 0x776858 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 480 | 0x77685c | if ((register, 0x100, 1)) goto (ram, 0x77686c, 1) |  | (ram, 0x77686c, 1), (register, 0x100, 1) | inferred |
| 481 | 0x776864 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 482 | 0x776868 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 483 | 0x776868 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 484 | 0x77686c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 485 | 0x77687c | (register, 0x50a0, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 486 | 0x776884 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3e860a92, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3e860a92, 4) | inferred |
| 487 | 0x776888 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c75c28f, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (const, 0x3c75c28f, 4) | inferred |
| 488 | 0x776890 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 489 | 0x776890 | if ((unique, 0x2b00, 1)) goto (ram, 0x77689c, 1) |  | (ram, 0x77689c, 1), (unique, 0x2b00, 1) | inferred |
| 490 | 0x776894 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 491 | 0x776898 | branch((ram, 0x7768b4, 1)) |  | (ram, 0x7768b4, 1) | inferred |
| 492 | 0x7768a4 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc75c28f, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0xbc75c28f, 4) | inferred |
| 493 | 0x7768a8 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 494 | 0x7768ac | if ((register, 0x100, 1)) goto (ram, 0x7768b4, 1) |  | (ram, 0x7768b4, 1), (register, 0x100, 1) | inferred |
| 495 | 0x7768b0 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 496 | 0x7768b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 497 | 0x7768b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 498 | 0x7768b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 499 | 0x7768c0 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x776588\n0x7765b4"]
    BB1["Block 1\n0x7765b8\n0x7765c0"]
    BB2["Block 2\n0x7765c4\n0x7765d4"]
    BB3["Block 3\n0x7765d8\n0x7765fc"]
    BB4["Block 4\n0x776600\n0x776d24"]
    BB5["Block 5\n0x776d0c\n0x776d24"]
    BB6["Block 6\n0x776d0c\n0x776d24"]
    BB7["Block 7\n0x7766d4\n0x7766d8"]
    BB8["Block 8\n0x776d0c\n0x776d24"]
    BB9["Block 9\n0x7766dc\n0x7766e0"]
    BB10["Block 10\n0x776d0c\n0x776d24"]
    BB11["Block 11\n0x7766e4\n0x7766f0"]
    BB12["Block 12\n0x776d0c\n0x776d24"]
    BB13["Block 13\n0x7766f4\n0x7766f8"]
    BB14["Block 14\n0x776d0c\n0x776d24"]
    BB15["Block 15\n0x7766fc\n0x776700"]
    BB16["Block 16\n0x776d0c\n0x776d24"]
    BB17["Block 17\n0x776704\n0x776710"]
    BB18["Block 18\n0x776d0c\n0x776d24"]
    BB19["Block 19\n0x776714\n0x776734"]
    BB20["Block 20\n0x7767bc\n0x776848"]
    BB21["Block 21\n0x776738\n0x7767ac"]
    BB22["Block 22\n0x77684c\n0x77685c"]
    BB23["Block 23\n0x776860\n0x776864"]
    BB24["Block 24\n0x7767b0\n0x7767b8"]
    BB25["Block 25\n0x776868\n0x776868"]
    BB26["Block 26\n0x77686c\n0x776890"]
    BB27["Block 27\n0x77689c\n0x7768ac"]
    BB28["Block 28\n0x7768b0\n0x7768b0"]
    BB29["Block 29\n0x776894\n0x776898"]
    BB30["Block 30\n0x7768b4\n0x7768d0"]
    BB31["Block 31\n0x7768dc\n0x7768ec"]
    BB32["Block 32\n0x7768f0\n0x7768f0"]
    BB33["Block 33\n0x7768d4\n0x7768d8"]
    BB34["Block 34\n0x7768f4\n0x776904"]
    BB35["Block 35\n0x776914\n0x776920"]
    BB36["Block 36\n0x776924\n0x776928"]
    BB37["Block 37\n0x776908\n0x776910"]
    BB38["Block 38\n0x77692c\n0x776930"]
    BB39["Block 39\n0x776934\n0x776940"]
    BB40["Block 40\n0x776950\n0x77695c"]
    BB41["Block 41\n0x776960\n0x77696c"]
    BB42["Block 42\n0x776ab8\n0x776ae0"]
    BB43["Block 43\n0x776ae0\n0x776ae0"]
    BB44["Block 44\n0x776ae4\n0x776aec"]
    BB45["Block 45\n0x776af0\n0x776af4"]
    BB46["Block 46\n0x776970\n0x77697c"]
    BB47["Block 47\n0x776980\n0x776984"]
    BB48["Block 48\n0x776944\n0x77694c"]
    BB49["Block 49\n0x776988\n0x776988"]
    BB50["Block 50\n0x77698c\n0x776998"]
    BB51["Block 51\n0x77699c\n0x7769d4"]
    BB52["Block 52\n0x7769d8\n0x776a28"]
    BB53["Block 53\n0x776af8\n0x776b70"]
    BB54["Block 54\n0x776a2c\n0x776a5c"]
    BB55["Block 55\n0x776a5c\n0x776a5c"]
    BB56["Block 56\n0x776a5c\n0x776ab4"]
    BB57["Block 57\n0x776b74\n0x776b8c"]
    BB58["Block 58\n0x776b8c\n0x776b8c"]
    BB59["Block 59\n0x776b8c\n0x776c58"]
    BB60["Block 60\n0x776c5c\n0x776ca0"]
    BB61["Block 61\n0x776ca4\n0x776d08"]
    BB62["Block 62\n0x776d0c\n0x776d24"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB62
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB62
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB62
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB62
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB62
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB62
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB62
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB62
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB50
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB62
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB62
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x776588 | 0x7765b4 | 0 | 2 |
| 1 | 0x7765b8 | 0x7765c0 | 1 | 2 |
| 2 | 0x7765c4 | 0x7765d4 | 1 | 2 |
| 3 | 0x7765d8 | 0x7765fc | 1 | 2 |
| 4 | 0x776600 | 0x776d24 | 1 | 0 |
| 5 | 0x776d0c | 0x776d24 | 1 | 0 |
| 6 | 0x776d0c | 0x776d24 | 1 | 0 |
| 7 | 0x7766d4 | 0x7766d8 | 2 | 2 |
| 8 | 0x776d0c | 0x776d24 | 1 | 0 |
| 9 | 0x7766dc | 0x7766e0 | 1 | 2 |
| 10 | 0x776d0c | 0x776d24 | 1 | 0 |
| 11 | 0x7766e4 | 0x7766f0 | 1 | 2 |
| 12 | 0x776d0c | 0x776d24 | 1 | 0 |
| 13 | 0x7766f4 | 0x7766f8 | 1 | 2 |
| 14 | 0x776d0c | 0x776d24 | 1 | 0 |
| 15 | 0x7766fc | 0x776700 | 1 | 2 |
| 16 | 0x776d0c | 0x776d24 | 1 | 0 |
| 17 | 0x776704 | 0x776710 | 1 | 2 |
| 18 | 0x776d0c | 0x776d24 | 1 | 0 |
| 19 | 0x776714 | 0x776734 | 1 | 2 |
| 20 | 0x7767bc | 0x776848 | 1 | 1 |
| 21 | 0x776738 | 0x7767ac | 1 | 2 |
| 22 | 0x77684c | 0x77685c | 1 | 2 |
| 23 | 0x776860 | 0x776864 | 1 | 1 |
| 24 | 0x7767b0 | 0x7767b8 | 1 | 1 |
| 25 | 0x776868 | 0x776868 | 2 | 1 |
| 26 | 0x77686c | 0x776890 | 2 | 2 |
| 27 | 0x77689c | 0x7768ac | 1 | 2 |
| 28 | 0x7768b0 | 0x7768b0 | 1 | 1 |
| 29 | 0x776894 | 0x776898 | 1 | 1 |
| 30 | 0x7768b4 | 0x7768d0 | 3 | 2 |
| 31 | 0x7768dc | 0x7768ec | 1 | 2 |
| 32 | 0x7768f0 | 0x7768f0 | 1 | 1 |
| 33 | 0x7768d4 | 0x7768d8 | 1 | 1 |
| 34 | 0x7768f4 | 0x776904 | 4 | 2 |
| 35 | 0x776914 | 0x776920 | 1 | 2 |
| 36 | 0x776924 | 0x776928 | 1 | 1 |
| 37 | 0x776908 | 0x776910 | 1 | 1 |
| 38 | 0x77692c | 0x776930 | 2 | 1 |
| 39 | 0x776934 | 0x776940 | 2 | 2 |
| 40 | 0x776950 | 0x77695c | 1 | 2 |
| 41 | 0x776960 | 0x77696c | 1 | 2 |
| 42 | 0x776ab8 | 0x776ae0 | 2 | 2 |
| 43 | 0x776ae0 | 0x776ae0 | 1 | 1 |
| 44 | 0x776ae4 | 0x776aec | 2 | 2 |
| 45 | 0x776af0 | 0x776af4 | 1 | 1 |
| 46 | 0x776970 | 0x77697c | 1 | 2 |
| 47 | 0x776980 | 0x776984 | 1 | 1 |
| 48 | 0x776944 | 0x77694c | 1 | 1 |
| 49 | 0x776988 | 0x776988 | 2 | 1 |
| 50 | 0x77698c | 0x776998 | 4 | 2 |
| 51 | 0x77699c | 0x7769d4 | 1 | 2 |
| 52 | 0x7769d8 | 0x776a28 | 1 | 2 |
| 53 | 0x776af8 | 0x776b70 | 1 | 1 |
| 54 | 0x776a2c | 0x776a5c | 1 | 2 |
| 55 | 0x776a5c | 0x776a5c | 1 | 1 |
| 56 | 0x776a5c | 0x776ab4 | 2 | 1 |
| 57 | 0x776b74 | 0x776b8c | 2 | 2 |
| 58 | 0x776b8c | 0x776b8c | 1 | 1 |
| 59 | 0x776b8c | 0x776c58 | 2 | 2 |
| 60 | 0x776c5c | 0x776ca0 | 1 | 1 |
| 61 | 0x776ca4 | 0x776d08 | 2 | 1 |
| 62 | 0x776d0c | 0x776d24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x776588\n0x7765b7"]
    BB1["Block 1\n0x7765b8\n0x7765c3"]
    BB2["Block 2\n0x7765c4\n0x7765d7"]
    BB3["Block 3\n0x7765d8\n0x7765ff"]
    BB4["Block 4\n0x776600\n0x7766d3"]
    BB5["Block 5\n0x7766d4\n0x7766db"]
    BB6["Block 6\n0x7766dc\n0x7766e3"]
    BB7["Block 7\n0x7766e4\n0x7766f3"]
    BB8["Block 8\n0x7766f4\n0x7766fb"]
    BB9["Block 9\n0x7766fc\n0x776703"]
    BB10["Block 10\n0x776704\n0x776713"]
    BB11["Block 11\n0x776714\n0x776737"]
    BB12["Block 12\n0x776738\n0x7767af"]
    BB13["Block 13\n0x7767b0\n0x7767bb"]
    BB14["Block 14\n0x7767bc\n0x77684b"]
    BB15["Block 15\n0x77684c\n0x77685f"]
    BB16["Block 16\n0x776860\n0x776867"]
    BB17["Block 17\n0x776868\n0x77686b"]
    BB18["Block 18\n0x77686c\n0x776893"]
    BB19["Block 19\n0x776894\n0x77689b"]
    BB20["Block 20\n0x77689c\n0x7768af"]
    BB21["Block 21\n0x7768b0\n0x7768b3"]
    BB22["Block 22\n0x7768b4\n0x7768d3"]
    BB23["Block 23\n0x7768d4\n0x7768db"]
    BB24["Block 24\n0x7768dc\n0x7768ef"]
    BB25["Block 25\n0x7768f0\n0x7768f3"]
    BB26["Block 26\n0x7768f4\n0x776907"]
    BB27["Block 27\n0x776908\n0x776913"]
    BB28["Block 28\n0x776914\n0x776923"]
    BB29["Block 29\n0x776924\n0x77692b"]
    BB30["Block 30\n0x77692c\n0x776933"]
    BB31["Block 31\n0x776934\n0x776943"]
    BB32["Block 32\n0x776944\n0x77694f"]
    BB33["Block 33\n0x776950\n0x77695f"]
    BB34["Block 34\n0x776960\n0x77696f"]
    BB35["Block 35\n0x776970\n0x77697f"]
    BB36["Block 36\n0x776980\n0x776987"]
    BB37["Block 37\n0x776988\n0x77698b"]
    BB38["Block 38\n0x77698c\n0x77699b"]
    BB39["Block 39\n0x77699c\n0x7769d7"]
    BB40["Block 40\n0x7769d8\n0x776a2b"]
    BB41["Block 41\n0x776a2c\n0x776ab7"]
    BB42["Block 42\n0x776ab8\n0x776aef"]
    BB43["Block 43\n0x776af0\n0x776af7"]
    BB44["Block 44\n0x776af8\n0x776b73"]
    BB45["Block 45\n0x776b74\n0x776c5b"]
    BB46["Block 46\n0x776c5c\n0x776ca3"]
    BB47["Block 47\n0x776ca4\n0x776d0b"]
    BB48["Block 48\n0x776d0c\n0x776d27"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB48
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB48
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB48
    BB5 -->|"CONDITIONAL JUMP"| BB48
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB48
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB48
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB48
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB48
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB48
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB42
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x776588 | 0x7765b7 | 12 |
| 1 | 0x7765b8 | 0x7765c3 | 3 |
| 2 | 0x7765c4 | 0x7765d7 | 5 |
| 3 | 0x7765d8 | 0x7765ff | 10 |
| 4 | 0x776600 | 0x7766d3 | 53 |
| 5 | 0x7766d4 | 0x7766db | 2 |
| 6 | 0x7766dc | 0x7766e3 | 2 |
| 7 | 0x7766e4 | 0x7766f3 | 4 |
| 8 | 0x7766f4 | 0x7766fb | 2 |
| 9 | 0x7766fc | 0x776703 | 2 |
| 10 | 0x776704 | 0x776713 | 4 |
| 11 | 0x776714 | 0x776737 | 9 |
| 12 | 0x776738 | 0x7767af | 30 |
| 13 | 0x7767b0 | 0x7767bb | 3 |
| 14 | 0x7767bc | 0x77684b | 36 |
| 15 | 0x77684c | 0x77685f | 5 |
| 16 | 0x776860 | 0x776867 | 2 |
| 17 | 0x776868 | 0x77686b | 1 |
| 18 | 0x77686c | 0x776893 | 10 |
| 19 | 0x776894 | 0x77689b | 2 |
| 20 | 0x77689c | 0x7768af | 5 |
| 21 | 0x7768b0 | 0x7768b3 | 1 |
| 22 | 0x7768b4 | 0x7768d3 | 8 |
| 23 | 0x7768d4 | 0x7768db | 2 |
| 24 | 0x7768dc | 0x7768ef | 5 |
| 25 | 0x7768f0 | 0x7768f3 | 1 |
| 26 | 0x7768f4 | 0x776907 | 5 |
| 27 | 0x776908 | 0x776913 | 3 |
| 28 | 0x776914 | 0x776923 | 4 |
| 29 | 0x776924 | 0x77692b | 2 |
| 30 | 0x77692c | 0x776933 | 2 |
| 31 | 0x776934 | 0x776943 | 4 |
| 32 | 0x776944 | 0x77694f | 3 |
| 33 | 0x776950 | 0x77695f | 4 |
| 34 | 0x776960 | 0x77696f | 4 |
| 35 | 0x776970 | 0x77697f | 4 |
| 36 | 0x776980 | 0x776987 | 2 |
| 37 | 0x776988 | 0x77698b | 1 |
| 38 | 0x77698c | 0x77699b | 4 |
| 39 | 0x77699c | 0x7769d7 | 15 |
| 40 | 0x7769d8 | 0x776a2b | 21 |
| 41 | 0x776a2c | 0x776ab7 | 35 |
| 42 | 0x776ab8 | 0x776aef | 14 |
| 43 | 0x776af0 | 0x776af7 | 2 |
| 44 | 0x776af8 | 0x776b73 | 31 |
| 45 | 0x776b74 | 0x776c5b | 58 |
| 46 | 0x776c5c | 0x776ca3 | 18 |
| 47 | 0x776ca4 | 0x776d0b | 26 |
| 48 | 0x776d0c | 0x776d27 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 21 | 25 |
| 21 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 19 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 34 | 38 |
| 34 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 41 | 46 |
| 46 | 47 |
| 39 | 48 |
| 39 | 49 |
| 39 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 59 | 60 |
| 59 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x322d50, 8) |
| call_arg | callee: (ram, 0x319e70, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x322f60, 8) |
| call_arg | callee: (ram, 0x330260, 8) |
| call_arg | callee: (ram, 0x31a270, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x32c410, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d50, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    TankControl["TankControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> TankControl
    GetPad_callee["GetPad"]
    TankControl -->|"call"| GetPad_callee
    CarGunJustDown_callee["CarGunJustDown"]
    TankControl -->|"call"| CarGunJustDown_callee
    CWeapon_callee["CWeapon"]
    TankControl -->|"call"| CWeapon_callee
    operator__callee["operator*"]
    TankControl -->|"call"| operator__callee
    FireInstantHit_callee["FireInstantHit"]
    TankControl -->|"call"| FireInstantHit_callee
    AddGunshell_callee["AddGunshell"]
    TankControl -->|"call"| AddGunshell_callee
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    TankControl -->|"call"| ReportWeaponEvent_callee
    IsPlayer_callee["IsPlayer"]
    TankControl -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    TankControl -->|"call"| GetPadFromPlayer_callee
    Multiply3x3_callee["Multiply3x3"]
    TankControl -->|"call"| Multiply3x3_callee
    atan2f_callee["atan2f"]
    TankControl -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    TankControl -->|"call"| atan2f_callee
    GetCarGunLeftRight_callee["GetCarGunLeftRight"]
    TankControl -->|"call"| GetCarGunLeftRight_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    TankControl -->|"call"| GetCarGunUpDown_callee
    CarGunJustDown_callee["CarGunJustDown"]
    TankControl -->|"call"| CarGunJustDown_callee
    sinf_callee["sinf"]
    TankControl -->|"call"| sinf_callee
    cosf_callee["cosf"]
    TankControl -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TankControl -->|"call"| sinf_callee
    Multiply3x3_callee["Multiply3x3"]
    TankControl -->|"call"| Multiply3x3_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    TankControl -->|"call"| RwFrameGetLTM_callee
    GetSpeed_callee["GetSpeed"]
    TankControl -->|"call"| GetSpeed_callee
    cosf_callee["cosf"]
    TankControl -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TankControl -->|"call"| sinf_callee
    cosf_callee["cosf"]
    TankControl -->|"call"| cosf_callee
    operator__callee["operator*"]
    TankControl -->|"call"| operator__callee
    ApplyForce_callee["ApplyForce"]
    TankControl -->|"call"| ApplyForce_callee
    DoTankDoomAiming_callee["DoTankDoomAiming"]
    TankControl -->|"call"| DoTankDoomAiming_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    TankControl -->|"call"| ProcessLineOfSight_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TankControl -->|"call"| FindPlayerPed_callee
    AddExplosion_callee["AddExplosion"]
    TankControl -->|"call"| AddExplosion_callee
    TriggerTankFire_callee["TriggerTankFire"]
    TankControl -->|"call"| TriggerTankFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x7765c8` | No | Yes | GetPad |
| `CarGunJustDown` | `CPad` | `0x322d50` | `0x7765cc` | No | Yes | CarGunJustDown |
| `CWeapon` | `CWeapon` | `0x319e70` | `0x77660c` | No | Yes | CWeapon |
| `operator*` | `—` | `0x3272a0` | `0x776630` | No | Yes | operator* |
| `FireInstantHit` | `CWeapon` | `0x322f60` | `0x776684` | No | Yes | FireInstantHit |
| `AddGunshell` | `CWeapon` | `0x330260` | `0x7766ac` | No | Yes | AddGunshell |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` | `0x7766c4` | No | Yes | ReportWeaponEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x7766fc` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x776708` | No | Yes | GetPadFromPlayer |
| `Multiply3x3` | `—` | `0x31f960` | `0x776758` | No | Yes | Multiply3x3 |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x776774` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x77678c` | No | Yes | atan2f |
| `GetCarGunLeftRight` | `CPad` | `0x32c410` | `0x7767e0` | No | Yes | GetCarGunLeftRight |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x77682c` | No | Yes | GetCarGunUpDown |
| `CarGunJustDown` | `CPad` | `0x322d50` | `0x776990` | No | Yes | CarGunJustDown |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7769e8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7769f4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x776a04` | No | Yes | sinf |
| `Multiply3x3` | `—` | `0x31b400` | `0x776a18` | No | Yes | Multiply3x3 |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x776a2c` | No | Yes | RwFrameGetLTM |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x776a7c` | No | Yes | GetSpeed |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x776abc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x776b00` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x776b0c` | No | Yes | cosf |
| `operator*` | `—` | `0x3272a0` | `0x776b64` | No | Yes | operator* |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x776bd0` | No | Yes | ApplyForce |
| `DoTankDoomAiming` | `CWeapon` | `0x31c1a0` | `0x776c08` | No | Yes | DoTankDoomAiming |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x776c4c` | No | Yes | ProcessLineOfSight |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x776ca8` | No | Yes | FindPlayerPed |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x776cd0` | No | Yes | AddExplosion |
| `TriggerTankFire` | `Fx_c` | `0x32c7a0` | `0x776d08` | No | Yes | TriggerTankFire |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849c8` | — | — | INDIRECTION | No | Yes |
| `0x902c08` | — | — | DATA | No | Yes |
| `0x774cc0` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
