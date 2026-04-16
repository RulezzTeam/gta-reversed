# Function: `Fire`

> **Qualified Name:** `CWeapon::Fire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800c64` |
| **Signature** | `bool Fire(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 524 |
| **Body Range** | `0x800c64` .. `0x801493` |

## Function Metadata

**Comment:**

Weapon.cpp:259
DWARF DIE: 132673e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Fire(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800c64
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool Fire(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FireInstantHit @ 0x801494 | CWeapon
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FireAreaEffect @ 0x803a2c | CWeapon
 * CALLEE: FireM16_1stPerson @ 0x802e54 | CWeapon
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FireProjectile @ 0x803274 | CWeapon
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: UseDetonator @ 0x31df30 | CWorld
 * CALLEE: FireSniper @ 0x802b20 | CWeapon
 * CALLEE: TakePhotograph @ 0x803d80 | CWeapon
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: GetWeaponSlot @ 0x31b020 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: GetPercentageProgress @ 0x32a2c0 | CStats
 * CALLEE: GetWeaponReloadTime @ 0x31b360 | CWeaponInfo
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Clear @ 0x329680 | CPad
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: ulong * | ulong
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: char | char
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWeapon * | CWeapon
 * TYPE: CVector * | CVector
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:259
   DWARF DIE: 132673e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Fire(CWeapon * this, CEntity * pEntity, CVector * pStartPosn,
   CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn) */

bool __thiscall
CWeapon::Fire(CWeapon *this,CEntity *pEntity,CVector *pStartPosn,CVector *pBarrelPosn,
             CEntity *pTargetEnt,CVector *pTargetPosn,CVector *pAltPosn)

{
  ulong *puVar1;
  uint uVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  char cVar5;
  bool bVar6;
  int8 nSkillLevel;
  bool bVar7;
  bool bVar8;
  UInt16 index;
  int32 iVar9;
  CWeaponInfo *this_00;
  CMatrix *pCVar10;
  CWeaponInfo *extraout_x0;
  CWeaponInfo *extraout_x0_00;
  CWeaponInfo *this_01;
  CTask *pCVar11;
  CPlayerPed *pCVar12;
  CPad *this_02;
  CEntity *extraout_x1;
  CEntity *extraout_x1_00;
  CEntity *extraout_x1_01;
  CEntity *extraout_x1_02;
  CEntity *extraout_x1_03;
  CEntity *pEntity_00;
  CEntity *pTargetEnt_00;
  CVector *pTargetPosn_00;
  uint32 uVar13;
  CSimpleTransform *pCVar14;
  int iVar15;
  CEntity *pCVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  CVector CVar24;
  RwV3d local_80;
  
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Unresolved local var: CPed * pThisPed@[???]
                       Unresolved local var: bool bUseTimer@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CVector offset@[???]
                       Unresolved local var: bool bWeaponFired@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.6;
  pTargetEnt_00 = (CEntity *)pStartPosn;
  pTargetPosn_00 = pBarrelPosn;
  this_00 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((pEntity == (CEntity *)0x0) || (((byte)pEntity->m_info & 7) != 3)) {
    pCVar16 = (CEntity *)0x0;
    pEntity_00 = extraout_x1;
    if (pStartPosn == (CVector *)0x0) goto LAB_00800d00;
LAB_00800d60:
    cVar5 = this->m_bFirstPersonWeaponModeSelected;
    this_01 = this_00;
  }
  else {
    eVar4 = this->m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill((CPed *)pEntity,eVar4);
    this_00 = CWeaponInfo::GetWeaponInfo(eVar4,nSkillLevel);
    pEntity_00 = extraout_x1_00;
    pCVar16 = pEntity;
    if (pStartPosn != (CVector *)0x0) goto LAB_00800d60;
LAB_00800d00:
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    if (pCVar10 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    }
    pBarrelPosn = (CVector *)&local_80;
    CVar24 = operator*(pCVar10,(CVector *)&local_80);
    local_80.z = CVar24.super_RwV3d.z;
    pStartPosn = (CVector *)&local_80;
    local_80._0_8_ = CVar24.super_RwV3d._0_8_;
    cVar5 = this->m_bFirstPersonWeaponModeSelected;
    this_01 = extraout_x0;
    pEntity_00 = extraout_x1_01;
  }
  if (cVar5 != '\0') {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fShotHeading@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    if (pCVar10 == (CMatrix *)0x0) {
      fVar17 = (pEntity->super_CPlaceable).m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar17 = atan2f(-pCVar10->xy,pCVar10->yy);
    }
    fVar23 = ((fVar17 * 180.0) / 3.1415927) * 0.017453216;
    fVar17 = sinf(fVar23);
    ((RwV3d *)&(pStartPosn->super_RwV3d).x)->x =
         ((RwV3d *)&(pStartPosn->super_RwV3d).x)->x - fVar17 * 0.15;
    fVar17 = cosf(fVar23);
    (pStartPosn->super_RwV3d).y = (pStartPosn->super_RwV3d).y + fVar17 * 0.15;
    this_01 = extraout_x0_00;
    pEntity_00 = extraout_x1_02;
  }
  if (WEAPONSTATE_FIRING < this->m_eState) {
    return false;
  }
  if (this->m_nAmmoInClip < 1) {
    if (this->m_nAmmoTotal < 1) {
      return false;
    }
                    /* Begin: inline void Reload(CWeapon * this, CPed * pOwnerPed)
                       Unresolved local var: uint32 nClipSize@[???] */
    this_01 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
    uVar2 = this->m_nAmmoTotal;
    if ((uint)(int)this_01->m_nAmmo <= (uint)this->m_nAmmoTotal) {
      uVar2 = (int)this_01->m_nAmmo;
    }
    this->m_nAmmoInClip = uVar2;
    pEntity_00 = extraout_x1_03;
  }
  bVar7 = true;
  switch(this->m_eWeaponType) {
  case WEAPONTYPE_GRENADE:
  case WEAPONTYPE_TEARGAS:
  case WEAPONTYPE_MOLOTOV:
  case WEAPONTYPE_REMOTE_SATCHEL_CHARGE:
    if (pTargetPosn != (CVector *)0x0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float fForce@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar18 = (pTargetPosn->super_RwV3d).y;
      uVar19 = (pTargetPosn->super_RwV3d).z;
      pCVar14 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar14 = (CSimpleTransform *)&pCVar10->tx;
      }
      uVar21 = *(undefined8 *)&(pCVar14->m_translate).super_RwV3d.y;
      fVar23 = (float)uVar18 - (float)uVar21;
      fVar20 = (float)uVar19 - (float)((ulong)uVar21 >> 0x20);
      fVar17 = (pTargetPosn->super_RwV3d).x - (pCVar14->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar17 = (SQRT(fVar23 * fVar23 + fVar17 * fVar17 + fVar20 * fVar20) + -10.0) * 0.1;
      if (fVar17 <= 0.2) {
        fVar17 = 0.2;
      }
      fVar17 = (float)NEON_fminnm(fVar17,0x3f800000);
      goto LAB_00801054;
    }
    pCVar12 = FindPlayerPed(-1);
    if (pCVar12 == (CPlayerPed *)pEntity) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      fVar17 = *(float *)(pEntity[0xe].super_CPlaceable._vptr_CPlaceable + 7) / 26.666666;
    }
    else {
      fVar17 = 0.3;
    }
    bVar7 = FireProjectile(this,pEntity,pBarrelPosn,pTargetEnt,(CVector *)0x0,fVar17);
    goto joined_r0x008010f0;
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
  case WEAPONTYPE_DESERT_EAGLE:
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
  case WEAPONTYPE_TEC9:
  case WEAPONTYPE_COUNTRYRIFLE:
  case WEAPONTYPE_MINIGUN:
    if (pCVar16 == (CEntity *)0x0) goto switchD_00800e2c_caseD_19;
    if ((*(int *)&pCVar16[0x13].super_CPlaceable._vptr_CPlaceable == 0) &&
       ((TheCamera.PlayerWeaponMode.Mode == 0x2d || (TheCamera.PlayerWeaponMode.Mode == 0x22)))) {
      bVar7 = FireM16_1stPerson(this,(CPed *)pEntity);
      if (!bVar7) goto LAB_008010f4;
    }
    else {
      FireInstantHit(this,pEntity,pStartPosn,pBarrelPosn,pTargetEnt,pTargetPosn,pAltPosn,false,true)
      ;
      if (((ulong)pCVar16[0xe].m_pLastRenderedLink & 0x10000000000) == 0) {
LAB_00800ea0:
        bVar7 = false;
        break;
      }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar11 = CTaskManager::GetActiveTask
                          ((CTaskManager *)(*(long *)&pCVar16[0xd].numLodChildren + 8));
      if (pCVar11 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar11 = CTaskManager::GetActiveTask
                            ((CTaskManager *)(*(long *)&pCVar16[0xd].numLodChildren + 8));
        iVar15 = (*pCVar11->_vptr_CTask[5])();
        if (iVar15 == 0x3fe) goto LAB_00800ea0;
      }
    }
    goto LAB_00801154;
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
switchD_00800e2c_caseD_19:
LAB_00800ef8:
    bVar7 = true;
    FireInstantHit(this,pEntity,pStartPosn,pBarrelPosn,pTargetEnt,pTargetPosn,pAltPosn,false,true);
    break;
  case WEAPONTYPE_SNIPERRIFLE:
    if (((pCVar16 == (CEntity *)0x0) ||
        (*(int *)&pCVar16[0x13].super_CPlaceable._vptr_CPlaceable != 0)) ||
       (TheCamera.PlayerWeaponMode.Mode != 7)) {
      pAltPosn = (CVector *)0x0;
      goto LAB_00800ef8;
    }
    bVar7 = FireSniper(this,(CPed *)pEntity,pTargetEnt_00,pTargetPosn_00);
    if (bVar7) goto LAB_00801154;
    goto LAB_008010f4;
  case WEAPONTYPE_ROCKETLAUNCHER:
  case WEAPONTYPE_ROCKETLAUNCHER_HS:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((((byte)pEntity->m_info & 7) == 3) &&
       ((pTargetEnt != (CEntity *)0x0 || (pTargetPosn != (CVector *)0x0)))) {
                    /* Begin: lexical_block_13
                       Unresolved local var: CVector vecDiff@[???] */
      pCVar14 = (CSimpleTransform *)pTargetPosn;
      if (pTargetEnt != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pTargetEnt->super_CPlaceable).m_pMat;
        pCVar14 = &(pTargetEnt->super_CPlaceable).m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar14 = (CSimpleTransform *)&pCVar10->tx;
        }
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar21 = *(undefined8 *)&(pCVar14->m_translate).super_RwV3d.y;
      pCVar3 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar10->tx;
      }
      uVar22 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
      fVar23 = (float)uVar21 - (float)uVar22;
      fVar20 = (float)((ulong)uVar21 >> 0x20) - (float)((ulong)uVar22 >> 0x20);
      fVar17 = (pCVar14->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((SQRT(fVar23 * fVar23 + fVar17 * fVar17 + fVar20 * fVar20) <= 8.0) &&
         (bVar7 = CPed::IsPlayer((CPed *)pEntity), !bVar7)) goto LAB_008010f4;
    }
    fVar17 = 0.0;
LAB_00801054:
    bVar7 = FireProjectile(this,pEntity,pBarrelPosn,pTargetEnt,pTargetPosn,fVar17);
    if (bVar7) goto LAB_00801154;
    goto LAB_008010f4;
  case WEAPONTYPE_FLAMETHROWER:
  case WEAPONTYPE_SPRAYCAN:
  case WEAPONTYPE_EXTINGUISHER:
    FireAreaEffect(this,pEntity,pBarrelPosn,pTargetEnt,pTargetPosn);
    bVar7 = false;
    break;
  case WEAPONTYPE_DETONATOR:
    CWorld::UseDetonator(pEntity);
    this->m_nAmmoInClip = 1;
    this->m_nAmmoTotal = 1;
LAB_00801154:
    bVar7 = true;
    break;
  case WEAPONTYPE_CAMERA:
    bVar7 = TakePhotograph((CWeapon *)this_01,pEntity_00,pBarrelPosn);
joined_r0x008010f0:
    if (bVar7) goto LAB_00801154;
LAB_008010f4:
    bVar8 = false;
    goto LAB_00801430;
  }
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: bool bPlayerFired@[???]
                       Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)pEntity->m_info & 7) == 3) {
    if (this->m_eWeaponType == WEAPONTYPE_CAMERA) {
      bVar8 = false;
    }
    else {
      puVar1 = (ulong *)((long)&pEntity[0xe].m_pLastRenderedLink + 4);
      *puVar1 = *puVar1 | 0x10000;
      bVar8 = CPed::IsPlayer((CPed *)pEntity);
    }
    CAEPedWeaponAudioEntity::AddAudioEvent((CAEPedWeaponAudioEntity *)&pEntity[0xb].m_pLod,0x91);
    if ((pTargetEnt == (CEntity *)0x0) || (bVar8 == false)) goto LAB_008011f4;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pTargetEnt->m_info & 7) != 3) {
LAB_008011f0:
      bVar8 = true;
      goto LAB_008011f4;
    }
    if (this->m_eWeaponType != WEAPONTYPE_PISTOL_SILENCED) {
      CPed::Say((CPed *)pEntity,0xb6,200,1.0,'\0','\0','\0');
      goto LAB_008011f0;
    }
LAB_00801294:
    index = 0x7e;
LAB_008012c8:
    CStats::IncrementStat(index,1.0);
    bVar6 = true;
  }
  else {
    bVar8 = false;
LAB_008011f4:
    if (this->m_eWeaponType == WEAPONTYPE_REMOTE_SATCHEL_CHARGE) {
      CPed::GiveWeapon((CPed *)pEntity,WEAPONTYPE_DETONATOR,1,true);
      iVar9 = CPed::GetWeaponSlot((CPed *)pEntity,WEAPONTYPE_REMOTE_SATCHEL_CHARGE);
      if (1 < *(int *)((long)&(&pEntity[0x13].super_CPlaceable)[iVar9].m_pMat + 4))
      goto LAB_00801268;
      iVar9 = CPed::GetWeaponSlot((CPed *)pEntity,WEAPONTYPE_DETONATOR);
      (&pEntity[0x13].super_CPlaceable)[iVar9].m_transform.m_heading = 0.0;
      CPed::SetCurrentWeapon((CPed *)pEntity,WEAPONTYPE_DETONATOR);
      bVar6 = false;
      if (bVar8 != false) goto LAB_0080126c;
    }
    else {
LAB_00801268:
      if (bVar8 == false) {
        bVar6 = false;
      }
      else {
LAB_0080126c:
        eVar4 = this->m_eWeaponType;
        bVar6 = true;
        if (eVar4 < WEAPONTYPE_SPRAYCAN) {
          if ((1L << ((ulong)eVar4 & 0x3f) & 0x47ffc00000U) != 0) goto LAB_00801294;
          if ((1L << ((ulong)eVar4 & 0x3f) & 0x198000d0000U) != 0) {
            index = 0x7f;
            goto LAB_008012c8;
          }
        }
      }
    }
  }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x50] == '\0') {
    if (0 < this->m_nAmmoInClip) {
      this->m_nAmmoInClip = this->m_nAmmoInClip + -1;
    }
    if (((0 < this->m_nAmmoTotal) && (bVar6 || this->m_nAmmoTotal < 25000)) &&
       ((!bVar6 ||
        ((fVar17 = CStats::GetPercentageProgress(), fVar17 < 100.0 ||
         (this->m_eWeaponType == WEAPONTYPE_DETONATOR)))))) {
      this->m_nAmmoTotal = this->m_nAmmoTotal + -1;
    }
  }
  this->m_eState = WEAPONSTATE_FIRING;
  if (this->m_nAmmoInClip == 0) {
    if (this->m_nAmmoTotal == 0) {
      if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e) {
        this_02 = CPad::GetPad(0);
        CPad::Clear(this_02,false,true);
        return true;
      }
    }
    else {
      this->m_eState = WEAPONSTATE_RELOADING;
      uVar13 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar9 = CWeaponInfo::GetWeaponReloadTime(this_00);
      this->m_nTimer = iVar9 + uVar13;
      pCVar12 = FindPlayerPed(-1);
      uVar13 = CTimer::m_snTimeInMilliseconds;
      if ((pCVar12 == (CPlayerPed *)pEntity) &&
         (CWorld::Players[CWorld::PlayerInFocus].FastReload != false)) {
        iVar9 = CWeaponInfo::GetWeaponReloadTime(this_00);
        iVar15 = iVar9 + 3;
        if (-1 < iVar9) {
          iVar15 = iVar9;
        }
        this->m_nTimer = uVar13 + (iVar15 >> 2);
      }
    }
    bVar7 = true;
  }
  else {
    uVar13 = CTimer::m_snTimeInMilliseconds;
    if (bVar7) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (this->m_eWeaponType == WEAPONTYPE_CAMERA) {
        iVar15 = 0x44c;
      }
      else {
                    /* Begin: inline int32 GetWeaponFiringRate(CWeaponInfo * this) */
        iVar15 = (int)((this_00->m_animLoopEnd - this_00->m_animLoopStart) * 900.0);
      }
      uVar13 = iVar15 + CTimer::m_snTimeInMilliseconds;
    }
    this->m_nTimer = uVar13;
    bVar8 = true;
LAB_00801430:
    bVar7 = true;
    if ((this->m_eWeaponType != WEAPONTYPE_UNARMED) &&
       (this->m_eWeaponType != WEAPONTYPE_BASEBALLBAT)) {
      bVar7 = bVar8;
    }
  }
  return bVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800c94` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1 | `0x800c94` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x800c94` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x800c98` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 4 | `0x800c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 5 | `0x800c9c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x800cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 7 | `0x800cbc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x800cbc` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x10000919, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x800cbc` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x10000921, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x800cbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x800cbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x800cbc` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x800cbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x800cbc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x800cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x800cbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x800cbc` | **COPY** | `(unique, 0x10000919, 8)` | `(unique, 0x10000984, 8)` | Direct copy/assignment of a value |
| 18 | `0x800cbc` | **COPY** | `(unique, 0x10000921, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 19 | `0x800cbc` | **CAST** | `(unique, 0x10000984, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x800cc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x800cc4` | **CBRANCH** | `` | `(ram, 0x800d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x800cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x800cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x800ccc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000098c, 1), (const, 0x7, 1)` | Bitwise AND |
| 25 | `0x800ccc` | **CAST** | `(unique, 0x1000098c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x800cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 27 | `0x800cd4` | **CBRANCH** | `` | `(ram, 0x800d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x800cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 29 | `0x800cd8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x800ce4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x1000098d, 8), (unique, 0x48f00, 4)` | Direct function call |
| 31 | `0x800ce4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x800ce4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x800ce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x800ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x800ce4` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x800ce4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x800ce4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x800ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x800ce4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x800ce4` | **CAST** | `(unique, 0x1000098d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x800cf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 42 | `0x800cf0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x800cf0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x800cf0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x800cf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x800cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x800cf0` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x800cf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x800cf0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x800cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x800cf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x800cfc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x800cfc` | **CBRANCH** | `` | `(ram, 0x800d60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x800cfc` | **COPY** | `(unique, 0x10000909, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 55 | `0x800cfc` | **COPY** | `(unique, 0x10000941, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 56 | `0x800d00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x800d00` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x800d00` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x800d00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x800d00` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000941, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x800d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x800d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x800d00` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x800d00` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x800d00` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x800d00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x800d00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x800d00` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x800d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x800d04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x800d04` | **CBRANCH** | `` | `(ram, 0x800d20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x800d0c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000995, 8)` | Direct function call |
| 73 | `0x800d0c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x800d0c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x800d0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x800d0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x800d0c` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x800d0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x800d0c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x800d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x800d0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x800d0c` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x800d10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x800d10` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x800d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x800d14` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x800d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x800d18` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 89 | `0x800d18` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x800d18` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x800d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x800d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x800d18` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x800d18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x800d18` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x800d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x800d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x800d1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x800d1c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x800d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x800d20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x800d20` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x800d20` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x800d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x800d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x800d20` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x800d20` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x800d20` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x800d20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x800d20` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x800d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x800d24` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x800d24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000099d, 8)` | Type cast without changing bit representation |
| 114 | `0x800d28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009a5, 8)` | Direct function call |
| 115 | `0x800d28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x800d28` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x800d28` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x800d28` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x800d28` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x800d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x800d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x800d28` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x800d28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x800d28` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x800d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x800d28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x800d28` | **CAST** | `(unique, 0x100009a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x800d2c` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x800d2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009ad, 8)` | Type cast without changing bit representation |
| 130 | `0x800d30` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x800d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x800d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x800d3c` | **INT_NOTEQUAL** | `(unique, 0x1000068e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x800d3c` | **CBRANCH** | `` | `(ram, 0x800dc4, 1), (unique, 0x1000068e, 1)` | Conditional branch based on boolean condition |
| 135 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x1000067e, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x10000686, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x1000068f, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x10000693, 8)` | `(unique, 0x1000096c, 8), (unique, 0x10000974, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000097c, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006a3, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006ab, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006b3, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006bb, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006c3, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006cb, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006cc, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006cd, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006cf, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x100006d3, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x800d3c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x800d3c` | **COPY** | `(unique, 0x10000964, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 152 | `0x800d3c` | **COPY** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8)` | Direct copy/assignment of a value |
| 153 | `0x800d3c` | **COPY** | `(unique, 0x1000097c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 154 | `0x800d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x800d40` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x800d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x800d44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x800d44` | **CBRANCH** | `` | `(ram, 0x800d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x800d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 160 | `0x800d48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 161 | `0x800d48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x800d48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x800d4c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 164 | `0x800d50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 165 | `0x800d50` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100006a3, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x800d50` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x100006ab, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x800d50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006c3, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x800d50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000068f, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x800d50` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(unique, 0x100006cb, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x800d50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x100006cc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x800d50` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(unique, 0x100006cd, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x800d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006cf, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x800d50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100006d3, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x800d54` | **BRANCH** | `` | `(ram, 0x800d70, 1)` | Unconditional jump to target address |
| 175 | `0x800d58` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x800d5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x800d5c` | **CBRANCH** | `` | `(ram, 0x800d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x800d5c` | **COPY** | `(unique, 0x10000911, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 179 | `0x800d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x800d60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x800d60` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000909, 8), (unique, 0x10000911, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x800d60` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x800d60` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x800d60` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000941, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x800d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x800d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x800d60` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x800d60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x800d60` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x800d60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x800d60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x800d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x800d64` | **COPY** | `(unique, 0x10000974, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 194 | `0x800d6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x800d6c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x800d6c` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x800d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000700, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x800d70` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x100006a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x800d70` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x100006ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x800d70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x800d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x100006c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x800d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x1000068f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x800d70` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (unique, 0x100006cb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x800d70` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x100006cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x800d70` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (unique, 0x100006cd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x800d70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100006cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x800d70` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x100006d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x800d88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 209 | `0x800d8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 210 | `0x800d90` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa0c, 4)` | Floating-point multiplication |
| 211 | `0x800d98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 212 | `0x800d98` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x800d98` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x800d98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x800d98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x800d98` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x800d98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x800d98` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x800d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x800d98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x800da0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000815, 8)` | Load value from memory address |
| 222 | `0x800da0` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x800da0` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x800da0` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x800da0` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x100009bd, 8)` | Type cast without changing bit representation |
| 226 | `0x800da8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 227 | `0x800da8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 228 | `0x800dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 229 | `0x800dac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x800dac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x800dac` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x800dac` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x800dac` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x800dac` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 235 | `0x800db4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 236 | `0x800db4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x800db4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x800db4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x800db4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x800db4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x800db4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x800db4` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x800db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x800db4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x800db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x800db4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x800db8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 248 | `0x800db8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100009d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x800db8` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x800dbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 251 | `0x800dbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x800dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 253 | `0x800dc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x800dc0` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x100009dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x800dc0` | **COPY** | `(unique, 0x100008f1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 256 | `0x800dc0` | **COPY** | `(unique, 0x10000901, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 257 | `0x800dc0` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x800dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x800dc4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000693, 8), (unique, 0x100008f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x800dc4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000069b, 8), (unique, 0x10000901, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x800dc4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100006a3, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x800dc4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100006ab, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x800dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006c3, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x800dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000068f, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x800dc4` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(unique, 0x100006cb, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x800dc4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x100006cc, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x800dc4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(unique, 0x100006cd, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x800dc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006cf, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x800dc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100006d3, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x800dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x800dcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 272 | `0x800dcc` | **CBRANCH** | `` | `(ram, 0x800ea8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x800dd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x800dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x800dd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 276 | `0x800dd8` | **CBRANCH** | `` | `(ram, 0x800e08, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 277 | `0x800ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x800ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x800de4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 280 | `0x800de4` | **CBRANCH** | `` | `(ram, 0x800ea8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 281 | `0x800de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 282 | `0x800de8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x800df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 284 | `0x800df0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x800df0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x800df0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x800df0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x800df0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x800df0` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x800df0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x800df0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x800df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x800df0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x800df4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 295 | `0x800df4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x800df8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x800df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x800dfc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100009e5, 4), (unique, 0x100009e9, 4)` | Unsigned integer less-than-or-equal (<=) |
| 299 | `0x800dfc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x800dfc` | **CAST** | `(unique, 0x100009e5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 301 | `0x800dfc` | **CAST** | `(unique, 0x100009e9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 302 | `0x800e00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 303 | `0x800e00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008c9, 4), (unique, 0x100008cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x800e00` | **COPY** | `(unique, 0x100008c9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 305 | `0x800e00` | **COPY** | `(unique, 0x100008cd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 306 | `0x800e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 307 | `0x800e04` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x800e04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x800e04` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x800e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x800e04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x800e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x800e04` | **COPY** | `(unique, 0x100008f9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 314 | `0x800e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 315 | `0x800e08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x800e08` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100008f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x800e08` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x800e08` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x800e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x800e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x800e08` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x800e08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x800e08` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x800e08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x800e08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x800e08` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x800e0c` | **COPY** | `(unique, 0x10000255, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 328 | `0x800e2c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 329 | `0x800e30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 330 | `0x800e30` | **CBRANCH** | `` | `(ram, 0x800ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x800e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a46, 8)` | Load value from memory address |
| 332 | `0x800e34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006bb, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x800e34` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x800e34` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x800e34` | **CAST** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 336 | `0x800e38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 337 | `0x800e38` | **CBRANCH** | `` | `(ram, 0x800f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 338 | `0x800e64` | **CALL** | `` | `(ram, 0x801494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 339 | `0x800e64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x800e64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x800e64` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x800e64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x800e64` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x800e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x800e64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x800e68` | **LOAD** | `(unique, 0x10000869, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 347 | `0x800e68` | **PTRADD** | `(unique, 0x100003be, 8)` | `(unique, 0x100006bb, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x800e68` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x800e6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000217, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 350 | `0x800e6c` | **CBRANCH** | `` | `(ram, 0x800ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x800e6c` | **INT_AND** | `(unique, 0x10000217, 1)` | `(unique, 0x10000a4e, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 352 | `0x800e6c` | **CAST** | `(unique, 0x10000a4e, 8)` | `(unique, 0x10000869, 8)` | Type cast without changing bit representation |
| 353 | `0x800e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a56, 8)` | Load value from memory address |
| 354 | `0x800e70` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100006bb, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x800e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x800e70` | **CAST** | `(unique, 0x10000a56, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 357 | `0x800e74` | **INT_ADD** | `(unique, 0x10000a5e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 358 | `0x800e74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a5e, 8)` | Type cast without changing bit representation |
| 359 | `0x800e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 360 | `0x800e78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x800e78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x800e78` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x800e78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x800e78` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x800e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x800e78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x800e7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x800e7c` | **CBRANCH** | `` | `(ram, 0x801154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 369 | `0x800e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a66, 8)` | Load value from memory address |
| 370 | `0x800e80` | **PTRADD** | `(unique, 0x100003e6, 8)` | `(unique, 0x100006bb, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x800e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x800e80` | **CAST** | `(unique, 0x10000a66, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 373 | `0x800e84` | **INT_ADD** | `(unique, 0x10000a6e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 374 | `0x800e84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6e, 8)` | Type cast without changing bit representation |
| 375 | `0x800e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 376 | `0x800e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x800e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x800e88` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x800e88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x800e88` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x800e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x800e88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x800e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 384 | `0x800e8c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x800e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x800e90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x800e94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 388 | `0x800e94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x800e94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x800e94` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x800e94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x800e94` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x800e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x800e94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x800e98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 396 | `0x800e9c` | **CBRANCH** | `` | `(ram, 0x801154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x800ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x800ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x800ea0` | **COPY** | `(unique, 0x10000252, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x800ea0` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x800ea0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x800ea0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x800ea0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x800ea0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x800ea4` | **BRANCH** | `` | `(ram, 0x801158, 1)` | Unconditional jump to target address |
| 406 | `0x800eac` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(unique, 0x10000961, 1), (unique, 0x10000961, 1), (unique, 0x10000963...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x800eac` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x800eac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x800eac` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x800eac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x800eac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x800ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 413 | `0x800ed0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 414 | `0x800ed0` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 415 | `0x800ed0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 416 | `0x800ed0` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 417 | `0x800ed0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 418 | `0x800ed0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 419 | `0x800ed0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 420 | `0x800ed0` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 421 | `0x800ed0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 422 | `0x800ed0` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 423 | `0x800ed0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 424 | `0x800ed0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 425 | `0x800ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 426 | `0x800ed0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 427 | `0x800ed0` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 428 | `0x800ed0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 429 | `0x800ed0` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 430 | `0x800ed0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 431 | `0x800ed0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 432 | `0x800ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 433 | `0x800ed0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 434 | `0x800ed0` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 435 | `0x800ed0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 436 | `0x800ed0` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 437 | `0x800ed0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 438 | `0x800ed0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 439 | `0x800ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 440 | `0x800ef8` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x800ef8` | **COPY** | `(unique, 0x10000251, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 442 | `0x800efc` | **CALL** | `` | `(ram, 0x801494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 443 | `0x800efc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x800efc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x800efc` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x800efc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x800efc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x800efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x800efc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x800f00` | **BRANCH** | `` | `(ram, 0x801158, 1)` | Unconditional jump to target address |
| 451 | `0x800f04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x800f04` | **CBRANCH** | `` | `(ram, 0x801074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 453 | `0x800f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x800f08` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x800f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x800f0c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x800f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x800f10` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x800f10` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x800f10` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x800f10` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000881, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x800f10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000879, 8)` | Load value from memory address |
| 463 | `0x800f10` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000889, 8)` | Load value from memory address |
| 464 | `0x800f14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000748, 8)` | Load value from memory address |
| 465 | `0x800f14` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x800f14` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x800f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x800f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 469 | `0x800f20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x800f20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008e1, 8), (unique, 0x100008e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x800f20` | **COPY** | `(unique, 0x100008e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 472 | `0x800f20` | **COPY** | `(unique, 0x100008e9, 8)` | `(unique, 0x10000a7e, 8)` | Direct copy/assignment of a value |
| 473 | `0x800f20` | **CAST** | `(unique, 0x10000a7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 474 | `0x800f24` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a86, 8)` | Load value from memory address |
| 475 | `0x800f24` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x800f24` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x800f24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000750, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x800f24` | **CAST** | `(unique, 0x10000a86, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 479 | `0x800f28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8)` | Load value from memory address |
| 480 | `0x800f28` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x800f28` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x800f28` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x800f34` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000a8e, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 484 | `0x800f34` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000a9a, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 485 | `0x800f34` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x800f34` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000891, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x800f34` | **INT_RIGHT** | `(unique, 0x10000891, 8)` | `(unique, 0x10000a92, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x800f34` | **CAST** | `(unique, 0x10000a8e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 489 | `0x800f34` | **CAST** | `(unique, 0x10000a92, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 490 | `0x800f34` | **CAST** | `(unique, 0x10000a9a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 491 | `0x800f38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 492 | `0x800f3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 493 | `0x800f3c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 494 | `0x800f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 495 | `0x800f44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 496 | `0x800f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 497 | `0x800f50` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 498 | `0x800f58` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 499 | `0x800f5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 500 | `0x800f60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 501 | `0x800f64` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 502 | `0x800f64` | **CBRANCH** | `` | `(ram, 0x800f68, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 503 | `0x800f64` | **COPY** | `(unique, 0x10000951, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 504 | `0x800f64` | **COPY** | `(unique, 0x10000955, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 505 | `0x800f68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000951, 4), (unique, 0x10000955, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x800f6c` | **CALLOTHER** | `(unique, 0x10000a9e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 507 | `0x800f6c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a9e, 4)` | Type cast without changing bit representation |
| 508 | `0x800f70` | **BRANCH** | `` | `(ram, 0x801054, 1)` | Unconditional jump to target address |
| 509 | `0x800f88` | **CALL** | `` | `(ram, 0x803a2c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 510 | `0x800f88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x800f88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x800f88` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x800f88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x800f88` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x800f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x800f88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x800f8c` | **COPY** | `(unique, 0x10000253, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 518 | `0x800f90` | **BRANCH** | `` | `(ram, 0x801158, 1)` | Unconditional jump to target address |
| 519 | `0x800fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| 520 | `0x800fa4` | **CBRANCH** | `` | `(ram, 0x800fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x800fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| 522 | `0x800fac` | **CBRANCH** | `` | `(ram, 0x800e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 523 | `0x800fb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x802e54, 8), (register, 0x4000, 8), (unique, 0x10000a76, 8)` | Direct function call |
| 524 | `0x800fb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x800fb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x800fb8` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x800fb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x800fb8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x800fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x800fb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x800fb8` | **CAST** | `(unique, 0x10000a76, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 532 | `0x800fbc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 533 | `0x800fbc` | **CBRANCH** | `` | `(ram, 0x8010f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 534 | `0x800fc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 535 | `0x800fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x800fc8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009f5, 1), (const, 0x7, 1)` | Bitwise AND |
| 537 | `0x800fc8` | **CAST** | `(unique, 0x100009f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 538 | `0x800fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 539 | `0x800fd0` | **CBRANCH** | `` | `(ram, 0x801050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 540 | `0x800fd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 541 | `0x800fd4` | **CBRANCH** | `` | `(ram, 0x800fdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 542 | `0x800fd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 543 | `0x800fd8` | **CBRANCH** | `` | `(ram, 0x801050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 544 | `0x800fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x800fe0` | **CBRANCH** | `` | `(ram, 0x800ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x800fe0` | **COPY** | `(unique, 0x10000929, 8)` | `(unique, 0x100009f6, 8)` | Direct copy/assignment of a value |
| 547 | `0x800fe0` | **CAST** | `(unique, 0x100009f6, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 548 | `0x800fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x800fe4` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x800fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x800fe8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x800fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x800fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x800ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 555 | `0x800ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x800ff4` | **COPY** | `(unique, 0x10000931, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 557 | `0x800ff4` | **COPY** | `(unique, 0x10000939, 8)` | `(unique, 0x100009fe, 8)` | Direct copy/assignment of a value |
| 558 | `0x800ff4` | **CAST** | `(unique, 0x100009fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 559 | `0x800ff8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x800ff8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000929, 8), (unique, 0x10000931, 8), (unique, 0x10000939...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x800ff8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x800ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000486, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x800ffc` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x800ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000496, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x801000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000835, 8)` | Load value from memory address |
| 566 | `0x801000` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x801000` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x801000` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x801004` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a06, 8)` | Load value from memory address |
| 570 | `0x801004` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x801004` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x801004` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000790, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x801004` | **CAST** | `(unique, 0x10000a06, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 574 | `0x801008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x80100c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 576 | `0x801010` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 577 | `0x801010` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008d1, 8), (unique, 0x100008d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x801010` | **COPY** | `(unique, 0x100008d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 579 | `0x801010` | **COPY** | `(unique, 0x100008d9, 8)` | `(unique, 0x10000a0e, 8)` | Direct copy/assignment of a value |
| 580 | `0x801010` | **CAST** | `(unique, 0x10000a0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 581 | `0x801014` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8)` | Load value from memory address |
| 582 | `0x801014` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x801014` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x801014` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x801014` | **CAST** | `(unique, 0x10000a16, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 586 | `0x801018` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8)` | Load value from memory address |
| 587 | `0x801018` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x801018` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x801018` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x80101c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 591 | `0x80101c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 592 | `0x80101c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x80101c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000899, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x80101c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x80101c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100008a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x80101c` | **INT_RIGHT** | `(unique, 0x10000899, 8)` | `(unique, 0x10000a1e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 597 | `0x80101c` | **INT_RIGHT** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000a26, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 598 | `0x80101c` | **CAST** | `(unique, 0x10000a1e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 599 | `0x80101c` | **CAST** | `(unique, 0x10000a26, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 600 | `0x801020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 601 | `0x801024` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 602 | `0x801024` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 603 | `0x801028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 604 | `0x801028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 605 | `0x801030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 606 | `0x801034` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 607 | `0x801040` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point less-than-or-equal |
| 608 | `0x801040` | **CBRANCH** | `` | `(ram, 0x801050, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 609 | `0x801048` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000a2e, 8)` | Direct function call |
| 610 | `0x801048` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x801048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x801048` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x801048` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x801048` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x801048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x801048` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x801048` | **CAST** | `(unique, 0x10000a2e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 618 | `0x80104c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 619 | `0x80104c` | **CBRANCH** | `` | `(ram, 0x8010f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x801050` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x801050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x801050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x801050` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x801050` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x801050` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x801050` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x801050` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x801054` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x801054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x801054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x801054` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x801054` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x801054` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x801054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x801054` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x801068` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x803274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 637 | `0x801068` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x801068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x801068` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x801068` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x801068` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x801068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x801068` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x80106c` | **CBRANCH** | `` | `(ram, 0x8010f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 645 | `0x801078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 646 | `0x801078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x801078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x801078` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x801078` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x801078` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x801078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x801078` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x80107c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000aa2, 8)` | Integer equality comparison (==) |
| 654 | `0x80107c` | **CAST** | `(unique, 0x10000aa2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 655 | `0x801080` | **CBRANCH** | `` | `(ram, 0x801124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 656 | `0x801088` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 657 | `0x80109c` | **BRANCH** | `` | `(ram, 0x801148, 1)` | Unconditional jump to target address |
| 658 | `0x8010a4` | **CALL** | `` | `(ram, 0x31df30, 8), (register, 0x4008, 8)` | Direct function call |
| 659 | `0x8010a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x8010a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x8010a4` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x8010a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x8010a4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x8010a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x8010a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x8010ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8), (const, 0x1, 4)` | Store value to memory address |
| 667 | `0x8010ac` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x8010ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x8010ac` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x8010ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x8010ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x8010ac` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x8010ac` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x8010ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8), (const, 0x1, 4)` | Store value to memory address |
| 675 | `0x8010b0` | **BRANCH** | `` | `(ram, 0x801154, 1)` | Unconditional jump to target address |
| 676 | `0x8010b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 677 | `0x8010b4` | **CBRANCH** | `` | `(ram, 0x8010fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 678 | `0x8010b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a36, 8)` | Load value from memory address |
| 679 | `0x8010b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006bb, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x8010b8` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x8010b8` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x8010b8` | **CAST** | `(unique, 0x10000a36, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 683 | `0x8010bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 684 | `0x8010bc` | **CBRANCH** | `` | `(ram, 0x8010fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 685 | `0x8010cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| 686 | `0x8010d0` | **CBRANCH** | `` | `(ram, 0x8010fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x8010dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x802b20, 8), (register, 0x4000, 8), (unique, 0x10000a3e, 8), (...` | Direct function call |
| 688 | `0x8010dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x8010dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x8010dc` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x8010dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x8010dc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x8010dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x8010dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x8010dc` | **CAST** | `(unique, 0x10000a3e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 696 | `0x8010e0` | **CBRANCH** | `` | `(ram, 0x801154, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 697 | `0x8010ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x803d80, 8), (unique, 0x100009ed, 8), (register, 0x4008, 8), (...` | Direct function call |
| 698 | `0x8010ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x8010ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x8010ec` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x8010ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x8010ec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x8010ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x8010ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x8010ec` | **CAST** | `(unique, 0x100009ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 706 | `0x8010f0` | **CBRANCH** | `` | `(ram, 0x801154, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 707 | `0x8010f0` | **MULTIEQUAL** | `(unique, 0x1000025c, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x8010f0` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x8010f0` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x8010f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x8010f0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x8010f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x8010f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x8010f0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x8010f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 716 | `0x8010f4` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x8010f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x8010f4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x8010f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x8010f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x8010f8` | **BRANCH** | `` | `(ram, 0x801430, 1)` | Unconditional jump to target address |
| 722 | `0x80111c` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 723 | `0x801120` | **BRANCH** | `` | `(ram, 0x800ef8, 1)` | Unconditional jump to target address |
| 724 | `0x801124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8)` | Load value from memory address |
| 725 | `0x801124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x801124` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x801124` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x801134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 729 | `0x801134` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x801134` | **CAST** | `(unique, 0x10000aaa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 731 | `0x801144` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41d55555, 4)` | Floating-point division |
| 732 | `0x801148` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x80114c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x803274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 734 | `0x80114c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x80114c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x80114c` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x80114c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x80114c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x80114c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x80114c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x801154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000025c, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x801154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x801154` | **COPY** | `(unique, 0x10000254, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 744 | `0x801154` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x801154` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x801154` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x801154` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x801154` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x801158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 750 | `0x801158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x801158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x801158` | **MULTIEQUAL** | `(unique, 0x1000024f, 1)` | `(unique, 0x10000255, 1), (unique, 0x10000254, 1), (unique, 0x10000253...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x801158` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x801158` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x801158` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x801158` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x801158` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x801158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x80115c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ab2, 1), (const, 0x7, 1)` | Bitwise AND |
| 760 | `0x80115c` | **CAST** | `(unique, 0x10000ab2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 761 | `0x801160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 762 | `0x801164` | **CBRANCH** | `` | `(ram, 0x80117c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 763 | `0x801168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8)` | Load value from memory address |
| 764 | `0x801168` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x80116c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 766 | `0x801170` | **CBRANCH** | `` | `(ram, 0x801184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 767 | `0x801174` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 768 | `0x801178` | **BRANCH** | `` | `(ram, 0x8011a0, 1)` | Unconditional jump to target address |
| 769 | `0x80117c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 770 | `0x801180` | **BRANCH** | `` | `(ram, 0x8011f4, 1)` | Unconditional jump to target address |
| 771 | `0x801184` | **PTRADD** | `(unique, 0x10000516, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x801184` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x801184` | **INT_ADD** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000ab3, 8), (const, 0x4, 8)` | Integer addition |
| 774 | `0x801184` | **CAST** | `(unique, 0x10000ab3, 8)` | `(unique, 0x1000051e, 8)` | Type cast without changing bit representation |
| 775 | `0x801184` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000abb, 8)` | Type cast without changing bit representation |
| 776 | `0x801188` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 777 | `0x801190` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10000, 8)` | Bitwise OR |
| 778 | `0x801194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8)` | Store value to memory address |
| 779 | `0x801194` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x801194` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x801194` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x801194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x801194` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x801198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000ac3, 8)` | Direct function call |
| 785 | `0x801198` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x801198` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x801198` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x801198` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x801198` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x801198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x801198` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x801198` | **CAST** | `(unique, 0x10000ac3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 793 | `0x8011a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x8011a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x8011a0` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x8011a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x8011a0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x8011a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x8011a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x8011a0` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x8011a0` | **PTRADD** | `(unique, 0x1000052e, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x8011a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052e, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x8011a8` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x10000acb, 8), (const, 0x91, 4)` | Direct function call |
| 804 | `0x8011a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x8011a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x8011a8` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x8011a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x8011a8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x8011a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x8011a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x8011a8` | **CAST** | `(unique, 0x10000acb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 812 | `0x8011ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 813 | `0x8011ac` | **CBRANCH** | `` | `(ram, 0x8011f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 814 | `0x8011b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 815 | `0x8011b0` | **CBRANCH** | `` | `(ram, 0x8011f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 816 | `0x8011b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 817 | `0x8011b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x8011b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ad3, 1), (const, 0x7, 1)` | Bitwise AND |
| 819 | `0x8011b8` | **CAST** | `(unique, 0x10000ad3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 820 | `0x8011bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 821 | `0x8011c0` | **CBRANCH** | `` | `(ram, 0x8011f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 822 | `0x8011c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000546, 8)` | Load value from memory address |
| 823 | `0x8011c4` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x8011c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer inequality comparison (!=) |
| 825 | `0x8011cc` | **CBRANCH** | `` | `(ram, 0x801294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 826 | `0x8011ec` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000ad4, 8), (const, 0xb6, 2), (const...` | Direct function call |
| 827 | `0x8011ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x8011ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x8011ec` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x8011ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x8011ec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x8011ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x8011ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x8011ec` | **CAST** | `(unique, 0x10000ad4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 835 | `0x8011f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x8011f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x8011f0` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x8011f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x8011f0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x8011f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x8011f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x8011f0` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 843 | `0x8011f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 844 | `0x8011f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x8011f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x8011f4` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x8011f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x8011f4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x8011f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x8011f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x8011f4` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x8011f4` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x8011f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 854 | `0x8011fc` | **CBRANCH** | `` | `(ram, 0x801268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 855 | `0x801210` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000adc, 8), (const, 0x28, 4), (const...` | Direct function call |
| 856 | `0x801210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x801210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x801210` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x801210` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x801210` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x801210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x801210` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x801210` | **CAST** | `(unique, 0x10000adc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 864 | `0x801220` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (unique, 0x10000ae4, 8), (const, 0x27, 4)` | Direct function call |
| 865 | `0x801220` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x801220` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x801220` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x801220` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x801220` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x801220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x801220` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x801220` | **CAST** | `(unique, 0x10000ae4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 873 | `0x801224` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 874 | `0x80122c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 875 | `0x80122c` | **PTRADD** | `(unique, 0x10000576, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x80122c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x80122c` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x1000057e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x80122c` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x80122c` | **INT_ADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x4, 8)` | Integer addition |
| 880 | `0x80122c` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 881 | `0x80122c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000af4, 8)` | Type cast without changing bit representation |
| 882 | `0x801234` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 883 | `0x801234` | **CBRANCH** | `` | `(ram, 0x801268, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 884 | `0x801240` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (unique, 0x10000afc, 8), (const, 0x28, 4)` | Direct function call |
| 885 | `0x801240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x801240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x801240` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x801240` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x801240` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x801240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x801240` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x801240` | **CAST** | `(unique, 0x10000afc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 893 | `0x801244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 894 | `0x801254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 895 | `0x801254` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x801254` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x801254` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x801254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x801254` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x801254` | **PTRADD** | `(unique, 0x1000059e, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x801254` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x801254` | **PTRADD** | `(unique, 0x100007e0, 8)` | `(unique, 0x100005a6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x801254` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x801254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x801258` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000b04, 8), (const, 0x28, 4)` | Direct function call |
| 906 | `0x801258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x801258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x801258` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x801258` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x801258` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x801258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x801258` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x801258` | **CAST** | `(unique, 0x10000b04, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 914 | `0x80125c` | **COPY** | `(unique, 0x10000247, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 915 | `0x801260` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 916 | `0x801260` | **CBRANCH** | `` | `(ram, 0x80126c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 917 | `0x801268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 918 | `0x801268` | **CBRANCH** | `` | `(ram, 0x8012a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 919 | `0x801268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x801268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x801268` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x801268` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x801268` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x801268` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x801268` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x80126c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 927 | `0x80126c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 928 | `0x80126c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x80126c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x80126c` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x80126c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x80126c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x80126c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x80126c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x80126c` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x801270` | **COPY** | `(unique, 0x10000246, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 937 | `0x801278` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Unsigned integer less-than (<) |
| 938 | `0x801278` | **CBRANCH** | `` | `(ram, 0x8012d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 939 | `0x801284` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 940 | `0x801284` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 941 | `0x80128c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x47ffc00000, 8)` | Bitwise AND |
| 942 | `0x801290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 943 | `0x801290` | **CBRANCH** | `` | `(ram, 0x8012a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 944 | `0x801294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x801294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x801294` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x801294` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x801294` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x801294` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x801294` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x801298` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7e, 2)` | Direct copy/assignment of a value |
| 952 | `0x80129c` | **BRANCH** | `` | `(ram, 0x8012c8, 1)` | Unconditional jump to target address |
| 953 | `0x8012a0` | **COPY** | `(unique, 0x10000244, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 954 | `0x8012a4` | **BRANCH** | `` | `(ram, 0x8012d0, 1)` | Unconditional jump to target address |
| 955 | `0x8012ac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 956 | `0x8012ac` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 957 | `0x8012b8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x198000d0000, 8)` | Bitwise AND |
| 958 | `0x8012bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 959 | `0x8012bc` | **CBRANCH** | `` | `(ram, 0x8012d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 960 | `0x8012c4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7f, 2)` | Direct copy/assignment of a value |
| 961 | `0x8012c8` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4)` | Direct function call |
| 962 | `0x8012c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x8012c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x8012c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x8012c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x8012c8` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x8012c8` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x8012c8` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x8012c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x8012c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x8012c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x8012c8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x8012c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x8012c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x8012c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x8012c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x8012cc` | **COPY** | `(unique, 0x10000245, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 978 | `0x8012d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x8012d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x8012d0` | **MULTIEQUAL** | `(unique, 0x10000241, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000245, 1), (unique, 0x10000246...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x8012d0` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x8012d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x8012d0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x8012d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x8012d0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x8012dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76930, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 987 | `0x8012dc` | **CBRANCH** | `` | `(ram, 0x801340, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 988 | `0x8012e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 989 | `0x8012e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x8012e4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 991 | `0x8012e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 992 | `0x8012e8` | **CBRANCH** | `` | `(ram, 0x8012f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 993 | `0x8012ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 994 | `0x8012ec` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x8012ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x8012ec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x8012ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x8012ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x8012ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x8012f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1001 | `0x8012f0` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x8012f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x8012f0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x8012f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x8012f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x8012f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x8012fc` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x48f00, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 1008 | `0x801304` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1009 | `0x801304` | **CBRANCH** | `` | `(ram, 0x801340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x80130c` | **CBRANCH** | `` | `(ram, 0x801340, 1), (unique, 0x10000240, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x80130c` | **BOOL_OR** | `(unique, 0x10000240, 1)` | `(unique, 0x10000241, 1), (unique, 0x5600, 1)` | Boolean OR |
| 1012 | `0x801310` | **CBRANCH** | `` | `(ram, 0x801334, 1), (unique, 0x1000080a, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x801310` | **BOOL_NEGATE** | `(unique, 0x1000080a, 1)` | `(unique, 0x10000241, 1)` | Boolean NOT (logical negation) |
| 1014 | `0x801314` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a2c0, 8)` | Direct function call |
| 1015 | `0x801314` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x801314` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x801314` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x801314` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x801314` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x801314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x801314` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x801320` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 1023 | `0x801324` | **CBRANCH** | `` | `(ram, 0x801334, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x801328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8)` | Load value from memory address |
| 1025 | `0x801328` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x80132c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 1027 | `0x801330` | **CBRANCH** | `` | `(ram, 0x801340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x801334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1029 | `0x801334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x801334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x801334` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x801334` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x801334` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x801334` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x801334` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x801334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x801338` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1038 | `0x80133c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1039 | `0x80133c` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x80133c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x80133c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x80133c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x80133c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x80133c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x801340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1046 | `0x801340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x801340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x801340` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x801340` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x801340` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x801340` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x801340` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x801340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x801348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 1055 | `0x801348` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x801348` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x801348` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x801348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x801348` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x801348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x80134c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1062 | `0x80134c` | **CBRANCH** | `` | `(ram, 0x801374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x801350` | **CBRANCH** | `` | `(ram, 0x8013fc, 1), (unique, 0x1000024f, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x801350` | **COPY** | `(unique, 0x1000095d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1065 | `0x801358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 1066 | `0x801358` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x801360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 1068 | `0x801368` | **CBRANCH** | `` | `(ram, 0x80140c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x80136c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x44c, 4)` | Direct copy/assignment of a value |
| 1070 | `0x801370` | **BRANCH** | `` | `(ram, 0x801424, 1)` | Unconditional jump to target address |
| 1071 | `0x801374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x801374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x801378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1074 | `0x801378` | **CBRANCH** | `` | `(ram, 0x80144c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x801380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1076 | `0x801380` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x801380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x801380` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x801380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x801380` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x801380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x801380` | **COPY** | `(unique, 0x100008b9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1083 | `0x801394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b360, 8), (unique, 0x100006b3, 8)` | Direct function call |
| 1084 | `0x801394` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x801394` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x801394` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x801394` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x801394` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x801394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x801394` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x801398` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x100008b9, 4)` | Integer addition |
| 1092 | `0x8013a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1093 | `0x8013a0` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x8013a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x8013a0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x8013a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x8013a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x8013a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x8013a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1100 | `0x8013a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x8013a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x8013a4` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x8013a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x8013a4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x8013a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x8013a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x8013a4` | **COPY** | `(unique, 0x100008bd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1108 | `0x8013a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000b0c, 8)` | Integer equality comparison (==) |
| 1109 | `0x8013a8` | **CAST** | `(unique, 0x10000b0c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1110 | `0x8013ac` | **CBRANCH** | `` | `(ram, 0x80148c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x8013c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1112 | `0x8013d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1113 | `0x8013d0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x8013d0` | **PTRADD** | `(unique, 0x10000656, 8)` | `(unique, 0x1000027e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x8013d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000656, 8), (const, 0x189, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x8013d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1117 | `0x8013d4` | **CBRANCH** | `` | `(ram, 0x80148c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x8013e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b360, 8), (unique, 0x100006b3, 8)` | Direct function call |
| 1119 | `0x8013e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x8013e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x8013e0` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x8013e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x8013e0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x8013e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x8013e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x8013e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 1127 | `0x8013e8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1128 | `0x8013ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x8013ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008c1, 4), (unique, 0x100008c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x8013ec` | **COPY** | `(unique, 0x100008c1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1131 | `0x8013ec` | **COPY** | `(unique, 0x100008c5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1132 | `0x8013f0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 1133 | `0x8013f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100008bd, 4), (unique, 0x8100, 4)` | Integer addition |
| 1134 | `0x8013f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1135 | `0x8013f4` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x8013f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x8013f4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x8013f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x8013f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x8013f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x8013f8` | **BRANCH** | `` | `(ram, 0x80148c, 1)` | Unconditional jump to target address |
| 1142 | `0x80140c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1143 | `0x80140c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1144 | `0x80140c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006b3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x80140c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b3, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x801418` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1147 | `0x80141c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point multiplication |
| 1148 | `0x801420` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1149 | `0x801424` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 1150 | `0x801424` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x801424` | **COPY** | `(unique, 0x10000959, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1152 | `0x801428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1153 | `0x801428` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000959, 4), (unique, 0x1000095d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x801428` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x801428` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x801428` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x801428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x801428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x801428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x80142c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1161 | `0x801430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 1162 | `0x801430` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x801430` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x801430` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x801430` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x801430` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x801430` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x801430` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x801434` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1170 | `0x801438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1171 | `0x801438` | **CBRANCH** | `` | `(ram, 0x800eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x801438` | **COPY** | `(unique, 0x10000961, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 1173 | `0x80143c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1174 | `0x801440` | **CBRANCH** | `` | `(ram, 0x800eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x801448` | **BRANCH** | `` | `(ram, 0x800eac, 1)` | Unconditional jump to target address |
| 1176 | `0x801448` | **COPY** | `(unique, 0x10000963, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 1177 | `0x801458` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1178 | `0x801464` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1179 | `0x801464` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x801464` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000026e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x801464` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x1000066e, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x801464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f8, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x801468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 1184 | `0x80146c` | **CBRANCH** | `` | `(ram, 0x80148c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x801474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1186 | `0x801474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x801474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x801474` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x801474` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x801474` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x801474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x801474` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x801484` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 1194 | `0x801484` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x801484` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x801484` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x801484` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x801484` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x801484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x801484` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x80148c` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1202 | `0x80148c` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x80148c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x80148c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x80148c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x80148c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x801490` | **BRANCH** | `` | `(ram, 0x800eac, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 91 | 100 | 9 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 954 | 968 | 14 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2268 | 7907 | 5639 |
| pCVar3 | (unique, 0x100008d1, 8) | ? | — | 2268 | 8094 | 5826 |
| pCVar3 | (unique, 0x100008d9, 8) | ? | — | 2268 | 8095 | 5827 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 331 | 2266 | 1935 |
| uVar2 | (unique, 0x100008c9, 4) | ? | — | 2266 | 8092 | 5826 |
| uVar2 | (unique, 0x100008cd, 4) | ? | — | 2266 | 8093 | 5827 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1024 | 8165 | 7141 |
| bVar7 | (unique, 0x1000024f, 1) | ? | — | 673 | 7394 | 6721 |
| bVar7 | (unique, 0x10000251, 1) | ? | — | 7394 | 7396 | 2 |
| bVar7 | (unique, 0x10000252, 1) | ? | — | 7394 | 7397 | 3 |
| bVar7 | (unique, 0x10000253, 1) | ? | — | 7394 | 7398 | 4 |
| bVar7 | (unique, 0x10000254, 1) | ? | — | 7394 | 7399 | 5 |
| bVar7 | (unique, 0x10000255, 1) | ? | — | 7394 | 7400 | 6 |
| bVar7 | (unique, 0x10000961, 1) | ? | — | 7347 | 8114 | 767 |
| bVar7 | (unique, 0x10000963, 1) | ? | — | 7347 | 8116 | 769 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1059 | 7818 | 6759 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1054 | 7818 | 6764 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1255 | 7818 | 6563 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1577 | 1580 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1617 | 1622 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1393 | 1396 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1221 | 1226 | 5 |
| bVar7 | (register, 0x4098, 1) | ? | — | 3047 | 7347 | 4300 |
| bVar7 | (register, 0x4098, 1) | ? | — | 7344 | 7347 | 3 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 96 | 100 | 4 |
| bVar6 | (unique, 0x10000241, 1) | ? | — | 7379 | 8021 | 642 |
| bVar6 | (unique, 0x10000244, 1) | ? | — | 7380 | 7383 | 3 |
| bVar6 | (unique, 0x10000245, 1) | ? | — | 7380 | 7384 | 4 |
| bVar6 | (unique, 0x10000246, 1) | ? | — | 7380 | 7385 | 5 |
| bVar6 | (unique, 0x10000247, 1) | ? | — | 7380 | 7386 | 6 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 157 | 7977 | 7820 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 155 | 7977 | 7822 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 1044 | 7977 | 6933 |
| this_00 | (unique, 0x100006b3, 8) | ? | — | 836 | 7968 | 7132 |
| this_00 | (register, 0x4000, 8) | ? | — | 3188 | 8119 | 4931 |
| this_00 | (register, 0x4000, 8) | ? | — | 100 | 4063 | 3963 |
| this_00 | (register, 0x4000, 8) | ? | — | 69 | 4063 | 3994 |
| this_00 | (register, 0x40a0, 8) | ? | — | 4063 | 7968 | 3905 |
| iVar9 | (register, 0x4000, 4) | ? | — | 505 | 506 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 535 | 536 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 836 | 840 | 4 |
| iVar9 | (register, 0x4000, 4) | ? | — | 882 | 8091 | 7209 |
| index | (register, 0x4000, 2) | ? | — | 989 | 7375 | 6386 |
| index | (register, 0x4000, 2) | ? | — | 7373 | 7375 | 2 |
| index | (register, 0x4000, 2) | ? | — | 7374 | 7375 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1030 | 7820 | 6790 |
| bVar8 | (register, 0x4040, 1) | ? | — | 7404 | 8116 | 712 |
| bVar8 | (register, 0x4040, 1) | ? | — | 7404 | 7411 | 7 |
| bVar8 | (register, 0x4040, 1) | ? | — | 7404 | 7410 | 6 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 556 | 7821 | 7265 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 423 | 7821 | 7398 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 7820 | 7824 | 4 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 7821 | 7823 | 2 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 7821 | 7822 | 1 |
| this_01 | (unique, 0x10000693, 8) | ? | — | 3184 | 7964 | 4780 |
| this_01 | (unique, 0x100008f1, 8) | ? | — | 3184 | 8098 | 4914 |
| this_01 | (unique, 0x1000096c, 8) | ? | — | 7964 | 8118 | 154 |
| this_01 | (unique, 0x10000974, 8) | ? | — | 7964 | 8119 | 155 |
| this_01 | (register, 0x4000, 8) | ? | — | 3183 | 8136 | 4953 |
| this_01 | (register, 0x4000, 8) | ? | — | 3183 | 3184 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 309 | 7866 | 7557 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 3138 | 8098 | 4960 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 3135 | 8117 | 4982 |
| pEntity | (register, 0x4008, 8) | ? | — | 71 | 8176 | 8105 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 140 | 3187 | 3047 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 106 | 3187 | 3081 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 124 | 3187 | 3063 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 160 | 7852 | 7692 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1441 | 7896 | 6455 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1084 | 7887 | 6803 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1471 | 7904 | 6433 |
| this | (register, 0x4000, 8) | ? | — | 1070 | 8086 | 7016 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 3201 | 8102 | 4901 |
| pBarrelPosn | (unique, 0x23700, 8) | ? | — | 7960 | 8125 | 165 |
| pBarrelPosn | (unique, 0x1000067e, 8) | ? | — | 1054 | 7960 | 6906 |
| pBarrelPosn | (register, 0x4018, 8) | ? | — | 7960 | 8104 | 144 |
| pStartPosn | (unique, 0x23700, 8) | ? | — | 7961 | 8127 | 166 |
| pStartPosn | (unique, 0x10000686, 8) | ? | — | 1306 | 8133 | 6827 |
| pStartPosn | (register, 0x4010, 8) | ? | — | 103 | 8121 | 8018 |
| this_02 | (register, 0x4000, 8) | ? | — | 945 | 951 | 6 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1230 | 1235 | 5 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 848 | 853 | 5 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 1070 | 8138 | 7068 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1325 | 1326 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1338 | 7879 | 6541 |
| pTargetEnt | (register, 0x4020, 8) | ? | — | 419 | 7920 | 7501 |
| extraout_x1_03 | (register, 0x4008, 8) | ? | — | 3210 | 8099 | 4889 |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 3209 | 8100 | 4891 |
| pAltPosn | (register, 0x4030, 8) | ? | — | 1414 | 3593 | 2179 |
| pAltPosn | (register, 0x4030, 8) | ? | — | 1306 | 3593 | 2287 |
| pAltPosn | (register, 0x4030, 8) | ? | — | 1634 | 3593 | 1959 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 3206 | 8120 | 4914 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 3203 | 8101 | 4898 |
| local_80 | (unique, 0x1000025c, 8) | ? | — | 6292 | 7415 | 1123 |
| local_80 | (unique, 0x100006c3, 8) | ? | — | 6248 | 7970 | 1722 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6242 | 8072 | 1830 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6242 | 6308 | 66 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6243 | 6244 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6244 | 6308 | 64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6245 | 6308 | 63 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6245 | 6246 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6246 | 6306 | 60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6247 | 6306 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6247 | 6247 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6241 | 7970 | 1729 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6248 | 6305 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6307 | 7970 | 1663 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6249 | 6305 | 56 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6249 | 6280 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6250 | 6280 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6250 | 6304 | 54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6251 | 6304 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6251 | 6303 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6252 | 6303 | 51 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6259 | 6293 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6260 | 6292 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6261 | 6262 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6262 | 6293 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6293 | 6294 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6257 | 6294 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6254 | 6294 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6258 | 6292 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6255 | 6285 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6285 | 6300 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6265 | 6300 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6265 | 6292 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6263 | 6264 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6253 | 6292 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6256 | 6292 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6252 | 7415 | 1163 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6264 | 7415 | 1151 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6292 | 6294 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6266 | 6302 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6266 | 6302 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6267 | 6302 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6267 | 6297 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6268 | 6289 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6289 | 6290 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6269 | 6301 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6269 | 6270 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6270 | 6301 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6271 | 6272 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6272 | 6296 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6295 | 6301 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6295 | 6298 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6297 | 6298 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6273 | 6296 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6273 | 6298 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6274 | 6296 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6274 | 6288 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6287 | 6288 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6275 | 6288 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6277 | 6278 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6278 | 6279 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6279 | 6279 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6275 | 6276 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6276 | 6276 | 0 |
| uVar13 | (unique, 0x100008b9, 4) | ? | — | 840 | 8088 | 7248 |
| uVar13 | (unique, 0x100008bd, 4) | ? | — | 909 | 8089 | 7180 |
| uVar13 | (unique, 0x10000959, 4) | ? | — | 6141 | 8112 | 1971 |
| uVar13 | (unique, 0x1000095d, 4) | ? | — | 6141 | 8113 | 1972 |
| uVar13 | (register, 0x4040, 4) | ? | — | 705 | 6141 | 5436 |
| pTargetPosn_00 | (unique, 0x100006ab, 8) | ? | — | 3344 | 7967 | 4623 |
| pTargetPosn_00 | (unique, 0x10000921, 8) | ? | — | 3338 | 8104 | 4766 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 1617 | 3397 | 1780 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3347 | 3397 | 50 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3347 | 3398 | 51 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3344 | 3399 | 55 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3346 | 3398 | 52 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3345 | 3346 | 1 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3345 | 3399 | 54 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3343 | 7967 | 4624 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3343 | 3401 | 58 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3342 | 3401 | 59 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3341 | 3342 | 1 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3341 | 3403 | 62 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3402 | 7967 | 4565 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3340 | 3403 | 63 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3339 | 3340 | 1 |
| pTargetPosn_00 | (register, 0x4018, 8) | ? | — | 3338 | 3403 | 65 |
| pTargetEnt_00 | (unique, 0x100006a3, 8) | ? | — | 3276 | 7966 | 4690 |
| pTargetEnt_00 | (unique, 0x10000919, 8) | ? | — | 3270 | 8103 | 4833 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 1617 | 3329 | 1712 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3279 | 3329 | 50 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3279 | 3330 | 51 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3276 | 3331 | 55 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3278 | 3330 | 52 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3277 | 3278 | 1 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3277 | 3331 | 54 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3275 | 7966 | 4691 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3275 | 3333 | 58 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3274 | 3333 | 59 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3273 | 3274 | 1 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3273 | 3335 | 62 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3334 | 7966 | 4632 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3272 | 3335 | 63 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3271 | 3272 | 1 |
| pTargetEnt_00 | (register, 0x4010, 8) | ? | — | 3270 | 3335 | 65 |
| pEntity_00 | (unique, 0x1000069b, 8) | ? | — | 3261 | 7965 | 4704 |
| pEntity_00 | (unique, 0x100008f9, 8) | ? | — | 3260 | 8099 | 4839 |
| pEntity_00 | (unique, 0x10000901, 8) | ? | — | 3261 | 8100 | 4839 |
| pEntity_00 | (unique, 0x10000909, 8) | ? | — | 3265 | 8101 | 4836 |
| pEntity_00 | (unique, 0x10000911, 8) | ? | — | 3265 | 8102 | 4837 |
| pEntity_00 | (unique, 0x1000097c, 8) | ? | — | 7965 | 8120 | 155 |
| pEntity_00 | (register, 0x4008, 8) | ? | — | 1054 | 3260 | 2206 |
| pEntity_00 | (register, 0x4008, 8) | ? | — | 3260 | 3261 | 1 |
| pEntity_00 | (register, 0x4008, 8) | ? | — | 3265 | 7965 | 4700 |
| fVar17 | (unique, 0x10000951, 4) | ? | — | 6012 | 8110 | 2098 |
| fVar17 | (unique, 0x10000955, 4) | ? | — | 6012 | 8111 | 2099 |
| fVar17 | (register, 0x5000, 4) | ? | — | 204 | 5923 | 5719 |
| fVar17 | (register, 0x5000, 4) | ? | — | 181 | 5923 | 5742 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1038 | 5923 | 4885 |
| fVar17 | (register, 0x5000, 4) | ? | — | 223 | 237 | 14 |
| fVar17 | (register, 0x5000, 4) | ? | — | 245 | 252 | 7 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1527 | 1537 | 10 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1221 | 6016 | 4795 |
| fVar17 | (register, 0x5000, 4) | ? | — | 6016 | 8160 | 2144 |
| fVar17 | (register, 0x5000, 4) | ? | — | 6016 | 6017 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1213 | 6012 | 4799 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1191 | 8110 | 6919 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1142 | 1158 | 16 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1255 | 6053 | 4798 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1243 | 6053 | 4810 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1280 | 6053 | 4773 |
| fVar17 | (register, 0x5000, 4) | ? | — | 620 | 6115 | 5495 |
| pCVar16 | (unique, 0x100006bb, 8) | ? | — | 1285 | 7969 | 6684 |
| pCVar16 | (unique, 0x10000941, 8) | ? | — | 4102 | 8108 | 4006 |
| pCVar16 | (register, 0x40e0, 8) | ? | — | 4103 | 7969 | 3866 |
| pCVar16 | (register, 0x40e0, 8) | ? | — | 4102 | 7969 | 3867 |
| pCVar16 | (register, 0x40e0, 8) | ? | — | 1049 | 4103 | 3054 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 905 | 2263 | 1358 |
| iVar15 | (unique, 0x100008c1, 4) | ? | — | 2263 | 8090 | 5827 |
| iVar15 | (unique, 0x100008c5, 4) | ? | — | 2263 | 8091 | 5828 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1345 | 1351 | 6 |
| iVar15 | (register, 0x4048, 4) | ? | — | 700 | 6155 | 5455 |
| iVar15 | (register, 0x4048, 4) | ? | — | 6155 | 6156 | 1 |
| iVar15 | (register, 0x4048, 4) | ? | — | 811 | 6155 | 5344 |
| pCVar14 | (unique, 0x3b500, 8) | ? | — | 2273 | 7890 | 5617 |
| pCVar14 | (unique, 0x100008e1, 8) | ? | — | 2273 | 8096 | 5823 |
| pCVar14 | (unique, 0x100008e9, 8) | ? | — | 2273 | 8097 | 5824 |
| pCVar14 | (unique, 0x10000929, 8) | ? | — | 3799 | 8105 | 4306 |
| pCVar14 | (unique, 0x10000931, 8) | ? | — | 3799 | 8106 | 4307 |
| pCVar14 | (unique, 0x10000939, 8) | ? | — | 3799 | 8107 | 4308 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 3799 | 7902 | 4103 |
| uVar21 | (register, 0x5020, 8) | ? | — | 1486 | 8143 | 6657 |
| uVar21 | (register, 0x5060, 8) | ? | — | 1125 | 8158 | 7033 |
| fVar20 | (register, 0x5024, 4) | ? | — | 1523 | 1533 | 10 |
| fVar20 | (register, 0x5044, 4) | ? | — | 1138 | 1148 | 10 |
| uVar19 | (register, 0x5044, 4) | ? | — | 8081 | 8159 | 78 |
| uVar18 | (register, 0x5040, 4) | ? | — | 8080 | 8157 | 77 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 140 | 6241 | 6101 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1522 | 1532 | 10 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1137 | 1147 | 10 |
| fVar23 | (register, 0x5100, 4) | ? | — | 214 | 245 | 31 |
| uVar22 | (register, 0x5060, 8) | ? | — | 1512 | 8144 | 6632 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CWeapon * | 1 |
| pBarrelPosn | CVector * | 3 |
| pStartPosn | CVector * | 3 |
| pTargetPosn | CVector * | 1 |
| pTargetEnt | CEntity * | 1 |
| pAltPosn | CVector * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x801010 | PTRSUB@0x801014, PTRSUB@0x801018 |
| uVar2 | (unique, 0x3b200, 4) | 0x800e00 | STORE@0x800e04 |
| bVar7 | (unique, 0x1000024f, 1) | 0x801158 | CBRANCH@0x801350 |
| bVar7 | (register, 0x4000, 1) | 0x8010f0 | CBRANCH@0x8010f0 |
| bVar7 | (register, 0x4098, 1) | 0x800eac | COPY@0x800ed0 |
| bVar6 | (unique, 0x10000241, 1) | 0x8012d0 | BOOL_OR@0x80130c, BOOL_NEGATE@0x801310 |
| cVar5 | (unique, 0x4a100, 1) | 0x800d3c | INT_NOTEQUAL@0x800d3c |
| this_00 | (unique, 0x100006b3, 8) | 0x800d3c | CALL@0x801394, CALL@0x8013e0, PTRSUB@0x80140c, PTRSUB@0x80140c |
| this_00 | (register, 0x4000, 8) | 0x800d60 | COPY@0x800d64, MULTIEQUAL@0x800d3c |
| this_00 | (register, 0x40a0, 8) | 0x800d00 | MULTIEQUAL@0x800d3c |
| index | (register, 0x4000, 2) | 0x8012c8 | CALL@0x8012c8 |
| bVar8 | (register, 0x4040, 1) | 0x801430 | COPY@0x801448 |
| bVar8 | (register, 0x40b8, 1) | 0x8011f4 | INT_EQUAL@0x801268, INT_NOTEQUAL@0x801260 |
| bVar8 | (register, 0x40b8, 1) | 0x8011a0 | INT_EQUAL@0x8011b0, MULTIEQUAL@0x8011f4, MULTIEQUAL@0x8011f4 |
| this_01 | (unique, 0x10000693, 8) | 0x800d3c | MULTIEQUAL@0x800dc4 |
| this_01 | (register, 0x4000, 8) | 0x800e08 | CAST@0x8010ec |
| this_01 | (register, 0x4000, 8) | 0x800dc4 | MULTIEQUAL@0x800e08 |
| pCVar10 | (register, 0x4000, 8) | 0x800d20 | CALL@0x800d28 |
| pBarrelPosn | (unique, 0x1000067e, 8) | 0x800d3c | CALL@0x8010ec, CALL@0x800f88, CALL@0x800efc, CALL@0x800e64, CALL@0x801068, CALL@0x80114c |
| pStartPosn | (unique, 0x10000686, 8) | 0x800d3c | PTRSUB@0x800da0, PTRSUB@0x800dac, PTRSUB@0x800db8, PTRSUB@0x800dc0, CALL@0x800efc, CALL... |
| pAltPosn | (register, 0x4030, 8) | 0x800ef8 | CALL@0x800efc |
| local_80 | (unique, 0x1000025c, 8) | 0x8010f0 | MULTIEQUAL@0x801154 |
| local_80 | (unique, 0x100006c3, 8) | 0x800d3c | INDIRECT@0x800d50, MULTIEQUAL@0x800d70, MULTIEQUAL@0x800dc4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800d00 | INDIRECT@0x800d0c, MULTIEQUAL@0x800d20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800d20 | INDIRECT@0x800d28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800d60 | MULTIEQUAL@0x800d3c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800d70 | INDIRECT@0x800d98 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800dc4 | INDIRECT@0x800df0, MULTIEQUAL@0x800e08 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800e08 | INDIRECT@0x8010ec, INDIRECT@0x8010a4, INDIRECT@0x800f88, INDIRECT@0x801048, MULTIEQUAL@... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x800ea0 | MULTIEQUAL@0x801158 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801050 | MULTIEQUAL@0x801054 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801054 | INDIRECT@0x801068 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801154 | MULTIEQUAL@0x801158 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801158 | INDIRECT@0x801198, MULTIEQUAL@0x8011a0, MULTIEQUAL@0x8011f4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8011a0 | INDIRECT@0x8011a8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8011f0 | MULTIEQUAL@0x8011f4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8011f4 | INDIRECT@0x801210, MULTIEQUAL@0x801268 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801268 | MULTIEQUAL@0x80126c, MULTIEQUAL@0x8012d0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x80126c | MULTIEQUAL@0x801294, MULTIEQUAL@0x8012c8, MULTIEQUAL@0x8012d0, MULTIEQUAL@0x8012d0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801294 | MULTIEQUAL@0x8012c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8012c8 | INDIRECT@0x8012c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8012d0 | INDIRECT@0x801314, MULTIEQUAL@0x801334, MULTIEQUAL@0x801340, MULTIEQUAL@0x801340, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801334 | MULTIEQUAL@0x801340 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x801340 | INDIRECT@0x801474, INDIRECT@0x801394 |
| uVar13 | (register, 0x4040, 4) | 0x801428 | STORE@0x801428 |
| pTargetPosn_00 | (unique, 0x100006ab, 8) | 0x800d3c | INDIRECT@0x800d50, MULTIEQUAL@0x800d70, MULTIEQUAL@0x800dc4 |
| pTargetPosn_00 | (register, 0x4018, 8) | 0x800e08 | CALL@0x8010dc |
| pTargetPosn_00 | (register, 0x4018, 8) | 0x800dc4 | INDIRECT@0x800df0, MULTIEQUAL@0x800e08 |
| pTargetPosn_00 | (register, 0x4018, 8) | 0x800d70 | INDIRECT@0x800d98 |
| pTargetPosn_00 | (register, 0x4018, 8) | 0x800d20 | INDIRECT@0x800d28 |
| pTargetPosn_00 | (register, 0x4018, 8) | 0x800d00 | INDIRECT@0x800d0c, MULTIEQUAL@0x800d20 |
| pTargetPosn_00 | (register, 0x4018, 8) | 0x800d60 | MULTIEQUAL@0x800d3c |
| pTargetEnt_00 | (unique, 0x100006a3, 8) | 0x800d3c | INDIRECT@0x800d50, MULTIEQUAL@0x800d70, MULTIEQUAL@0x800dc4 |
| pTargetEnt_00 | (register, 0x4010, 8) | 0x800e08 | CALL@0x8010dc |
| pTargetEnt_00 | (register, 0x4010, 8) | 0x800dc4 | INDIRECT@0x800df0, MULTIEQUAL@0x800e08 |
| pTargetEnt_00 | (register, 0x4010, 8) | 0x800d70 | INDIRECT@0x800d98 |
| pTargetEnt_00 | (register, 0x4010, 8) | 0x800d20 | INDIRECT@0x800d28 |
| pTargetEnt_00 | (register, 0x4010, 8) | 0x800d00 | INDIRECT@0x800d0c, MULTIEQUAL@0x800d20 |
| pTargetEnt_00 | (register, 0x4010, 8) | 0x800d60 | MULTIEQUAL@0x800d3c |
| pEntity_00 | (unique, 0x1000069b, 8) | 0x800d3c | MULTIEQUAL@0x800dc4 |
| pEntity_00 | (register, 0x4008, 8) | 0x800e08 | CALL@0x8010ec |
| pEntity_00 | (register, 0x4008, 8) | 0x800dc4 | MULTIEQUAL@0x800e08 |
| pEntity_00 | (register, 0x4008, 8) | 0x800d60 | MULTIEQUAL@0x800d3c |
| fVar17 | (register, 0x5000, 4) | 0x800d70 | FLOAT_MULT@0x800d88 |
| fVar17 | (register, 0x5000, 4) | 0x801054 | CALL@0x801068 |
| fVar17 | (register, 0x5000, 4) | 0x800f68 | CALLOTHER@0x800f6c |
| fVar17 | (register, 0x5000, 4) | 0x801148 | CALL@0x80114c |
| pCVar16 | (unique, 0x100006bb, 8) | 0x800d3c | INT_EQUAL@0x8010b4, PTRADD@0x8010b8, INT_EQUAL@0x800e30, PTRADD@0x800e34, PTRADD@0x800e... |
| pCVar16 | (register, 0x40e0, 8) | 0x800d00 | MULTIEQUAL@0x800d3c |
| pCVar16 | (register, 0x40e0, 8) | 0x800d60 | MULTIEQUAL@0x800d3c |
| iVar15 | (unique, 0x3b200, 4) | 0x8013ec | INT_SRIGHT@0x8013f0 |
| iVar15 | (register, 0x4048, 4) | 0x801424 | INT_ADD@0x801424 |
| pCVar14 | (unique, 0x3b500, 8) | 0x800f20 | PTRSUB@0x800f24, PTRSUB@0x800f28 |
| pCVar14 | (register, 0x4040, 8) | 0x800ff8 | PTRSUB@0x801000, PTRSUB@0x801004 |

### SSA Def-Use Graph

Nodes: 257 | Edges: 718

## Decompiler AST

Nodes: 2534 | Edges: 2533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800c64 | — |
| block_1 | BlockNode | B1 | 0x800cc8 | — |
| block_2 | BlockNode | B2 | 0x800d58 | — |
| block_3 | BlockNode | B3 | 0x800cd8 | — |
| block_4 | BlockNode | B4 | 0x800d00 | — |
| block_5 | BlockNode | B5 | 0x800d08 | — |
| block_6 | BlockNode | B6 | 0x800d20 | — |
| block_7 | BlockNode | B7 | 0x800d60 | — |
| block_8 | BlockNode | B8 | 0x800d3c | — |
| block_9 | BlockNode | B9 | 0x800d40 | — |
| block_10 | BlockNode | B10 | 0x800d6c | — |
| block_11 | BlockNode | B11 | 0x800d48 | — |
| block_12 | BlockNode | B12 | 0x800d70 | — |
| block_13 | BlockNode | B13 | 0x800dc4 | — |
| block_14 | BlockNode | B14 | 0x800ea8 | — |
| block_15 | BlockNode | B15 | 0x800dd0 | — |
| block_16 | BlockNode | B16 | 0x800ddc | — |
| block_17 | BlockNode | B17 | 0x800ea8 | — |
| block_18 | BlockNode | B18 | 0x800de8 | — |
| block_19 | BlockNode | B19 | 0x800e00 | — |
| block_20 | BlockNode | B20 | 0x800e00 | — |
| block_21 | BlockNode | B21 | 0x800e08 | — |
| block_22 | BlockNode | B22 | 0x8010e8 | — |
| block_23 | BlockNode | B23 | 0x8010a0 | — |
| block_24 | BlockNode | B24 | 0x800f74 | — |
| block_25 | BlockNode | B25 | 0x800fc4 | — |
| block_26 | BlockNode | B26 | 0x800fd4 | — |
| block_27 | BlockNode | B27 | 0x800fd8 | — |
| block_28 | BlockNode | B28 | 0x800fdc | — |
| block_29 | BlockNode | B29 | 0x800fe4 | — |
| block_30 | BlockNode | B30 | 0x800ff4 | — |
| block_31 | BlockNode | B31 | 0x800ff8 | — |
| block_32 | BlockNode | B32 | 0x801010 | — |
| block_33 | BlockNode | B33 | 0x801010 | — |
| block_34 | BlockNode | B34 | 0x801044 | — |
| block_35 | BlockNode | B35 | 0x801050 | — |
| block_36 | BlockNode | B36 | 0x8010b4 | — |
| block_37 | BlockNode | B37 | 0x8010b8 | — |
| block_38 | BlockNode | B38 | 0x8010c0 | — |
| block_39 | BlockNode | B39 | 0x8010fc | — |
| block_40 | BlockNode | B40 | 0x8010d4 | — |
| block_41 | BlockNode | B41 | 0x800e30 | — |
| block_42 | BlockNode | B42 | 0x800ed4 | — |
| block_43 | BlockNode | B43 | 0x800ef8 | — |
| block_44 | BlockNode | B44 | 0x800e34 | — |
| block_45 | BlockNode | B45 | 0x800f94 | — |
| block_46 | BlockNode | B46 | 0x800fa8 | — |
| block_47 | BlockNode | B47 | 0x800e3c | — |
| block_48 | BlockNode | B48 | 0x800e70 | — |
| block_49 | BlockNode | B49 | 0x800e80 | — |
| block_50 | BlockNode | B50 | 0x800ea0 | — |
| block_51 | BlockNode | B51 | 0x800fb0 | — |
| block_52 | BlockNode | B52 | 0x800f04 | — |
| block_53 | BlockNode | B53 | 0x800f08 | — |
| block_54 | BlockNode | B54 | 0x800f20 | — |
| block_55 | BlockNode | B55 | 0x800f20 | — |
| block_56 | BlockNode | B56 | 0x800f64 | — |
| block_57 | BlockNode | B57 | 0x800f68 | — |
| block_58 | BlockNode | B58 | 0x801054 | — |
| block_59 | BlockNode | B59 | 0x801074 | — |
| block_60 | BlockNode | B60 | 0x801124 | — |
| block_61 | BlockNode | B61 | 0x801084 | — |
| block_62 | BlockNode | B62 | 0x801148 | — |
| block_63 | BlockNode | B63 | 0x8010f0 | — |
| block_64 | BlockNode | B64 | 0x801154 | — |
| block_65 | BlockNode | B65 | 0x801158 | — |
| block_66 | BlockNode | B66 | 0x80117c | — |
| block_67 | BlockNode | B67 | 0x801168 | — |
| block_68 | BlockNode | B68 | 0x801184 | — |
| block_69 | BlockNode | B69 | 0x801174 | — |
| block_70 | BlockNode | B70 | 0x8011a0 | — |
| block_71 | BlockNode | B71 | 0x8011b0 | — |
| block_72 | BlockNode | B72 | 0x8011b4 | — |
| block_73 | BlockNode | B73 | 0x8011c4 | — |
| block_74 | BlockNode | B74 | 0x8011d0 | — |
| block_75 | BlockNode | B75 | 0x8011f0 | — |
| block_76 | BlockNode | B76 | 0x8011f4 | — |
| block_77 | BlockNode | B77 | 0x801200 | — |
| block_78 | BlockNode | B78 | 0x801268 | — |
| block_79 | BlockNode | B79 | 0x8012a0 | — |
| block_80 | BlockNode | B80 | 0x801238 | — |
| block_81 | BlockNode | B81 | 0x80126c | — |
| block_82 | BlockNode | B82 | 0x80127c | — |
| block_83 | BlockNode | B83 | 0x8012a8 | — |
| block_84 | BlockNode | B84 | 0x8012c0 | — |
| block_85 | BlockNode | B85 | 0x801294 | — |
| block_86 | BlockNode | B86 | 0x8012c8 | — |
| block_87 | BlockNode | B87 | 0x8012d0 | — |
| block_88 | BlockNode | B88 | 0x8012e0 | — |
| block_89 | BlockNode | B89 | 0x8012ec | — |
| block_90 | BlockNode | B90 | 0x8012f0 | — |
| block_91 | BlockNode | B91 | 0x801308 | — |
| block_92 | BlockNode | B92 | 0x801310 | — |
| block_93 | BlockNode | B93 | 0x801314 | — |
| block_94 | BlockNode | B94 | 0x801328 | — |
| block_95 | BlockNode | B95 | 0x801334 | — |
| block_96 | BlockNode | B96 | 0x801340 | — |
| block_97 | BlockNode | B97 | 0x801374 | — |
| block_98 | BlockNode | B98 | 0x80144c | — |
| block_99 | BlockNode | B99 | 0x800eac | — |
| block_100 | BlockNode | B100 | 0x80137c | — |
| block_101 | BlockNode | B101 | 0x8013b0 | — |
| block_102 | BlockNode | B102 | 0x8013d8 | — |
| block_103 | BlockNode | B103 | 0x8013ec | — |
| block_104 | BlockNode | B104 | 0x8013ec | — |
| block_105 | BlockNode | B105 | 0x80148c | — |
| block_106 | BlockNode | B106 | 0x801350 | — |
| block_107 | BlockNode | B107 | 0x801354 | — |
| block_108 | BlockNode | B108 | 0x80140c | — |
| block_109 | BlockNode | B109 | 0x80136c | — |
| block_110 | BlockNode | B110 | 0x801424 | — |
| block_111 | BlockNode | B111 | 0x801428 | — |
| block_112 | BlockNode | B112 | 0x8010f4 | — |
| block_113 | BlockNode | B113 | 0x801430 | — |
| block_114 | BlockNode | B114 | 0x80143c | — |
| block_115 | BlockNode | B115 | 0x801444 | — |
| block_116 | BlockNode | B116 | 0x800eac | — |
| stmt_0 | StmtNode | assignment | 0x800c94 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x800c94 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x800c94 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x800c98 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_8 | StmtNode | load | 0x800c9c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x800c9c | 5 |
| expr_11 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x800cbc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x800cbc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x800cbc | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (unique, 0x10000919, 8), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x800cbc | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (unique, 0x10000921, 8), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x800cbc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x800cbc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x800cbc | 12 |
| expr_25 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x800cbc | 13 |
| expr_27 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x800cbc | 14 |
| expr_29 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x800cbc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x800cbc | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x800cbc | 17 |
| expr_35 | ExprNode | (unique, 0x10000919, 8) (unique, 0x10000984, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800cbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000921, 8) (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x800cbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000984, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x800cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x800cc4 | 21 |
| expr_43 | ExprNode | None (ram, 0x800d58, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x800cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x800cc8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x800ccc | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000098c, 1), (const, 0x7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x800ccc | 25 |
| expr_51 | ExprNode | (unique, 0x1000098c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x800cd0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x800cd4 | 27 |
| expr_55 | ExprNode | None (ram, 0x800d58, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x800cd8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x800cd8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x800ce4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x1000098d, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x800ce4 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x800ce4 | 32 |
| expr_65 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x800ce4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x800ce4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x800ce4 | 35 |
| expr_71 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x800ce4 | 36 |
| expr_73 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x800ce4 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x800ce4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x800ce4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x800ce4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000098d, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | call | 0x800cf0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x800cf0 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x800cf0 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x800cf0 | 44 |
| expr_89 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x800cf0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x800cf0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x800cf0 | 47 |
| expr_95 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x800cf0 | 48 |
| expr_97 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x800cf0 | 49 |
| expr_99 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x800cf0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x800cf0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x800cfc | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x800cfc | 53 |
| expr_107 | ExprNode | None (ram, 0x800d60, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x800cfc | 54 |
| expr_109 | ExprNode | (unique, 0x10000909, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x800cfc | 55 |
| expr_111 | ExprNode | (unique, 0x10000941, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | load | 0x800d00 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x800d00 | 57 |
| expr_115 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x800d00 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x800d00 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x800d00 | 60 |
| expr_121 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000941, 8), (register, 0x40e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x800d00 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x800d00 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x800d00 | 63 |
| expr_127 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x800d00 | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x800d00 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x800d00 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x800d00 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x800d00 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x800d00 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a6, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x800d04 | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x800d04 | 71 |
| expr_143 | ExprNode | None (ram, 0x800d20, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | call | 0x800d0c | 72 |
| expr_145 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000995, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x800d0c | 73 |
| expr_147 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x800d0c | 74 |
| expr_149 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x800d0c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x800d0c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x800d0c | 77 |
| expr_155 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x6f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x800d0c | 78 |
| expr_157 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x800d0c | 79 |
| expr_159 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x6f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x800d0c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x800d0c | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x800d0c | 82 |
| expr_165 | ExprNode | (unique, 0x10000995, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x800d10 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x800d10 | 84 |
| expr_169 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x800d10 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b6, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x800d14 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x800d14 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x800d18 | 88 |
| expr_177 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x800d18 | 89 |
| expr_179 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x7a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x800d18 | 90 |
| expr_181 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x7a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x800d18 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x800d18 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x800d18 | 93 |
| expr_187 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x7a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x800d18 | 94 |
| expr_189 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x800d18 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x7a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x800d18 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x800d18 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7a, 4) | — | — |
| stmt_196 | StmtNode | load | 0x800d1c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x800d1c | 99 |
| expr_199 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x800d1c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x800d20 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x800d20 | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x800d20 | 103 |
| expr_207 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x800d20 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x800d20 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x800d20 | 106 |
| expr_213 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x800d20 | 107 |
| expr_215 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x800d20 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x800d20 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x800d20 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x800d20 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x800d24 | 112 |
| expr_225 | ExprNode | (unique, 0x1000099d, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x800d24 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000099d, 8) | — | — |
| stmt_228 | StmtNode | call | 0x800d28 | 114 |
| expr_229 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_230 | StmtNode | assignment | 0x800d28 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x800d28 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x8c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x800d28 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x8c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x800d28 | 118 |
| expr_237 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x8c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x800d28 | 119 |
| expr_239 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x8c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x800d28 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x800d28 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x800d28 | 122 |
| expr_245 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x8c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x800d28 | 123 |
| expr_247 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x800d28 | 124 |
| expr_249 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x8c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x800d28 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x800d28 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x800d28 | 127 |
| expr_255 | ExprNode | (unique, 0x100009a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x800d2c | 128 |
| expr_257 | ExprNode | (unique, 0x100009ad, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x800d2c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009ad, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x800d30 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | load | 0x800d38 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x800d38 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x800d3c | 133 |
| expr_267 | ExprNode | (unique, 0x1000068e, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x800d3c | 134 |
| expr_269 | ExprNode | None (ram, 0x800dc4, 1), (unique, 0x1000068e, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x800d3c | 135 |
| expr_271 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x800d3c | 136 |
| expr_273 | ExprNode | (unique, 0x10000686, 8) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x800d3c | 137 |
| expr_275 | ExprNode | (unique, 0x1000068f, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x800d3c | 138 |
| expr_277 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000096c, 8), (unique, 0x10000974, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x800d3c | 139 |
| expr_279 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x1000097c, 8), (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x800d3c | 140 |
| expr_281 | ExprNode | (unique, 0x100006a3, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x800d3c | 141 |
| expr_283 | ExprNode | (unique, 0x100006ab, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x800d3c | 142 |
| expr_285 | ExprNode | (unique, 0x100006b3, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x800d3c | 143 |
| expr_287 | ExprNode | (unique, 0x100006bb, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x800d3c | 144 |
| expr_289 | ExprNode | (unique, 0x100006c3, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x800d3c | 145 |
| expr_291 | ExprNode | (unique, 0x100006cb, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x800d3c | 146 |
| expr_293 | ExprNode | (unique, 0x100006cc, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x800d3c | 147 |
| expr_295 | ExprNode | (unique, 0x100006cd, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x800d3c | 148 |
| expr_297 | ExprNode | (unique, 0x100006cf, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x800d3c | 149 |
| expr_299 | ExprNode | (unique, 0x100006d3, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x800d3c | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x800d3c | 151 |
| expr_303 | ExprNode | (unique, 0x10000964, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x800d3c | 152 |
| expr_305 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x10000964, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x800d3c | 153 |
| expr_307 | ExprNode | (unique, 0x1000097c, 8) (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | load | 0x800d40 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x800d40 | 155 |
| expr_311 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x800d40 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x800d44 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x800d44 | 158 |
| expr_317 | ExprNode | None (ram, 0x800d6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | load | 0x800d48 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_320 | StmtNode | load | 0x800d48 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x800d48 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x800d48 | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x800d4c | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | call | 0x800d50 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x800d50 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 8) (unique, 0x100006a3, 8), (const, 0xb5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x800d50 | 166 |
| expr_333 | ExprNode | (register, 0x4018, 8) (unique, 0x100006ab, 8), (const, 0xb5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x800d50 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x100006c3, 8), (const, 0xb5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x800d50 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000068f, 4), (const, 0xb5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x800d50 | 169 |
| expr_339 | ExprNode | (ram, 0xa76930, 1) (unique, 0x100006cb, 1), (const, 0xb5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x800d50 | 170 |
| expr_341 | ExprNode | (ram, 0xcba92f, 1) (unique, 0x100006cc, 1), (const, 0xb5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x800d50 | 171 |
| expr_343 | ExprNode | (ram, 0xcbb0dc, 2) (unique, 0x100006cd, 2), (const, 0xb5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x800d50 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100006cf, 4), (const, 0xb5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x800d50 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x100006d3, 1), (const, 0xb5, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x800d54 | 174 |
| expr_349 | ExprNode | None (ram, 0x800d70, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x800d58 | 175 |
| expr_351 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x800d5c | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x800d5c | 177 |
| expr_355 | ExprNode | None (ram, 0x800d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x800d5c | 178 |
| expr_357 | ExprNode | (unique, 0x10000911, 8) (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | load | 0x800d60 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x800d60 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x800d60 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (unique, 0x10000909, 8), (unique, 0x10000911, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x800d60 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x800d60 | 183 |
| expr_367 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x800d60 | 184 |
| expr_369 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000941, 8), (register, 0x40e0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x800d60 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x800d60 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x800d60 | 187 |
| expr_375 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x800d60 | 188 |
| expr_377 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x800d60 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x800d60 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800c94 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 1 | 0x800c94 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x800c94 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x800c98 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f19999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f19999a, 4) | inferred |
| 4 | 0x800c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 5 | 0x800c9c | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x800cbc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 7 | 0x800cbc | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x45, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x45, 4) | inferred |
| 8 | 0x800cbc | (register, 0x4010, 8) = indirect((unique, 0x10000919, 8), (const, 0x45, 4)) | (register, 0x4010, 8) | (unique, 0x10000919, 8), (const, 0x45, 4) | inferred |
| 9 | 0x800cbc | (register, 0x4018, 8) = indirect((unique, 0x10000921, 8), (const, 0x45, 4)) | (register, 0x4018, 8) | (unique, 0x10000921, 8), (const, 0x45, 4) | inferred |
| 10 | 0x800cbc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x45, 4) | inferred |
| 11 | 0x800cbc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | inferred |
| 12 | 0x800cbc | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x45, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x45, 4) | inferred |
| 13 | 0x800cbc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x45, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x45, 4) | inferred |
| 14 | 0x800cbc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x45, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x45, 4) | inferred |
| 15 | 0x800cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 16 | 0x800cbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45, 4) | inferred |
| 17 | 0x800cbc | (unique, 0x10000919, 8) = copy((unique, 0x10000984, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000984, 8) | inferred |
| 18 | 0x800cbc | (unique, 0x10000921, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000921, 8) | (register, 0x4018, 8) | inferred |
| 19 | 0x800cbc | (unique, 0x10000984, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000984, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x800cc4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x800cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x800d58, 1) |  | (ram, 0x800d58, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x800cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x800cc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 24 | 0x800ccc | (unique, 0x24300, 1) = int_and((unique, 0x1000098c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000098c, 1), (const, 0x7, 1) | inferred |
| 25 | 0x800ccc | (unique, 0x1000098c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000098c, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x800cd0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 27 | 0x800cd4 | if ((register, 0x108, 1)) goto (ram, 0x800d58, 1) |  | (ram, 0x800d58, 1), (register, 0x108, 1) | inferred |
| 28 | 0x800cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 29 | 0x800cd8 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x800ce4 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x1000098d, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x1000098d, 8), (unique, 0x48f00, 4) | inferred |
| 31 | 0x800ce4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x60, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x60, 4) | inferred |
| 32 | 0x800ce4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x60, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x60, 4) | inferred |
| 33 | 0x800ce4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x60, 4) | inferred |
| 34 | 0x800ce4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x60, 4) | inferred |
| 35 | 0x800ce4 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x60, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x60, 4) | inferred |
| 36 | 0x800ce4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x60, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x60, 4) | inferred |
| 37 | 0x800ce4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x60, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x60, 4) | inferred |
| 38 | 0x800ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 39 | 0x800ce4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x60, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x60, 4) | inferred |
| 40 | 0x800ce4 | (unique, 0x1000098d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000098d, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x800cf0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 42 | 0x800cf0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x64, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x64, 4) | inferred |
| 43 | 0x800cf0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x64, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x64, 4) | inferred |
| 44 | 0x800cf0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x64, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x64, 4) | inferred |
| 45 | 0x800cf0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | inferred |
| 46 | 0x800cf0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x64, 4) | inferred |
| 47 | 0x800cf0 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x64, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x64, 4) | inferred |
| 48 | 0x800cf0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x64, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x64, 4) | inferred |
| 49 | 0x800cf0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x64, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x64, 4) | inferred |
| 50 | 0x800cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 51 | 0x800cf0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x64, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x64, 4) | inferred |
| 52 | 0x800cfc | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x800cfc | if ((unique, 0x31400, 1)) goto (ram, 0x800d60, 1) |  | (ram, 0x800d60, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x800cfc | (unique, 0x10000909, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000909, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x800cfc | (unique, 0x10000941, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000941, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x800d00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x800d00 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 58 | 0x800d00 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 59 | 0x800d00 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x800d00 | (register, 0x40e0, 8) = phi((unique, 0x10000941, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x10000941, 8), (register, 0x40e0, 8) | inferred |
| 61 | 0x800d00 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x800d00 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 63 | 0x800d00 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 64 | 0x800d00 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 65 | 0x800d00 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 66 | 0x800d00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x800d00 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 68 | 0x800d00 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x800d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a6, 8), (const, 0x18, 8) | inferred |
| 70 | 0x800d04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x800d04 | if ((unique, 0x31400, 1)) goto (ram, 0x800d20, 1) |  | (ram, 0x800d20, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x800d0c | (ram, 0x325610, 8)((unique, 0x10000995, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000995, 8) | inferred |
| 73 | 0x800d0c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x6f, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x6f, 4) | inferred |
| 74 | 0x800d0c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x6f, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x6f, 4) | inferred |
| 75 | 0x800d0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | inferred |
| 76 | 0x800d0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6f, 4) | inferred |
| 77 | 0x800d0c | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x6f, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x6f, 4) | inferred |
| 78 | 0x800d0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f, 4) | inferred |
| 79 | 0x800d0c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x6f, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x6f, 4) | inferred |
| 80 | 0x800d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 81 | 0x800d0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 82 | 0x800d0c | (unique, 0x10000995, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000995, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 83 | 0x800d10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x800d10 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x800d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x18, 8) | inferred |
| 86 | 0x800d14 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x800d14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 88 | 0x800d18 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x800d18 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x7a, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x7a, 4) | inferred |
| 90 | 0x800d18 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x7a, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x7a, 4) | inferred |
| 91 | 0x800d18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7a, 4) | inferred |
| 92 | 0x800d18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7a, 4) | inferred |
| 93 | 0x800d18 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x7a, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x7a, 4) | inferred |
| 94 | 0x800d18 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a, 4) | inferred |
| 95 | 0x800d18 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x7a, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x7a, 4) | inferred |
| 96 | 0x800d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 97 | 0x800d18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7a, 4) | inferred |
| 98 | 0x800d1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x800d1c | (unique, 0x100002d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x800d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8), (const, 0x18, 8) | inferred |
| 101 | 0x800d20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x800d20 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 103 | 0x800d20 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 104 | 0x800d20 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 105 | 0x800d20 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 106 | 0x800d20 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 107 | 0x800d20 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 108 | 0x800d20 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 109 | 0x800d20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 110 | 0x800d20 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 111 | 0x800d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 112 | 0x800d24 | (unique, 0x1000099d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000099d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 113 | 0x800d24 | (unique, 0x23700, 8) = cast((unique, 0x1000099d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000099d, 8) | inferred |
| 114 | 0x800d28 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009a5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009a5, 8) | inferred |
| 115 | 0x800d28 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 116 | 0x800d28 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x8c, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x8c, 4) | inferred |
| 117 | 0x800d28 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x8c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x8c, 4) | inferred |
| 118 | 0x800d28 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x8c, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x8c, 4) | inferred |
| 119 | 0x800d28 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x8c, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x8c, 4) | inferred |
| 120 | 0x800d28 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | inferred |
| 121 | 0x800d28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | inferred |
| 122 | 0x800d28 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x8c, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x8c, 4) | inferred |
| 123 | 0x800d28 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8c, 4) | inferred |
| 124 | 0x800d28 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c, 4) | inferred |
| 125 | 0x800d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 126 | 0x800d28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8c, 4) | inferred |
| 127 | 0x800d28 | (unique, 0x100009a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009a5, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x800d2c | (unique, 0x100009ad, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100009ad, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 129 | 0x800d2c | (unique, 0x23700, 8) = cast((unique, 0x100009ad, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ad, 8) | inferred |
| 130 | 0x800d30 | (stack, 0xffffffffffffff80, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 131 | 0x800d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x800d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 133 | 0x800d3c | (unique, 0x1000068e, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000068e, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x800d3c | if ((unique, 0x1000068e, 1)) goto (ram, 0x800dc4, 1) |  | (ram, 0x800dc4, 1), (unique, 0x1000068e, 1) | inferred |
| 135 | 0x800d3c | (unique, 0x1000067e, 8) = phi((unique, 0x23700, 8), (register, 0x4018, 8)) | (unique, 0x1000067e, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 136 | 0x800d3c | (unique, 0x10000686, 8) = phi((unique, 0x23700, 8), (register, 0x4010, 8)) | (unique, 0x10000686, 8) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 137 | 0x800d3c | (unique, 0x1000068f, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x1000068f, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 138 | 0x800d3c | (unique, 0x10000693, 8) = phi((unique, 0x1000096c, 8), (unique, 0x10000974, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000096c, 8), (unique, 0x10000974, 8) | inferred |
| 139 | 0x800d3c | (unique, 0x1000069b, 8) = phi((unique, 0x1000097c, 8), (register, 0x4008, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000097c, 8), (register, 0x4008, 8) | inferred |
| 140 | 0x800d3c | (unique, 0x100006a3, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (unique, 0x100006a3, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 141 | 0x800d3c | (unique, 0x100006ab, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (unique, 0x100006ab, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 142 | 0x800d3c | (unique, 0x100006b3, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x100006b3, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x800d3c | (unique, 0x100006bb, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (unique, 0x100006bb, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 144 | 0x800d3c | (unique, 0x100006c3, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100006c3, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 145 | 0x800d3c | (unique, 0x100006cb, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (unique, 0x100006cb, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 146 | 0x800d3c | (unique, 0x100006cc, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x100006cc, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 147 | 0x800d3c | (unique, 0x100006cd, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (unique, 0x100006cd, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 148 | 0x800d3c | (unique, 0x100006cf, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100006cf, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 149 | 0x800d3c | (unique, 0x100006d3, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x100006d3, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 150 | 0x800d3c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 151 | 0x800d3c | (unique, 0x10000964, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000964, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x800d3c | (unique, 0x1000096c, 8) = copy((unique, 0x10000964, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8) | inferred |
| 153 | 0x800d3c | (unique, 0x1000097c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000097c, 8) | (register, 0x4008, 8) | inferred |
| 154 | 0x800d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x800d40 | (unique, 0x10000306, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x800d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x18, 8) | inferred |
| 157 | 0x800d44 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x800d44 | if ((unique, 0x31600, 1)) goto (ram, 0x800d6c, 1) |  | (ram, 0x800d6c, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x800d48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 160 | 0x800d48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 161 | 0x800d48 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 162 | 0x800d48 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 163 | 0x800d4c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 164 | 0x800d50 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x800d50 | (register, 0x4010, 8) = indirect((unique, 0x100006a3, 8), (const, 0xb5, 4)) | (register, 0x4010, 8) | (unique, 0x100006a3, 8), (const, 0xb5, 4) | inferred |
| 166 | 0x800d50 | (register, 0x4018, 8) = indirect((unique, 0x100006ab, 8), (const, 0xb5, 4)) | (register, 0x4018, 8) | (unique, 0x100006ab, 8), (const, 0xb5, 4) | inferred |
| 167 | 0x800d50 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100006c3, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100006c3, 8), (const, 0xb5, 4) | inferred |
| 168 | 0x800d50 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000068f, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000068f, 4), (const, 0xb5, 4) | inferred |
| 169 | 0x800d50 | (ram, 0xa76930, 1) = indirect((unique, 0x100006cb, 1), (const, 0xb5, 4)) | (ram, 0xa76930, 1) | (unique, 0x100006cb, 1), (const, 0xb5, 4) | inferred |
| 170 | 0x800d50 | (ram, 0xcba92f, 1) = indirect((unique, 0x100006cc, 1), (const, 0xb5, 4)) | (ram, 0xcba92f, 1) | (unique, 0x100006cc, 1), (const, 0xb5, 4) | inferred |
| 171 | 0x800d50 | (ram, 0xcbb0dc, 2) = indirect((unique, 0x100006cd, 2), (const, 0xb5, 4)) | (ram, 0xcbb0dc, 2) | (unique, 0x100006cd, 2), (const, 0xb5, 4) | inferred |
| 172 | 0x800d50 | (ram, 0xcdc558, 4) = indirect((unique, 0x100006cf, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100006cf, 4), (const, 0xb5, 4) | inferred |
| 173 | 0x800d50 | (ram, 0xcdcae8, 1) = indirect((unique, 0x100006d3, 1), (const, 0xb5, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x100006d3, 1), (const, 0xb5, 4) | inferred |
| 174 | 0x800d54 | branch((ram, 0x800d70, 1)) |  | (ram, 0x800d70, 1) | inferred |
| 175 | 0x800d58 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x800d5c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 177 | 0x800d5c | if ((unique, 0x31600, 1)) goto (ram, 0x800d00, 1) |  | (ram, 0x800d00, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x800d5c | (unique, 0x10000911, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000911, 8) | (register, 0x4008, 8) | inferred |
| 179 | 0x800d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x800d60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x800d60 | (register, 0x4008, 8) = phi((unique, 0x10000909, 8), (unique, 0x10000911, 8)) | (register, 0x4008, 8) | (unique, 0x10000909, 8), (unique, 0x10000911, 8) | inferred |
| 182 | 0x800d60 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 183 | 0x800d60 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 184 | 0x800d60 | (register, 0x40e0, 8) = phi((unique, 0x10000941, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x10000941, 8), (register, 0x40e0, 8) | inferred |
| 185 | 0x800d60 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 186 | 0x800d60 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 187 | 0x800d60 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 188 | 0x800d60 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 189 | 0x800d60 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 190 | 0x800d60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 191 | 0x800d60 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 192 | 0x800d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 193 | 0x800d64 | (unique, 0x10000974, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000974, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x800d6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x800d6c | (unique, 0x1000032e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x800d6c | (unique, 0x10000700, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0x10000700, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 197 | 0x800d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000700, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000700, 8), (const, 0xc, 8) | inferred |
| 198 | 0x800d70 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x100006a3, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x100006a3, 8) | inferred |
| 199 | 0x800d70 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x100006ab, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x100006ab, 8) | inferred |
| 200 | 0x800d70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x800d70 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (unique, 0x100006c3, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x100006c3, 8) | inferred |
| 202 | 0x800d70 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x1000068f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x1000068f, 4) | inferred |
| 203 | 0x800d70 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (unique, 0x100006cb, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (unique, 0x100006cb, 1) | inferred |
| 204 | 0x800d70 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (unique, 0x100006cc, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (unique, 0x100006cc, 1) | inferred |
| 205 | 0x800d70 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (unique, 0x100006cd, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (unique, 0x100006cd, 2) | inferred |
| 206 | 0x800d70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100006cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100006cf, 4) | inferred |
| 207 | 0x800d70 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (unique, 0x100006d3, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (unique, 0x100006d3, 1) | inferred |
| 208 | 0x800d88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 209 | 0x800d8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 210 | 0x800d90 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa0c, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa0c, 4) | inferred |
| 211 | 0x800d98 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 212 | 0x800d98 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xdf, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xdf, 4) | inferred |
| 213 | 0x800d98 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xdf, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xdf, 4) | inferred |
| 214 | 0x800d98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdf, 4) | inferred |
| 215 | 0x800d98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdf, 4) | inferred |
| 216 | 0x800d98 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xdf, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xdf, 4) | inferred |
| 217 | 0x800d98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdf, 4) | inferred |
| 218 | 0x800d98 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xdf, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xdf, 4) | inferred |
| 219 | 0x800d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 220 | 0x800d98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 221 | 0x800da0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000815, 8) | exact |
| 222 | 0x800da0 | (unique, 0x100009bd, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100009b5, 8), (const, 0x0, 8) | inferred |
| 223 | 0x800da0 | (unique, 0x10000815, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 224 | 0x800da0 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 4)) | (unique, 0x100009b5, 8) | (unique, 0x10000686, 8), (const, 0x0, 4) | inferred |
| 225 | 0x800da0 | (unique, 0x1000033e, 8) = cast((unique, 0x100009bd, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100009bd, 8) | inferred |
| 226 | 0x800da8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 227 | 0x800da8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 228 | 0x800dac | *((unique, 0x1000081d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081d, 8), (register, 0x5000, 4) | exact |
| 229 | 0x800dac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf0, 4) | inferred |
| 230 | 0x800dac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf0, 4) | inferred |
| 231 | 0x800dac | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100009c5, 8), (const, 0x0, 8) | inferred |
| 232 | 0x800dac | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 233 | 0x800dac | (unique, 0x100009c5, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 4)) | (unique, 0x100009c5, 8) | (unique, 0x10000686, 8), (const, 0x0, 4) | inferred |
| 234 | 0x800dac | (unique, 0x10000346, 8) = cast((unique, 0x100009cd, 8)) | (unique, 0x10000346, 8) | (unique, 0x100009cd, 8) | inferred |
| 235 | 0x800db4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 236 | 0x800db4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xf5, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xf5, 4) | inferred |
| 237 | 0x800db4 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xf5, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xf5, 4) | inferred |
| 238 | 0x800db4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xf5, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xf5, 4) | inferred |
| 239 | 0x800db4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xf5, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xf5, 4) | inferred |
| 240 | 0x800db4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf5, 4) | inferred |
| 241 | 0x800db4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf5, 4) | inferred |
| 242 | 0x800db4 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xf5, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xf5, 4) | inferred |
| 243 | 0x800db4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf5, 4) | inferred |
| 244 | 0x800db4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xf5, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xf5, 4) | inferred |
| 245 | 0x800db4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 246 | 0x800db4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 247 | 0x800db8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 248 | 0x800db8 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x4, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100009d5, 8), (const, 0x4, 8) | inferred |
| 249 | 0x800db8 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 4)) | (unique, 0x100009d5, 8) | (unique, 0x10000686, 8), (const, 0x0, 4) | inferred |
| 250 | 0x800dbc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 251 | 0x800dbc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x800dc0 | *((unique, 0x1000035e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (register, 0x5000, 4) | exact |
| 253 | 0x800dc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xff, 4) | inferred |
| 254 | 0x800dc0 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0x4, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100009dd, 8), (const, 0x4, 8) | inferred |
| 255 | 0x800dc0 | (unique, 0x100008f1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100008f1, 8) | (register, 0x4000, 8) | inferred |
| 256 | 0x800dc0 | (unique, 0x10000901, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000901, 8) | (register, 0x4008, 8) | inferred |
| 257 | 0x800dc0 | (unique, 0x100009dd, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 4)) | (unique, 0x100009dd, 8) | (unique, 0x10000686, 8), (const, 0x0, 4) | inferred |
| 258 | 0x800dc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x800dc4 | (register, 0x4000, 8) = phi((unique, 0x10000693, 8), (unique, 0x100008f1, 8)) | (register, 0x4000, 8) | (unique, 0x10000693, 8), (unique, 0x100008f1, 8) | inferred |
| 260 | 0x800dc4 | (register, 0x4008, 8) = phi((unique, 0x1000069b, 8), (unique, 0x10000901, 8)) | (register, 0x4008, 8) | (unique, 0x1000069b, 8), (unique, 0x10000901, 8) | inferred |
| 261 | 0x800dc4 | (register, 0x4010, 8) = phi((unique, 0x100006a3, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x100006a3, 8), (register, 0x4010, 8) | inferred |
| 262 | 0x800dc4 | (register, 0x4018, 8) = phi((unique, 0x100006ab, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x100006ab, 8), (register, 0x4018, 8) | inferred |
| 263 | 0x800dc4 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100006c3, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100006c3, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 264 | 0x800dc4 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000068f, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000068f, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 265 | 0x800dc4 | (ram, 0xa76930, 1) = phi((unique, 0x100006cb, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (unique, 0x100006cb, 1), (ram, 0xa76930, 1) | inferred |
| 266 | 0x800dc4 | (ram, 0xcba92f, 1) = phi((unique, 0x100006cc, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (unique, 0x100006cc, 1), (ram, 0xcba92f, 1) | inferred |
| 267 | 0x800dc4 | (ram, 0xcbb0dc, 2) = phi((unique, 0x100006cd, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (unique, 0x100006cd, 2), (ram, 0xcbb0dc, 2) | inferred |
| 268 | 0x800dc4 | (ram, 0xcdc558, 4) = phi((unique, 0x100006cf, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100006cf, 4), (ram, 0xcdc558, 4) | inferred |
| 269 | 0x800dc4 | (ram, 0xcdcae8, 1) = phi((unique, 0x100006d3, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x100006d3, 1), (ram, 0xcdcae8, 1) | inferred |
| 270 | 0x800dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 271 | 0x800dcc | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 272 | 0x800dcc | if ((unique, 0x1d00, 1)) goto (ram, 0x800ea8, 1) |  | (ram, 0x800ea8, 1), (unique, 0x1d00, 1) | inferred |
| 273 | 0x800dd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x800dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 275 | 0x800dd8 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 276 | 0x800dd8 | if ((unique, 0x2800, 1)) goto (ram, 0x800e08, 1) |  | (ram, 0x800e08, 1), (unique, 0x2800, 1) | inferred |
| 277 | 0x800ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x800ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 279 | 0x800de4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 280 | 0x800de4 | if ((unique, 0x2400, 1)) goto (ram, 0x800ea8, 1) |  | (ram, 0x800ea8, 1), (unique, 0x2400, 1) | inferred |
| 281 | 0x800de8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 282 | 0x800de8 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x800df0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 284 | 0x800df0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x135, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x135, 4) | inferred |
| 285 | 0x800df0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x135, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x135, 4) | inferred |
| 286 | 0x800df0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x135, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x135, 4) | inferred |
| 287 | 0x800df0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x135, 4) | inferred |
| 288 | 0x800df0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x135, 4) | inferred |
| 289 | 0x800df0 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x135, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x135, 4) | inferred |
| 290 | 0x800df0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x135, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x135, 4) | inferred |
| 291 | 0x800df0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x135, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x135, 4) | inferred |
| 292 | 0x800df0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 293 | 0x800df0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x135, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x135, 4) | inferred |
| 294 | 0x800df4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 295 | 0x800df4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 296 | 0x800df8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x800df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 298 | 0x800dfc | (register, 0x105, 1) = int_lessequal((unique, 0x100009e5, 4), (unique, 0x100009e9, 4)) | (register, 0x105, 1) | (unique, 0x100009e5, 4), (unique, 0x100009e9, 4) | inferred |
| 299 | 0x800dfc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 300 | 0x800dfc | (unique, 0x100009e5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100009e5, 4) | (register, 0x4040, 4) | inferred |
| 301 | 0x800dfc | (unique, 0x100009e9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100009e9, 4) | (unique, 0x48f00, 4) | inferred |
| 302 | 0x800e00 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 303 | 0x800e00 | (unique, 0x3b200, 4) = phi((unique, 0x100008c9, 4), (unique, 0x100008cd, 4)) | (unique, 0x3b200, 4) | (unique, 0x100008c9, 4), (unique, 0x100008cd, 4) | inferred |
| 304 | 0x800e00 | (unique, 0x100008c9, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100008c9, 4) | (unique, 0x48f00, 4) | inferred |
| 305 | 0x800e00 | (unique, 0x100008cd, 4) = copy((register, 0x4040, 4)) | (unique, 0x100008cd, 4) | (register, 0x4040, 4) | inferred |
| 306 | 0x800e04 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 307 | 0x800e04 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x14b, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x14b, 4) | inferred |
| 308 | 0x800e04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14b, 4) | inferred |
| 309 | 0x800e04 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x14b, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x14b, 4) | inferred |
| 310 | 0x800e04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 311 | 0x800e04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 312 | 0x800e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 313 | 0x800e04 | (unique, 0x100008f9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100008f9, 8) | (register, 0x4008, 8) | inferred |
| 314 | 0x800e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 315 | 0x800e08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 316 | 0x800e08 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100008f9, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100008f9, 8) | inferred |
| 317 | 0x800e08 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 318 | 0x800e08 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 319 | 0x800e08 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 320 | 0x800e08 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 321 | 0x800e08 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 322 | 0x800e08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 323 | 0x800e08 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 324 | 0x800e08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 325 | 0x800e08 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 326 | 0x800e08 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x800e0c | (unique, 0x10000255, 1) = copy((const, 0x1, 1)) | (unique, 0x10000255, 1) | (const, 0x1, 1) | inferred |
| 328 | 0x800e2c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 329 | 0x800e30 | (unique, 0x31600, 1) = int_equal((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 330 | 0x800e30 | if ((unique, 0x31600, 1)) goto (ram, 0x800ed4, 1) |  | (ram, 0x800ed4, 1), (unique, 0x31600, 1) | inferred |
| 331 | 0x800e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a46, 8) | exact |
| 332 | 0x800e34 | (unique, 0xc000, 8) = ptradd((unique, 0x100006bb, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bb, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 333 | 0x800e34 | (unique, 0x100003b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x800e34 | (unique, 0x10000720, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 335 | 0x800e34 | (unique, 0x10000a46, 8) = cast((unique, 0x10000720, 8)) | (unique, 0x10000a46, 8) | (unique, 0x10000720, 8) | inferred |
| 336 | 0x800e38 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 337 | 0x800e38 | if ((unique, 0x31500, 1)) goto (ram, 0x800f94, 1) |  | (ram, 0x800f94, 1), (unique, 0x31500, 1) | inferred |
| 338 | 0x800e64 | (ram, 0x801494, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000686, 8), (unique, 0x1000067e, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x801494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 339 | 0x800e64 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x51a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x51a, 4) | inferred |
| 340 | 0x800e64 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x51a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x51a, 4) | inferred |
| 341 | 0x800e64 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x51a, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x51a, 4) | inferred |
| 342 | 0x800e64 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51a, 4) | inferred |
| 343 | 0x800e64 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x51a, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x51a, 4) | inferred |
| 344 | 0x800e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51a, 4) | inferred |
| 345 | 0x800e64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x51a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x51a, 4) | inferred |
| 346 | 0x800e68 | (unique, 0x10000869, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000869, 8) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 347 | 0x800e68 | (unique, 0x100003be, 8) = ptradd((unique, 0x100006bb, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100003be, 8) | (unique, 0x100006bb, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 348 | 0x800e68 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x40, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x40, 8) | inferred |
| 349 | 0x800e6c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000217, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000217, 1), (const, 0x0, 8) | inferred |
| 350 | 0x800e6c | if ((unique, 0x30c00, 1)) goto (ram, 0x800ea0, 1) |  | (ram, 0x800ea0, 1), (unique, 0x30c00, 1) | inferred |
| 351 | 0x800e6c | (unique, 0x10000217, 1) = int_and((unique, 0x10000a4e, 8), (const, 0x10000000000, 8)) | (unique, 0x10000217, 1) | (unique, 0x10000a4e, 8), (const, 0x10000000000, 8) | inferred |
| 352 | 0x800e6c | (unique, 0x10000a4e, 8) = cast((unique, 0x10000869, 8)) | (unique, 0x10000a4e, 8) | (unique, 0x10000869, 8) | inferred |
| 353 | 0x800e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a56, 8) | exact |
| 354 | 0x800e70 | (unique, 0x100003d6, 8) = ptradd((unique, 0x100006bb, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100006bb, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 355 | 0x800e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d6, 8), (const, 0x58, 8) | inferred |
| 356 | 0x800e70 | (unique, 0x10000a56, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a56, 8) | (unique, 0xc200, 8) | inferred |
| 357 | 0x800e74 | (unique, 0x10000a5e, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000a5e, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 358 | 0x800e74 | (unique, 0x23700, 8) = cast((unique, 0x10000a5e, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a5e, 8) | inferred |
| 359 | 0x800e78 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 360 | 0x800e78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x52d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x52d, 4) | inferred |
| 361 | 0x800e78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x52d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x52d, 4) | inferred |
| 362 | 0x800e78 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x52d, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x52d, 4) | inferred |
| 363 | 0x800e78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x52d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x52d, 4) | inferred |
| 364 | 0x800e78 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x52d, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x52d, 4) | inferred |
| 365 | 0x800e78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52d, 4) | inferred |
| 366 | 0x800e78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x52d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x52d, 4) | inferred |
| 367 | 0x800e7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x800e7c | if ((unique, 0x31600, 1)) goto (ram, 0x801154, 1) |  | (ram, 0x801154, 1), (unique, 0x31600, 1) | inferred |
| 369 | 0x800e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a66, 8) | exact |
| 370 | 0x800e80 | (unique, 0x100003e6, 8) = ptradd((unique, 0x100006bb, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100006bb, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 371 | 0x800e80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e6, 8), (const, 0x58, 8) | inferred |
| 372 | 0x800e80 | (unique, 0x10000a66, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a66, 8) | (unique, 0xc200, 8) | inferred |
| 373 | 0x800e84 | (unique, 0x10000a6e, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000a6e, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 374 | 0x800e84 | (unique, 0x23700, 8) = cast((unique, 0x10000a6e, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a6e, 8) | inferred |
| 375 | 0x800e88 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x800e88 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x53a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x53a, 4) | inferred |
| 377 | 0x800e88 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x53a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x53a, 4) | inferred |
| 378 | 0x800e88 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x53a, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x53a, 4) | inferred |
| 379 | 0x800e88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x53a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x53a, 4) | inferred |
| 380 | 0x800e88 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x53a, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x53a, 4) | inferred |
| 381 | 0x800e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53a, 4) | inferred |
| 382 | 0x800e88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x53a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x53a, 4) | inferred |
| 383 | 0x800e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 384 | 0x800e8c | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x800e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x800e90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 387 | 0x800e94 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 388 | 0x800e94 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x541, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x541, 4) | inferred |
| 389 | 0x800e94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x541, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x541, 4) | inferred |
| 390 | 0x800e94 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x541, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x541, 4) | inferred |
| 391 | 0x800e94 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x541, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x541, 4) | inferred |
| 392 | 0x800e94 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x541, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x541, 4) | inferred |
| 393 | 0x800e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x541, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x541, 4) | inferred |
| 394 | 0x800e94 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x541, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x541, 4) | inferred |
| 395 | 0x800e98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 396 | 0x800e9c | if ((register, 0x108, 1)) goto (ram, 0x801154, 1) |  | (ram, 0x801154, 1), (register, 0x108, 1) | inferred |
| 397 | 0x800ea0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 398 | 0x800ea0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 399 | 0x800ea0 | (unique, 0x10000252, 1) = copy((const, 0x0, 1)) | (unique, 0x10000252, 1) | (const, 0x0, 1) | inferred |
| 400 | 0x800ea0 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 401 | 0x800ea0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 402 | 0x800ea0 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 403 | 0x800ea0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 404 | 0x800ea0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 405 | 0x800ea4 | branch((ram, 0x801158, 1)) |  | (ram, 0x801158, 1) | inferred |
| 406 | 0x800eac | (register, 0x4098, 1) = phi((unique, 0x10000961, 1), (unique, 0x10000961, 1), (unique, 0x10000963, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (unique, 0x10000961, 1), (unique, 0x10000961, 1), (unique, 0x100009... | inferred |
| 407 | 0x800eac | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0... | inferred |
| 408 | 0x800eac | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 409 | 0x800eac | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 410 | 0x800eac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 411 | 0x800eac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 412 | 0x800ed0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 413 | 0x800ed0 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 414 | 0x800ed0 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 415 | 0x800ed0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 416 | 0x800ed0 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 417 | 0x800ed0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 418 | 0x800ed0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 419 | 0x800ed0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 420 | 0x800ed0 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 421 | 0x800ed0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 422 | 0x800ed0 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 423 | 0x800ed0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 424 | 0x800ed0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 425 | 0x800ed0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 426 | 0x800ed0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 427 | 0x800ed0 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 428 | 0x800ed0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 429 | 0x800ed0 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 430 | 0x800ed0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 431 | 0x800ed0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 432 | 0x800ed0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 433 | 0x800ed0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 434 | 0x800ed0 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 435 | 0x800ed0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 436 | 0x800ed0 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 437 | 0x800ed0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 438 | 0x800ed0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 439 | 0x800ed0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 440 | 0x800ef8 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 441 | 0x800ef8 | (unique, 0x10000251, 1) = copy((const, 0x1, 1)) | (unique, 0x10000251, 1) | (const, 0x1, 1) | inferred |
| 442 | 0x800efc | (ram, 0x801494, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000686, 8), (unique, 0x1000067e, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x801494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 443 | 0x800efc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x586, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x586, 4) | inferred |
| 444 | 0x800efc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x586, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x586, 4) | inferred |
| 445 | 0x800efc | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x586, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x586, 4) | inferred |
| 446 | 0x800efc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x586, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x586, 4) | inferred |
| 447 | 0x800efc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x586, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x586, 4) | inferred |
| 448 | 0x800efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x586, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x586, 4) | inferred |
| 449 | 0x800efc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x586, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x586, 4) | inferred |
| 450 | 0x800f00 | branch((ram, 0x801158, 1)) |  | (ram, 0x801158, 1) | inferred |
| 451 | 0x800f04 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 452 | 0x800f04 | if ((unique, 0x31600, 1)) goto (ram, 0x801074, 1) |  | (ram, 0x801074, 1), (unique, 0x31600, 1) | inferred |
| 453 | 0x800f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x800f08 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 455 | 0x800f08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fe, 8), (const, 0x18, 8) | inferred |
| 456 | 0x800f0c | (unique, 0x1000040e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 457 | 0x800f0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 458 | 0x800f10 | (unique, 0x10000871, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 459 | 0x800f10 | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x4, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000871, 8), (const, 0x4, 8) | inferred |
| 460 | 0x800f10 | (unique, 0x10000881, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 461 | 0x800f10 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x8, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000881, 8), (const, 0x8, 8) | inferred |
| 462 | 0x800f10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000879, 8) | exact |
| 463 | 0x800f10 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000889, 8) | exact |
| 464 | 0x800f14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000748, 8) | exact |
| 465 | 0x800f14 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 466 | 0x800f14 | (unique, 0x10000748, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 467 | 0x800f18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 468 | 0x800f1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 469 | 0x800f20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 470 | 0x800f20 | (unique, 0x3b500, 8) = phi((unique, 0x100008e1, 8), (unique, 0x100008e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008e1, 8), (unique, 0x100008e9, 8) | inferred |
| 471 | 0x800f20 | (unique, 0x100008e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008e1, 8) | (unique, 0x23700, 8) | inferred |
| 472 | 0x800f20 | (unique, 0x100008e9, 8) = copy((unique, 0x10000a7e, 8)) | (unique, 0x100008e9, 8) | (unique, 0x10000a7e, 8) | inferred |
| 473 | 0x800f20 | (unique, 0x10000a7e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x23700, 8) | inferred |
| 474 | 0x800f24 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000a86, 8) | exact |
| 475 | 0x800f24 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 476 | 0x800f24 | (unique, 0x10000750, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 477 | 0x800f24 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000750, 8), (const, 0x4, 8) | inferred |
| 478 | 0x800f24 | (unique, 0x10000a86, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a86, 8) | (unique, 0xcb00, 8) | inferred |
| 479 | 0x800f28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000082d, 8) | exact |
| 480 | 0x800f28 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 481 | 0x800f28 | (unique, 0x10000760, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 482 | 0x800f28 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 483 | 0x800f34 | (register, 0x5040, 4) = float_sub((unique, 0x10000a8e, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x10000a8e, 4), (register, 0x5060, 4) | inferred |
| 484 | 0x800f34 | (register, 0x5044, 4) = float_sub((unique, 0x10000a9a, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (unique, 0x10000a9a, 4), (register, 0x5064, 4) | inferred |
| 485 | 0x800f34 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 486 | 0x800f34 | (register, 0x5064, 4) = subpiece((unique, 0x10000891, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000891, 8), (const, 0x0, 4) | inferred |
| 487 | 0x800f34 | (unique, 0x10000891, 8) = int_right((unique, 0x10000a92, 8), (const, 0x20, 4)) | (unique, 0x10000891, 8) | (unique, 0x10000a92, 8), (const, 0x20, 4) | inferred |
| 488 | 0x800f34 | (unique, 0x10000a8e, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000a8e, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x800f34 | (unique, 0x10000a92, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000a92, 8) | (register, 0x5060, 8) | inferred |
| 490 | 0x800f34 | (unique, 0x10000a9a, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000a9a, 4) | (register, 0x5044, 4) | inferred |
| 491 | 0x800f38 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 492 | 0x800f3c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 493 | 0x800f3c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 494 | 0x800f44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 495 | 0x800f44 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 496 | 0x800f4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 497 | 0x800f50 | (register, 0x5040, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 498 | 0x800f58 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 499 | 0x800f5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 117 | **Edges:** 188

```mermaid
flowchart TD
    BB0["Block 0\n0x800c64\n0x800cc4"]
    BB1["Block 1\n0x800cc8\n0x800cd4"]
    BB2["Block 2\n0x800d58\n0x800d5c"]
    BB3["Block 3\n0x800cd8\n0x800cfc"]
    BB4["Block 4\n0x800d00\n0x800d04"]
    BB5["Block 5\n0x800d08\n0x800d1c"]
    BB6["Block 6\n0x800d20\n0x800d3c"]
    BB7["Block 7\n0x800d60\n0x800d64"]
    BB8["Block 8\n0x800d3c\n0x800d3c"]
    BB9["Block 9\n0x800d40\n0x800d44"]
    BB10["Block 10\n0x800d6c\n0x800d6c"]
    BB11["Block 11\n0x800d48\n0x800d54"]
    BB12["Block 12\n0x800d70\n0x800dc0"]
    BB13["Block 13\n0x800dc4\n0x800dcc"]
    BB14["Block 14\n0x800ea8\n0x800ed0"]
    BB15["Block 15\n0x800dd0\n0x800dd8"]
    BB16["Block 16\n0x800ddc\n0x800de4"]
    BB17["Block 17\n0x800ea8\n0x800ed0"]
    BB18["Block 18\n0x800de8\n0x800e00"]
    BB19["Block 19\n0x800e00\n0x800e00"]
    BB20["Block 20\n0x800e00\n0x800e04"]
    BB21["Block 21\n0x800e08\n0x800e2c"]
    BB22["Block 22\n0x8010e8\n0x8010f0"]
    BB23["Block 23\n0x8010a0\n0x8010b0"]
    BB24["Block 24\n0x800f74\n0x800f90"]
    BB25["Block 25\n0x800fc4\n0x800fd0"]
    BB26["Block 26\n0x800fd4\n0x800fd4"]
    BB27["Block 27\n0x800fd8\n0x800fd8"]
    BB28["Block 28\n0x800fdc\n0x800fe0"]
    BB29["Block 29\n0x800fe4\n0x800ff4"]
    BB30["Block 30\n0x800ff4\n0x800ff4"]
    BB31["Block 31\n0x800ff8\n0x801010"]
    BB32["Block 32\n0x801010\n0x801010"]
    BB33["Block 33\n0x801010\n0x801040"]
    BB34["Block 34\n0x801044\n0x80104c"]
    BB35["Block 35\n0x801050\n0x801050"]
    BB36["Block 36\n0x8010b4\n0x8010b4"]
    BB37["Block 37\n0x8010b8\n0x8010bc"]
    BB38["Block 38\n0x8010c0\n0x8010d0"]
    BB39["Block 39\n0x8010fc\n0x801120"]
    BB40["Block 40\n0x8010d4\n0x8010e0"]
    BB41["Block 41\n0x800e30\n0x800e30"]
    BB42["Block 42\n0x800ed4\n0x800ef4"]
    BB43["Block 43\n0x800ef8\n0x800f00"]
    BB44["Block 44\n0x800e34\n0x800e38"]
    BB45["Block 45\n0x800f94\n0x800fa4"]
    BB46["Block 46\n0x800fa8\n0x800fac"]
    BB47["Block 47\n0x800e3c\n0x800e6c"]
    BB48["Block 48\n0x800e70\n0x800e7c"]
    BB49["Block 49\n0x800e80\n0x800e9c"]
    BB50["Block 50\n0x800ea0\n0x800ea4"]
    BB51["Block 51\n0x800fb0\n0x800fbc"]
    BB52["Block 52\n0x800f04\n0x800f04"]
    BB53["Block 53\n0x800f08\n0x800f20"]
    BB54["Block 54\n0x800f20\n0x800f20"]
    BB55["Block 55\n0x800f20\n0x800f64"]
    BB56["Block 56\n0x800f64\n0x800f64"]
    BB57["Block 57\n0x800f68\n0x800f70"]
    BB58["Block 58\n0x801054\n0x80106c"]
    BB59["Block 59\n0x801074\n0x801080"]
    BB60["Block 60\n0x801124\n0x801144"]
    BB61["Block 61\n0x801084\n0x80109c"]
    BB62["Block 62\n0x801148\n0x801150"]
    BB63["Block 63\n0x8010f0\n0x8010f0"]
    BB64["Block 64\n0x801154\n0x801154"]
    BB65["Block 65\n0x801158\n0x801164"]
    BB66["Block 66\n0x80117c\n0x801180"]
    BB67["Block 67\n0x801168\n0x801170"]
    BB68["Block 68\n0x801184\n0x80119c"]
    BB69["Block 69\n0x801174\n0x801178"]
    BB70["Block 70\n0x8011a0\n0x8011ac"]
    BB71["Block 71\n0x8011b0\n0x8011b0"]
    BB72["Block 72\n0x8011b4\n0x8011c0"]
    BB73["Block 73\n0x8011c4\n0x8011cc"]
    BB74["Block 74\n0x8011d0\n0x8011ec"]
    BB75["Block 75\n0x8011f0\n0x8011f0"]
    BB76["Block 76\n0x8011f4\n0x8011fc"]
    BB77["Block 77\n0x801200\n0x801234"]
    BB78["Block 78\n0x801268\n0x801268"]
    BB79["Block 79\n0x8012a0\n0x8012a4"]
    BB80["Block 80\n0x801238\n0x801260"]
    BB81["Block 81\n0x80126c\n0x801278"]
    BB82["Block 82\n0x80127c\n0x801290"]
    BB83["Block 83\n0x8012a8\n0x8012bc"]
    BB84["Block 84\n0x8012c0\n0x8012c4"]
    BB85["Block 85\n0x801294\n0x80129c"]
    BB86["Block 86\n0x8012c8\n0x8012cc"]
    BB87["Block 87\n0x8012d0\n0x8012dc"]
    BB88["Block 88\n0x8012e0\n0x8012e8"]
    BB89["Block 89\n0x8012ec\n0x8012ec"]
    BB90["Block 90\n0x8012f0\n0x801304"]
    BB91["Block 91\n0x801308\n0x80130c"]
    BB92["Block 92\n0x801310\n0x801310"]
    BB93["Block 93\n0x801314\n0x801324"]
    BB94["Block 94\n0x801328\n0x801330"]
    BB95["Block 95\n0x801334\n0x80133c"]
    BB96["Block 96\n0x801340\n0x80134c"]
    BB97["Block 97\n0x801374\n0x801378"]
    BB98["Block 98\n0x80144c\n0x80146c"]
    BB99["Block 99\n0x800eac\n0x801488"]
    BB100["Block 100\n0x80137c\n0x8013ac"]
    BB101["Block 101\n0x8013b0\n0x8013d4"]
    BB102["Block 102\n0x8013d8\n0x8013ec"]
    BB103["Block 103\n0x8013ec\n0x8013ec"]
    BB104["Block 104\n0x8013ec\n0x8013f8"]
    BB105["Block 105\n0x80148c\n0x801490"]
    BB106["Block 106\n0x801350\n0x801350"]
    BB107["Block 107\n0x801354\n0x801368"]
    BB108["Block 108\n0x80140c\n0x801420"]
    BB109["Block 109\n0x80136c\n0x801370"]
    BB110["Block 110\n0x801424\n0x801424"]
    BB111["Block 111\n0x801428\n0x80142c"]
    BB112["Block 112\n0x8010f4\n0x8010f8"]
    BB113["Block 113\n0x801430\n0x801438"]
    BB114["Block 114\n0x80143c\n0x801440"]
    BB115["Block 115\n0x801444\n0x801448"]
    BB116["Block 116\n0x800eac\n0x800ed0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"switch case"| BB52
    BB21 -->|"switch case"| BB65
    BB21 -->|"switch case"| BB41
    BB21 -->|"switch case"| BB42
    BB21 -->|"switch case"| BB36
    BB21 -->|"switch case"| BB25
    BB21 -->|"switch case"| BB24
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB22
    BB22 -->|"fallthrough"| BB63
    BB23 -->|"fallthrough"| BB64
    BB24 -->|"fallthrough"| BB65
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB112
    BB35 -->|"fallthrough"| BB58
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"branch false"| BB112
    BB40 -->|"branch true"| BB64
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB65
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB51
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB51
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB64
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB64
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB65
    BB51 -->|"branch false"| BB64
    BB51 -->|"branch true"| BB112
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB112
    BB58 -->|"branch true"| BB64
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB112
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB76
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB76
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB76
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB85
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB87
    BB80 -->|"branch false"| BB87
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB87
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB85
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB96
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB96
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB96
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB95
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB95
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB106
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB105
    BB98 -->|"branch true"| BB116
    BB100 -->|"branch false"| BB105
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB105
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB116
    BB106 -->|"branch false"| BB111
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB116
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800c64 | 0x800cc4 | 0 | 2 |
| 1 | 0x800cc8 | 0x800cd4 | 1 | 2 |
| 2 | 0x800d58 | 0x800d5c | 2 | 2 |
| 3 | 0x800cd8 | 0x800cfc | 1 | 2 |
| 4 | 0x800d00 | 0x800d04 | 2 | 2 |
| 5 | 0x800d08 | 0x800d1c | 1 | 1 |
| 6 | 0x800d20 | 0x800d3c | 2 | 1 |
| 7 | 0x800d60 | 0x800d64 | 2 | 1 |
| 8 | 0x800d3c | 0x800d3c | 2 | 2 |
| 9 | 0x800d40 | 0x800d44 | 1 | 2 |
| 10 | 0x800d6c | 0x800d6c | 1 | 1 |
| 11 | 0x800d48 | 0x800d54 | 1 | 1 |
| 12 | 0x800d70 | 0x800dc0 | 2 | 1 |
| 13 | 0x800dc4 | 0x800dcc | 2 | 2 |
| 14 | 0x800ea8 | 0x800ed0 | 1 | 0 |
| 15 | 0x800dd0 | 0x800dd8 | 1 | 2 |
| 16 | 0x800ddc | 0x800de4 | 1 | 2 |
| 17 | 0x800ea8 | 0x800ed0 | 1 | 0 |
| 18 | 0x800de8 | 0x800e00 | 1 | 2 |
| 19 | 0x800e00 | 0x800e00 | 1 | 1 |
| 20 | 0x800e00 | 0x800e04 | 2 | 1 |
| 21 | 0x800e08 | 0x800e2c | 2 | 9 |
| 22 | 0x8010e8 | 0x8010f0 | 1 | 1 |
| 23 | 0x8010a0 | 0x8010b0 | 1 | 1 |
| 24 | 0x800f74 | 0x800f90 | 1 | 1 |
| 25 | 0x800fc4 | 0x800fd0 | 1 | 2 |
| 26 | 0x800fd4 | 0x800fd4 | 1 | 2 |
| 27 | 0x800fd8 | 0x800fd8 | 1 | 2 |
| 28 | 0x800fdc | 0x800fe0 | 2 | 2 |
| 29 | 0x800fe4 | 0x800ff4 | 1 | 2 |
| 30 | 0x800ff4 | 0x800ff4 | 1 | 1 |
| 31 | 0x800ff8 | 0x801010 | 3 | 2 |
| 32 | 0x801010 | 0x801010 | 1 | 1 |
| 33 | 0x801010 | 0x801040 | 2 | 2 |
| 34 | 0x801044 | 0x80104c | 1 | 2 |
| 35 | 0x801050 | 0x801050 | 4 | 1 |
| 36 | 0x8010b4 | 0x8010b4 | 1 | 2 |
| 37 | 0x8010b8 | 0x8010bc | 1 | 2 |
| 38 | 0x8010c0 | 0x8010d0 | 1 | 2 |
| 39 | 0x8010fc | 0x801120 | 3 | 1 |
| 40 | 0x8010d4 | 0x8010e0 | 1 | 2 |
| 41 | 0x800e30 | 0x800e30 | 1 | 2 |
| 42 | 0x800ed4 | 0x800ef4 | 2 | 1 |
| 43 | 0x800ef8 | 0x800f00 | 2 | 1 |
| 44 | 0x800e34 | 0x800e38 | 1 | 2 |
| 45 | 0x800f94 | 0x800fa4 | 1 | 2 |
| 46 | 0x800fa8 | 0x800fac | 1 | 2 |
| 47 | 0x800e3c | 0x800e6c | 2 | 2 |
| 48 | 0x800e70 | 0x800e7c | 1 | 2 |
| 49 | 0x800e80 | 0x800e9c | 1 | 2 |
| 50 | 0x800ea0 | 0x800ea4 | 2 | 1 |
| 51 | 0x800fb0 | 0x800fbc | 2 | 2 |
| 52 | 0x800f04 | 0x800f04 | 1 | 2 |
| 53 | 0x800f08 | 0x800f20 | 1 | 2 |
| 54 | 0x800f20 | 0x800f20 | 1 | 1 |
| 55 | 0x800f20 | 0x800f64 | 2 | 2 |
| 56 | 0x800f64 | 0x800f64 | 1 | 1 |
| 57 | 0x800f68 | 0x800f70 | 2 | 1 |
| 58 | 0x801054 | 0x80106c | 2 | 2 |
| 59 | 0x801074 | 0x801080 | 1 | 2 |
| 60 | 0x801124 | 0x801144 | 1 | 1 |
| 61 | 0x801084 | 0x80109c | 1 | 1 |
| 62 | 0x801148 | 0x801150 | 2 | 1 |
| 63 | 0x8010f0 | 0x8010f0 | 2 | 2 |
| 64 | 0x801154 | 0x801154 | 7 | 1 |
| 65 | 0x801158 | 0x801164 | 5 | 2 |
| 66 | 0x80117c | 0x801180 | 1 | 1 |
| 67 | 0x801168 | 0x801170 | 1 | 2 |
| 68 | 0x801184 | 0x80119c | 1 | 1 |
| 69 | 0x801174 | 0x801178 | 1 | 1 |
| 70 | 0x8011a0 | 0x8011ac | 2 | 2 |
| 71 | 0x8011b0 | 0x8011b0 | 1 | 2 |
| 72 | 0x8011b4 | 0x8011c0 | 1 | 2 |
| 73 | 0x8011c4 | 0x8011cc | 1 | 2 |
| 74 | 0x8011d0 | 0x8011ec | 1 | 1 |
| 75 | 0x8011f0 | 0x8011f0 | 2 | 1 |
| 76 | 0x8011f4 | 0x8011fc | 4 | 2 |
| 77 | 0x801200 | 0x801234 | 1 | 2 |
| 78 | 0x801268 | 0x801268 | 2 | 2 |
| 79 | 0x8012a0 | 0x8012a4 | 1 | 1 |
| 80 | 0x801238 | 0x801260 | 1 | 2 |
| 81 | 0x80126c | 0x801278 | 2 | 2 |
| 82 | 0x80127c | 0x801290 | 1 | 2 |
| 83 | 0x8012a8 | 0x8012bc | 1 | 2 |
| 84 | 0x8012c0 | 0x8012c4 | 1 | 1 |
| 85 | 0x801294 | 0x80129c | 2 | 1 |
| 86 | 0x8012c8 | 0x8012cc | 2 | 1 |
| 87 | 0x8012d0 | 0x8012dc | 5 | 2 |
| 88 | 0x8012e0 | 0x8012e8 | 1 | 2 |
| 89 | 0x8012ec | 0x8012ec | 1 | 1 |
| 90 | 0x8012f0 | 0x801304 | 2 | 2 |
| 91 | 0x801308 | 0x80130c | 1 | 2 |
| 92 | 0x801310 | 0x801310 | 1 | 2 |
| 93 | 0x801314 | 0x801324 | 1 | 2 |
| 94 | 0x801328 | 0x801330 | 1 | 2 |
| 95 | 0x801334 | 0x80133c | 3 | 1 |
| 96 | 0x801340 | 0x80134c | 5 | 2 |
| 97 | 0x801374 | 0x801378 | 1 | 2 |
| 98 | 0x80144c | 0x80146c | 1 | 2 |
| 99 | 0x800eac | 0x801488 | 1 | 0 |
| 100 | 0x80137c | 0x8013ac | 1 | 2 |
| 101 | 0x8013b0 | 0x8013d4 | 1 | 2 |
| 102 | 0x8013d8 | 0x8013ec | 1 | 2 |
| 103 | 0x8013ec | 0x8013ec | 1 | 1 |
| 104 | 0x8013ec | 0x8013f8 | 2 | 1 |
| 105 | 0x80148c | 0x801490 | 4 | 1 |
| 106 | 0x801350 | 0x801350 | 1 | 2 |
| 107 | 0x801354 | 0x801368 | 1 | 2 |
| 108 | 0x80140c | 0x801420 | 1 | 1 |
| 109 | 0x80136c | 0x801370 | 1 | 1 |
| 110 | 0x801424 | 0x801424 | 2 | 1 |
| 111 | 0x801428 | 0x80142c | 2 | 1 |
| 112 | 0x8010f4 | 0x8010f8 | 5 | 1 |
| 113 | 0x801430 | 0x801438 | 2 | 2 |
| 114 | 0x80143c | 0x801440 | 1 | 2 |
| 115 | 0x801444 | 0x801448 | 1 | 1 |
| 116 | 0x800eac | 0x800ed0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 111 | **Edges:** 182

```mermaid
flowchart TD
    BB0["Block 0\n0x800c64\n0x800cc7"]
    BB1["Block 1\n0x800cc8\n0x800cd7"]
    BB2["Block 2\n0x800cd8\n0x800cff"]
    BB3["Block 3\n0x800d00\n0x800d07"]
    BB4["Block 4\n0x800d08\n0x800d1f"]
    BB5["Block 5\n0x800d20\n0x800d3f"]
    BB6["Block 6\n0x800d40\n0x800d47"]
    BB7["Block 7\n0x800d48\n0x800d57"]
    BB8["Block 8\n0x800d58\n0x800d5f"]
    BB9["Block 9\n0x800d60\n0x800d67"]
    BB10["Block 10\n0x800d68\n0x800d6b"]
    BB11["Block 11\n0x800d6c\n0x800d6f"]
    BB12["Block 12\n0x800d70\n0x800dc3"]
    BB13["Block 13\n0x800dc4\n0x800dcf"]
    BB14["Block 14\n0x800dd0\n0x800ddb"]
    BB15["Block 15\n0x800ddc\n0x800de7"]
    BB16["Block 16\n0x800de8\n0x800e07"]
    BB17["Block 17\n0x800e08\n0x800e1b"]
    BB18["Block 18\n0x800e1c\n0x800e2b"]
    BB19["Block 19\n0x800e2c\n0x800e2f"]
    BB20["Block 20\n0x800e30\n0x800e33"]
    BB21["Block 21\n0x800e34\n0x800e3b"]
    BB22["Block 22\n0x800e3c\n0x800e6f"]
    BB23["Block 23\n0x800e70\n0x800e7f"]
    BB24["Block 24\n0x800e80\n0x800e9f"]
    BB25["Block 25\n0x800ea0\n0x800ea7"]
    BB26["Block 26\n0x800ea8\n0x800eab"]
    BB27["Block 27\n0x800eac\n0x800ed3"]
    BB28["Block 28\n0x800ed4\n0x800ef7"]
    BB29["Block 29\n0x800ef8\n0x800f03"]
    BB30["Block 30\n0x800f04\n0x800f07"]
    BB31["Block 31\n0x800f08\n0x800f73"]
    BB32["Block 32\n0x800f74\n0x800f93"]
    BB33["Block 33\n0x800f94\n0x800fa7"]
    BB34["Block 34\n0x800fa8\n0x800faf"]
    BB35["Block 35\n0x800fb0\n0x800fbf"]
    BB36["Block 36\n0x800fc0\n0x800fc3"]
    BB37["Block 37\n0x800fc4\n0x800fd3"]
    BB38["Block 38\n0x800fd4\n0x800fd7"]
    BB39["Block 39\n0x800fd8\n0x800fdb"]
    BB40["Block 40\n0x800fdc\n0x800fe3"]
    BB41["Block 41\n0x800fe4\n0x800ff7"]
    BB42["Block 42\n0x800ff8\n0x801043"]
    BB43["Block 43\n0x801044\n0x80104f"]
    BB44["Block 44\n0x801050\n0x801053"]
    BB45["Block 45\n0x801054\n0x80106f"]
    BB46["Block 46\n0x801070\n0x801073"]
    BB47["Block 47\n0x801074\n0x801083"]
    BB48["Block 48\n0x801084\n0x80109f"]
    BB49["Block 49\n0x8010a0\n0x8010b3"]
    BB50["Block 50\n0x8010b4\n0x8010b7"]
    BB51["Block 51\n0x8010b8\n0x8010bf"]
    BB52["Block 52\n0x8010c0\n0x8010d3"]
    BB53["Block 53\n0x8010d4\n0x8010e3"]
    BB54["Block 54\n0x8010e4\n0x8010e7"]
    BB55["Block 55\n0x8010e8\n0x8010f3"]
    BB56["Block 56\n0x8010f4\n0x8010fb"]
    BB57["Block 57\n0x8010fc\n0x801123"]
    BB58["Block 58\n0x801124\n0x801147"]
    BB59["Block 59\n0x801148\n0x801153"]
    BB60["Block 60\n0x801154\n0x801157"]
    BB61["Block 61\n0x801158\n0x801167"]
    BB62["Block 62\n0x801168\n0x801173"]
    BB63["Block 63\n0x801174\n0x80117b"]
    BB64["Block 64\n0x80117c\n0x801183"]
    BB65["Block 65\n0x801184\n0x80119f"]
    BB66["Block 66\n0x8011a0\n0x8011af"]
    BB67["Block 67\n0x8011b0\n0x8011b3"]
    BB68["Block 68\n0x8011b4\n0x8011c3"]
    BB69["Block 69\n0x8011c4\n0x8011cf"]
    BB70["Block 70\n0x8011d0\n0x8011ef"]
    BB71["Block 71\n0x8011f0\n0x8011f3"]
    BB72["Block 72\n0x8011f4\n0x8011ff"]
    BB73["Block 73\n0x801200\n0x801237"]
    BB74["Block 74\n0x801238\n0x801263"]
    BB75["Block 75\n0x801264\n0x801267"]
    BB76["Block 76\n0x801268\n0x80126b"]
    BB77["Block 77\n0x80126c\n0x80127b"]
    BB78["Block 78\n0x80127c\n0x801293"]
    BB79["Block 79\n0x801294\n0x80129f"]
    BB80["Block 80\n0x8012a0\n0x8012a7"]
    BB81["Block 81\n0x8012a8\n0x8012bf"]
    BB82["Block 82\n0x8012c0\n0x8012c7"]
    BB83["Block 83\n0x8012c8\n0x8012cf"]
    BB84["Block 84\n0x8012d0\n0x8012df"]
    BB85["Block 85\n0x8012e0\n0x8012eb"]
    BB86["Block 86\n0x8012ec\n0x8012ef"]
    BB87["Block 87\n0x8012f0\n0x801307"]
    BB88["Block 88\n0x801308\n0x80130f"]
    BB89["Block 89\n0x801310\n0x801313"]
    BB90["Block 90\n0x801314\n0x801327"]
    BB91["Block 91\n0x801328\n0x801333"]
    BB92["Block 92\n0x801334\n0x80133f"]
    BB93["Block 93\n0x801340\n0x80134f"]
    BB94["Block 94\n0x801350\n0x801353"]
    BB95["Block 95\n0x801354\n0x80136b"]
    BB96["Block 96\n0x80136c\n0x801373"]
    BB97["Block 97\n0x801374\n0x80137b"]
    BB98["Block 98\n0x80137c\n0x8013af"]
    BB99["Block 99\n0x8013b0\n0x8013d7"]
    BB100["Block 100\n0x8013d8\n0x8013fb"]
    BB101["Block 101\n0x8013fc\n0x80140b"]
    BB102["Block 102\n0x80140c\n0x801423"]
    BB103["Block 103\n0x801424\n0x801427"]
    BB104["Block 104\n0x801428\n0x80142f"]
    BB105["Block 105\n0x801430\n0x80143b"]
    BB106["Block 106\n0x80143c\n0x801443"]
    BB107["Block 107\n0x801444\n0x80144b"]
    BB108["Block 108\n0x80144c\n0x80146f"]
    BB109["Block 109\n0x801470\n0x80148b"]
    BB110["Block 110\n0x80148c\n0x801493"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB61
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"COMPUTED JUMP"| BB30
    BB19 -->|"COMPUTED JUMP"| BB61
    BB19 -->|"COMPUTED JUMP"| BB20
    BB19 -->|"COMPUTED JUMP"| BB28
    BB19 -->|"COMPUTED JUMP"| BB50
    BB19 -->|"COMPUTED JUMP"| BB37
    BB19 -->|"COMPUTED JUMP"| BB32
    BB19 -->|"COMPUTED JUMP"| BB49
    BB19 -->|"COMPUTED JUMP"| BB55
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB60
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB60
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB61
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB61
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB45
    BB32 -->|"UNCONDITIONAL JUMP"| BB61
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB22
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB56
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB60
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB56
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB56
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB60
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB59
    BB49 -->|"UNCONDITIONAL JUMP"| BB60
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB60
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB105
    BB57 -->|"UNCONDITIONAL JUMP"| BB29
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB56
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB66
    BB64 -->|"UNCONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB79
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB84
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB84
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB83
    BB80 -->|"UNCONDITIONAL JUMP"| BB84
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB93
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB93
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB101
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB102
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB103
    BB97 -->|"CONDITIONAL JUMP"| BB108
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB110
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB110
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB110
    BB101 -->|"UNCONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB27
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB27
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB27
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB27
    BB110 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800c64 | 0x800cc7 | 25 |
| 1 | 0x800cc8 | 0x800cd7 | 4 |
| 2 | 0x800cd8 | 0x800cff | 10 |
| 3 | 0x800d00 | 0x800d07 | 2 |
| 4 | 0x800d08 | 0x800d1f | 6 |
| 5 | 0x800d20 | 0x800d3f | 8 |
| 6 | 0x800d40 | 0x800d47 | 2 |
| 7 | 0x800d48 | 0x800d57 | 4 |
| 8 | 0x800d58 | 0x800d5f | 2 |
| 9 | 0x800d60 | 0x800d67 | 2 |
| 10 | 0x800d68 | 0x800d6b | 1 |
| 11 | 0x800d6c | 0x800d6f | 1 |
| 12 | 0x800d70 | 0x800dc3 | 21 |
| 13 | 0x800dc4 | 0x800dcf | 3 |
| 14 | 0x800dd0 | 0x800ddb | 3 |
| 15 | 0x800ddc | 0x800de7 | 3 |
| 16 | 0x800de8 | 0x800e07 | 8 |
| 17 | 0x800e08 | 0x800e1b | 5 |
| 18 | 0x800e1c | 0x800e2b | 4 |
| 19 | 0x800e2c | 0x800e2f | 1 |
| 20 | 0x800e30 | 0x800e33 | 1 |
| 21 | 0x800e34 | 0x800e3b | 2 |
| 22 | 0x800e3c | 0x800e6f | 13 |
| 23 | 0x800e70 | 0x800e7f | 4 |
| 24 | 0x800e80 | 0x800e9f | 8 |
| 25 | 0x800ea0 | 0x800ea7 | 2 |
| 26 | 0x800ea8 | 0x800eab | 1 |
| 27 | 0x800eac | 0x800ed3 | 10 |
| 28 | 0x800ed4 | 0x800ef7 | 9 |
| 29 | 0x800ef8 | 0x800f03 | 3 |
| 30 | 0x800f04 | 0x800f07 | 1 |
| 31 | 0x800f08 | 0x800f73 | 27 |
| 32 | 0x800f74 | 0x800f93 | 8 |
| 33 | 0x800f94 | 0x800fa7 | 5 |
| 34 | 0x800fa8 | 0x800faf | 2 |
| 35 | 0x800fb0 | 0x800fbf | 4 |
| 36 | 0x800fc0 | 0x800fc3 | 1 |
| 37 | 0x800fc4 | 0x800fd3 | 4 |
| 38 | 0x800fd4 | 0x800fd7 | 1 |
| 39 | 0x800fd8 | 0x800fdb | 1 |
| 40 | 0x800fdc | 0x800fe3 | 2 |
| 41 | 0x800fe4 | 0x800ff7 | 5 |
| 42 | 0x800ff8 | 0x801043 | 19 |
| 43 | 0x801044 | 0x80104f | 3 |
| 44 | 0x801050 | 0x801053 | 1 |
| 45 | 0x801054 | 0x80106f | 7 |
| 46 | 0x801070 | 0x801073 | 1 |
| 47 | 0x801074 | 0x801083 | 4 |
| 48 | 0x801084 | 0x80109f | 7 |
| 49 | 0x8010a0 | 0x8010b3 | 5 |
| 50 | 0x8010b4 | 0x8010b7 | 1 |
| 51 | 0x8010b8 | 0x8010bf | 2 |
| 52 | 0x8010c0 | 0x8010d3 | 5 |
| 53 | 0x8010d4 | 0x8010e3 | 4 |
| 54 | 0x8010e4 | 0x8010e7 | 1 |
| 55 | 0x8010e8 | 0x8010f3 | 3 |
| 56 | 0x8010f4 | 0x8010fb | 2 |
| 57 | 0x8010fc | 0x801123 | 10 |
| 58 | 0x801124 | 0x801147 | 9 |
| 59 | 0x801148 | 0x801153 | 3 |
| 60 | 0x801154 | 0x801157 | 1 |
| 61 | 0x801158 | 0x801167 | 4 |
| 62 | 0x801168 | 0x801173 | 3 |
| 63 | 0x801174 | 0x80117b | 2 |
| 64 | 0x80117c | 0x801183 | 2 |
| 65 | 0x801184 | 0x80119f | 7 |
| 66 | 0x8011a0 | 0x8011af | 4 |
| 67 | 0x8011b0 | 0x8011b3 | 1 |
| 68 | 0x8011b4 | 0x8011c3 | 4 |
| 69 | 0x8011c4 | 0x8011cf | 3 |
| 70 | 0x8011d0 | 0x8011ef | 8 |
| 71 | 0x8011f0 | 0x8011f3 | 1 |
| 72 | 0x8011f4 | 0x8011ff | 3 |
| 73 | 0x801200 | 0x801237 | 14 |
| 74 | 0x801238 | 0x801263 | 11 |
| 75 | 0x801264 | 0x801267 | 1 |
| 76 | 0x801268 | 0x80126b | 1 |
| 77 | 0x80126c | 0x80127b | 4 |
| 78 | 0x80127c | 0x801293 | 6 |
| 79 | 0x801294 | 0x80129f | 3 |
| 80 | 0x8012a0 | 0x8012a7 | 2 |
| 81 | 0x8012a8 | 0x8012bf | 6 |
| 82 | 0x8012c0 | 0x8012c7 | 2 |
| 83 | 0x8012c8 | 0x8012cf | 2 |
| 84 | 0x8012d0 | 0x8012df | 4 |
| 85 | 0x8012e0 | 0x8012eb | 3 |
| 86 | 0x8012ec | 0x8012ef | 1 |
| 87 | 0x8012f0 | 0x801307 | 6 |
| 88 | 0x801308 | 0x80130f | 2 |
| 89 | 0x801310 | 0x801313 | 1 |
| 90 | 0x801314 | 0x801327 | 5 |
| 91 | 0x801328 | 0x801333 | 3 |
| 92 | 0x801334 | 0x80133f | 3 |
| 93 | 0x801340 | 0x80134f | 4 |
| 94 | 0x801350 | 0x801353 | 1 |
| 95 | 0x801354 | 0x80136b | 6 |
| 96 | 0x80136c | 0x801373 | 2 |
| 97 | 0x801374 | 0x80137b | 2 |
| 98 | 0x80137c | 0x8013af | 13 |
| 99 | 0x8013b0 | 0x8013d7 | 10 |
| 100 | 0x8013d8 | 0x8013fb | 9 |
| 101 | 0x8013fc | 0x80140b | 4 |
| 102 | 0x80140c | 0x801423 | 6 |
| 103 | 0x801424 | 0x801427 | 1 |
| 104 | 0x801428 | 0x80142f | 2 |
| 105 | 0x801430 | 0x80143b | 3 |
| 106 | 0x80143c | 0x801443 | 2 |
| 107 | 0x801444 | 0x80144b | 2 |
| 108 | 0x80144c | 0x80146f | 9 |
| 109 | 0x801470 | 0x80148b | 7 |
| 110 | 0x80148c | 0x801493 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 13 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 16 | 18 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 33 | 34 |
| 21 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 38 | 40 |
| 21 | 41 |
| 21 | 42 |
| 21 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 45 | 51 |
| 21 | 52 |
| 52 | 53 |
| 55 | 56 |
| 55 | 57 |
| 52 | 59 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |
| 21 | 63 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 67 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 65 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 77 | 80 |
| 76 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 65 | 85 |
| 65 | 86 |
| 65 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 92 | 95 |
| 87 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 100 |
| 100 | 101 |
| 101 | 102 |
| 96 | 106 |
| 106 | 107 |
| 107 | 108 |
| 107 | 109 |
| 107 | 110 |
| 106 | 111 |
| 113 | 114 |
| 114 | 115 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 21 | — | 9 | 0..8 | 52, 65, 41, 42, 36, 25, 24, 23, 22 | out_edges=9 |
| indirect_branch | 21 | 0x800e2c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CWeapon * |
| parameter | pBarrelPosn | CVector * |
| parameter | pStartPosn | CVector * |
| parameter | pTargetPosn | CVector * |
| parameter | pTargetEnt | CEntity * |
| parameter | pAltPosn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000081d, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000035e, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x801494, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x801494, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x803a2c, 8) |
| call_arg | callee: (ram, 0x802e54, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x803274, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31df30, 8) |
| global_write | addr: (unique, 0x100008a9, 8) |

## Call Graph

```mermaid
flowchart LR
    Fire["Fire"]
    Fire_caller["Fire"]
    Fire_caller --> Fire
    GetWeaponInfo_callee["GetWeaponInfo"]
    Fire -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Fire -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Fire -->|"call"| GetWeaponInfo_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Fire -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Fire -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    Fire -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    Fire -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    Fire -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Fire -->|"call"| cosf_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Fire -->|"call"| GetWeaponInfo_callee
    FireInstantHit_callee["FireInstantHit"]
    Fire -->|"call"| FireInstantHit_callee
    GetActiveTask_callee["GetActiveTask"]
    Fire -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    Fire -->|"call"| GetActiveTask_callee
    None_callee[""]
    Fire --->|"indirect"| None_callee
    FireInstantHit_callee["FireInstantHit"]
    Fire -->|"call"| FireInstantHit_callee
    None_callee[""]
    Fire -->|"call"| None_callee
    FireAreaEffect_callee["FireAreaEffect"]
    Fire -->|"call"| FireAreaEffect_callee
    FireM16_1stPerson_callee["FireM16_1stPerson"]
    Fire -->|"call"| FireM16_1stPerson_callee
    IsPlayer_callee["IsPlayer"]
    Fire -->|"call"| IsPlayer_callee
    FireProjectile_callee["FireProjectile"]
    Fire -->|"call"| FireProjectile_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Fire -->|"call"| FindPlayerPed_callee
    UseDetonator_callee["UseDetonator"]
    Fire -->|"call"| UseDetonator_callee
    FireSniper_callee["FireSniper"]
    Fire -->|"call"| FireSniper_callee
    TakePhotograph_callee["TakePhotograph"]
    Fire -->|"call"| TakePhotograph_callee
    FireProjectile_callee["FireProjectile"]
    Fire -->|"call"| FireProjectile_callee
    IsPlayer_callee["IsPlayer"]
    Fire -->|"call"| IsPlayer_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Fire -->|"call"| AddAudioEvent_callee
    Say_callee["Say"]
    Fire -->|"call"| Say_callee
    GiveWeapon_callee["GiveWeapon"]
    Fire -->|"call"| GiveWeapon_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    Fire -->|"call"| GetWeaponSlot_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    Fire -->|"call"| GetWeaponSlot_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    Fire -->|"call"| SetCurrentWeapon_callee
    IncrementStat_callee["IncrementStat"]
    Fire -->|"call"| IncrementStat_callee
    GetPercentageProgress_callee["GetPercentageProgress"]
    Fire -->|"call"| GetPercentageProgress_callee
    GetWeaponReloadTime_callee["GetWeaponReloadTime"]
    Fire -->|"call"| GetWeaponReloadTime_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Fire -->|"call"| FindPlayerPed_callee
    GetWeaponReloadTime_callee["GetWeaponReloadTime"]
    Fire -->|"call"| GetWeaponReloadTime_callee
    GetPad_callee["GetPad"]
    Fire -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    Fire -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fire` | `CWeapon` | `0x328990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800cbc` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x800ce4` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800cf0` | No | Yes | GetWeaponInfo |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x800d0c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x800d18` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x800d28` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x800d50` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x800d98` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x800db4` | No | Yes | cosf |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800df0` | No | Yes | GetWeaponInfo |
| `FireInstantHit` | `CWeapon` | `0x801494` | `0x800e64` | No | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x800e78` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x800e88` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x800e94` | Yes | No |  |
| `FireInstantHit` | `CWeapon` | `0x801494` | `0x800efc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x800f6c` | No | No |  |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` | `0x800f88` | No | No |  |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` | `0x800fb8` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x801048` | No | Yes | IsPlayer |
| `FireProjectile` | `CWeapon` | `0x803274` | `0x801068` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x801078` | No | Yes | FindPlayerPed |
| `UseDetonator` | `CWorld` | `0x31df30` | `0x8010a4` | No | Yes | UseDetonator |
| `FireSniper` | `CWeapon` | `0x802b20` | `0x8010dc` | No | No |  |
| `TakePhotograph` | `CWeapon` | `0x803d80` | `0x8010ec` | No | No |  |
| `FireProjectile` | `CWeapon` | `0x803274` | `0x80114c` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x801198` | No | Yes | IsPlayer |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x8011a8` | No | Yes | AddAudioEvent |
| `Say` | `CPed` | `0x325d10` | `0x8011ec` | No | Yes | Say |
| `GiveWeapon` | `CPed` | `0x324800` | `0x801210` | No | Yes | GiveWeapon |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x801220` | No | Yes | GetWeaponSlot |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x801240` | No | Yes | GetWeaponSlot |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x801258` | No | Yes | SetCurrentWeapon |
| `IncrementStat` | `CStats` | `0x324570` | `0x8012c8` | No | Yes | IncrementStat |
| `GetPercentageProgress` | `CStats` | `0x32a2c0` | `0x801314` | No | Yes | GetPercentageProgress |
| `GetWeaponReloadTime` | `CWeaponInfo` | `0x31b360` | `0x801394` | No | Yes | GetWeaponReloadTime |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x8013a4` | No | Yes | FindPlayerPed |
| `GetWeaponReloadTime` | `CWeaponInfo` | `0x31b360` | `0x8013e0` | No | Yes | GetWeaponReloadTime |
| `GetPad` | `CPad` | `0x32fa20` | `0x801474` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x801484` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945578` | — | — | DATA | No | Yes |
| `0x32899c` | CWeapon::Fire | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887ad0` | — | — | INDIRECTION | No | Yes |
| `0x90ffa0` | — | — | DATA | No | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

