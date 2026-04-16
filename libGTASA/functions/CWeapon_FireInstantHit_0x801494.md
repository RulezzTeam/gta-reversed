_Part 1 of 3_ | [Next part](CWeapon_FireInstantHit_0x801494_2.md)

---

# Function: `FireInstantHit`

> **Qualified Name:** `CWeapon::FireInstantHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801494` |
| **Signature** | `bool FireInstantHit(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn, bool bCrossHairGun, bool bCreateGunFx)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1443 |
| **Body Range** | `0x801494` .. `0x802b1f` |

## Function Metadata

**Comment:**

Weapon.cpp:749
DWARF DIE: 1316e02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireInstantHit(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn, bool bCrossHairGun, bool bCreateGunFx)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x801494
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireInstantHit(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn, bool bCrossHairGun, bool bCreateGunFx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: HandleGunShot @ 0x31e290 | CBirds
 * CALLEE: GunShotSetsOilOnFire @ 0x31fe90 | CShadows
 * CALLEE: DoDoomAiming @ 0x805290 | CWeapon
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: DoDriveByAutoAiming @ 0x804eec | CWeapon
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CEventGunShot @ 0x325cc0 | CEventGunShot
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CEventGunShotWhizzedBy @ 0x327390 | CEventGunShotWhizzedBy
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: TriggerGunshot @ 0x32a8d0 | Fx_c
 * CALLEE: AddGunshell @ 0x80572c | CWeapon
 * CALLEE: TestLineAgainstWater @ 0x324690 | CWaterLevel
 * CALLEE: TriggerBulletSplash @ 0x32ad80 | Fx_c
 * CALLEE: ReportBulletHit @ 0x32f610 | CAudioEngine
 * CALLEE: DoBulletImpact @ 0x805c7c | CWeapon
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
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
 * TYPE: short | short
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
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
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
 * TYPE: undefined1[64] | undefined1[64
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: typedef RwReal float | typedef RwReal float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Weapon.cpp:749
   DWARF DIE: 1316e02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireInstantHit(CWeapon * this, CEntity * pEntity, CVector *
   pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector *
   pAltPosn, bool bCrossHairGun, bool bCreateGunFx) */

bool __thiscall
CWeapon::FireInstantHit
          (CWeapon *this,CEntity *pEntity,CVector *pStartPosn,CVector *pBarrelPosn,
          CEntity *pTargetEnt,CVector *pTargetPosn,CVector *pAltPosn,bool bCrossHairGun,
          bool bCreateGunFx)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  CSimpleTransform *pCVar4;
  uint uVar5;
  CEntityInfo CVar6;
  short sVar7;
  CVector EndCoors;
  CVector Coors;
  CVector ShotTarget;
  CVector EndCoors_00;
  int8 nSkillLevel;
  bool bVar8;
  eWeaponType eVar9;
  RwInt32 RVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  CTaskSimpleUseGun *pCVar15;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar16;
  CPlayerPed *pEntity_00;
  CEventGroup *pCVar17;
  CWeapon *extraout_x0;
  CWeapon *extraout_x0_00;
  CWeapon *this_00;
  CWeapon *extraout_x0_01;
  CColModel *colModelB;
  CWeapon *extraout_x0_02;
  CVector *this_01;
  CMatrix *pCVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  CVehicle *pCVar25;
  undefined4 uVar33;
  undefined4 uVar34;
  CPlayerPedData *pCVar26;
  CEntity *pCVar27;
  undefined8 uVar28;
  long lVar29;
  undefined4 uVar35;
  CVehicle *pCVar36;
  ulong uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  ulong uVar41;
  CPed *this_02;
  CColPoint *pCVar42;
  float *pfVar43;
  float fVar44;
  float fVar45;
  CVector2D CVar46;
  undefined1[16] auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  CVector ShotOrigin;
  CVector StartCoors;
  CVector StartCoors_00;
  CVector CVar53;
  undefined1[16] local_220 [16];
  CVector2D CStack_210;
  undefined8 uStack_208;
  CVector2D local_200;
  undefined8 uStack_1f8;
  ulonglong local_1f0;
  uint local_1e8;
  CMatrix local_1e0;
  undefined1[8] local_190 [8];
  RwReal local_188;
  undefined1[64] local_150 [64];
  CColPoint local_110;
  RwV3d local_e0;
  CVector local_d0;
  CVector local_c0;
  RwV3d local_b0;
  CEntity *local_98;
  CWeaponInfo *pCVar14;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: float fAccuracy@[???]
                       Unresolved local var: CPed * pThisPed@[???]
                       Unresolved local var: CTaskSimpleUseGun * pUseGunTask@[???]
                       Unresolved local var: CVector vecShotVector@[???]
                       Unresolved local var: CVector fxShotVector@[???]
                       Unresolved local var: CVector vecShotOrigin@[???]
                       Unresolved local var: CEventGunShot eventGunShot@[???]
                       Unresolved local var: CEventGunShotWhizzedBy eventGunShotWhizzedBy@[???]
                       Unresolved local var: CVector vecShotGunBarrel@[???]
                       Unresolved local var: int nLookSpreadShots@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((pEntity == (CEntity *)0x0) || (((byte)pEntity->m_info & 7) != 3)) {
    nSkillLevel = '\x01';
    eVar9 = this->m_eWeaponType;
  }
  else {
    eVar9 = this->m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill((CPed *)pEntity,eVar9);
  }
  pCVar14 = CWeaponInfo::GetWeaponInfo(eVar9,nSkillLevel);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.x = 0.0;
  local_b0.y = 0.0;
  local_b0.z = 0.0;
  local_d0.super_RwV3d.z = (pBarrelPosn->super_RwV3d).z;
  uVar19 = (pBarrelPosn->super_RwV3d).x;
  uVar30 = (pBarrelPosn->super_RwV3d).y;
  local_98 = (CEntity *)0x0;
  local_c0.super_RwV3d.z = (pStartPosn->super_RwV3d).z;
  uVar20 = (pStartPosn->super_RwV3d).x;
  uVar31 = (pStartPosn->super_RwV3d).y;
  local_c0.super_RwV3d.x = (RwReal)uVar20;
  local_c0.super_RwV3d.y = (RwReal)uVar31;
  if (pAltPosn != (CVector *)0x0) {
    local_c0.super_RwV3d.z = (pAltPosn->super_RwV3d).z;
    uVar21 = (pAltPosn->super_RwV3d).x;
    uVar32 = (pAltPosn->super_RwV3d).y;
    local_c0.super_RwV3d.x = (RwReal)uVar21;
    local_c0.super_RwV3d.y = (RwReal)uVar32;
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  local_d0.super_RwV3d.x = (RwReal)uVar19;
  local_d0.super_RwV3d.y = (RwReal)uVar30;
  if (((byte)pEntity->m_info & 7) == 3) {
    fVar44 = (float)NEON_ucvtf((uint)*(byte *)((long)&pEntity[0x17].pReferences + 6));
    fVar44 = (100.0 - fVar44) / pCVar14->m_fAccuracy;
    if ((pEntity[0xe].super_CPlaceable._vptr_CPlaceable != (_func_int **)0x0) &&
       (((ulong)pEntity[0xe].m_pLastRenderedLink & 0x400000000000000) != 0)) {
      fVar44 = fVar44 * 0.5;
    }
    pCVar15 = CPedIntelligence::GetTaskUseGun(*(CPedIntelligence **)&pEntity[0xd].numLodChildren);
    this_02 = (CPed *)pEntity;
  }
  else {
    pCVar15 = (CTaskSimpleUseGun *)0x0;
    this_02 = (CPed *)0x0;
    fVar44 = 0.0;
  }
  if (this->m_eWeaponType - WEAPONTYPE_SHOTGUN < 3) {
                    /* Begin: inline float GetAccuracy(CWeaponInfo * this) */
    fVar44 = 0.0;
    CWorld::fWeaponSpreadRate = SHOTGUN_SPREAD_RATE / pCVar14->m_fAccuracy;
  }
  if ((pCVar15 == (CTaskSimpleUseGun *)0x0) || (pCVar15->m_bSkipAim == '\0')) {
    if (this_02 == (CPed *)0x0) {
LAB_0080174c:
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar6 = pEntity->m_info;
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float fHunterGunAccuracy@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar18 = (pEntity->super_CPlaceable).m_pMat;
      if (((byte)CVar6 & 7) == 2) {
        if (pCVar18 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
          pCVar18 = (pEntity->super_CPlaceable).m_pMat;
          CVar6 = pEntity->m_info;
        }
        local_b0.z = pCVar18->zy;
        uVar39 = pCVar18->xy;
        uVar40 = pCVar18->yy;
        local_e0.z = pCVar18->zy;
        local_e0.x = pCVar18->xy;
        local_e0.y = pCVar18->yy;
        if ((byte)((byte)CVar6 >> 3 | 8) == 8) {
                    /* Begin: lexical_block_12_2 - Disjoint
                       Unresolved local var: bool bDoVehicles@[???]
                       Begin: inline float GetWeaponRange(CWeaponInfo * this) */
          fVar44 = pCVar14->m_fWeaponRange;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          pfVar43 = (float *)((ulong)&local_c0 | 4);
          local_b0.x = local_c0.super_RwV3d.x + (float)uVar39 * fVar44;
          local_b0.y = local_c0.super_RwV3d.y + (float)uVar40 * fVar44;
          local_b0.z = local_c0.super_RwV3d.z + local_b0.z * fVar44;
          iVar11 = *(int *)&pEntity[0x13].super_CPlaceable.m_pMat;
          if (((byte)CVar6 & 0xf8) == 0x40) {
            pEntity_00 = FindPlayerPed(-1);
          }
          else {
            pEntity_00 = (CPlayerPed *)pEntity[0xf].super_CPlaceable._vptr_CPlaceable;
          }
          DoDriveByAutoAiming((CEntity *)pEntity_00,(CVehicle *)pEntity,&local_c0,
                              (CVector *)&local_b0,iVar11 - 3U < 2);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_b0.x = local_b0.x - local_c0.super_RwV3d.x;
          local_b0.y = local_b0.y - local_c0.super_RwV3d.y;
          local_b0.z = local_b0.z - local_c0.super_RwV3d.z;
          CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          sVar7 = pEntity->m_nModelIndex;
          fVar44 = 0.1;
          if ((sVar7 != 0x1bf) && (sVar7 != 0x1d5)) {
            fVar44 = *(float *)(&DAT_00861318 + (ulong)(sVar7 == 0x234) * 4);
          }
        }
        else {
          fVar44 = 0.6;
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          pfVar43 = (float *)((ulong)&local_c0 | 4);
          local_b0.x = (RwReal)uVar39;
          local_b0.y = (RwReal)uVar40;
        }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar11 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar12 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar13 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_b0.x = local_b0.x + ((float)iVar11 * 4.656613e-10 * 0.4 + -0.2) * fVar44;
        local_b0.y = local_b0.y + ((float)iVar12 * 4.656613e-10 * 0.4 + -0.2) * fVar44;
        local_b0.z = local_b0.z + ((float)iVar13 * 4.656613e-10 * 0.2 + -0.1) * fVar44;
        CVector::Normalise((CVector *)&local_b0);
        fVar44 = pCVar14->m_fWeaponRange;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_b0.x = local_c0.super_RwV3d.x + local_b0.x * fVar44;
        local_b0.y = *pfVar43 + local_b0.y * fVar44;
        local_b0.z = local_c0.super_RwV3d.z + local_b0.z * fVar44;
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
        CWorld::pIgnoreEntity = pEntity;
        CBirds::HandleGunShot(&local_c0,(CVector *)&local_b0);
        CShadows::GunShotSetsOilOnFire(&local_c0,(CVector *)&local_b0);
        goto LAB_00801ba4;
      }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar18 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar18 = (pEntity->super_CPlaceable).m_pMat;
      }
      fVar44 = pCVar14->m_fWeaponRange;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_b0.x = local_d0.super_RwV3d.x + pCVar18->xy * fVar44;
      local_b0.y = local_d0.super_RwV3d.y + pCVar18->yy * fVar44;
      local_b0.z = local_d0.super_RwV3d.z + pCVar18->zy * fVar44;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar18 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar18 = (pEntity->super_CPlaceable).m_pMat;
      }
      local_e0.z = pCVar18->zy;
      local_e0.x = pCVar18->xy;
      local_e0.y = pCVar18->yy;
      pCVar25 = (CVehicle *)pEntity;
      if (this_02 != (CPed *)0x0) {
        if ((((byte)(this_02->m_nPedFlags).field_0x7 >> 1 & 1) != 0) &&
           ((bVar8 = CPed::IsPlayer(this_02), !bVar8 || ((pCVar14->m_nFlags & 1) == 0)))) {
          DoDoomAiming(pEntity,&local_c0,(CVector *)&local_b0);
        }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if ((((((this_02->m_nPedFlags).field_0x1 & 1) == 0) ||
             (pCVar25 = this_02->m_pMyVehicle, this_02->m_pMyVehicle == (CVehicle *)0x0)) &&
            (pCVar36 = (CVehicle *)(this_02->super_CPhysical).m_pAttachToEntity,
            pCVar25 = (CVehicle *)pEntity, pCVar36 != (CVehicle *)0x0)) &&
           (pCVar25 = pCVar36, ((byte)(pCVar36->super_CPhysical).super_CEntity.m_info & 7) != 2)) {
          pCVar25 = (CVehicle *)pEntity;
        }
      }
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
      CWorld::bIncludeBikers = '\x01';
      CWorld::pIgnoreEntity = (CEntity *)pCVar25;
      CBirds::HandleGunShot(&local_c0,(CVector *)&local_b0);
      CShadows::GunShotSetsOilOnFire(&local_c0,(CVector *)&local_b0);
      CWorld::ProcessLineOfSight
                (&local_c0,(CVector *)&local_b0,&local_110,&local_98,true,true,true,true,true,false,
                 false,true);
      pfVar43 = (float *)((ulong)&local_c0 | 4);
    }
    else {
      if (((pTargetEnt != (CEntity *)0x0) || (pTargetPosn != (CVector *)0x0)) &&
         ((((this_02->m_ik).m_flags & 1) != 0 || (bCrossHairGun)))) {
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: float fShotLength@[???]
                       Unresolved local var: float WeaponRange@[???] */
        if (pTargetPosn == (CVector *)0x0) {
          bVar1 = (byte)pTargetEnt->m_info & 7;
          if (bVar1 == 2) {
                    /* Begin: inline CEntity * GetTappedGasTankVehicle(void) */
            if (CVehicle::m_pTappedGasTankVehicle != pTargetEnt) goto LAB_0080266c;
            CVar53 = CVehicle::GetGasTankPosition((CVehicle *)pTargetEnt);
            local_b0.z = CVar53.super_RwV3d.z;
            local_b0.y = CVar53.super_RwV3d.y;
            local_b0.x = CVar53.super_RwV3d.x;
          }
          else {
            if (bVar1 != 3) {
LAB_0080266c:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar18 = (pTargetEnt->super_CPlaceable).m_pMat;
              pCVar4 = &(pTargetEnt->super_CPlaceable).m_transform;
              if (pCVar18 != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&pCVar18->tx;
              }
              local_b0.z = (pCVar4->m_translate).super_RwV3d.z;
              uVar28._0_4_ = (pCVar4->m_translate).super_RwV3d.x;
              uVar28._4_4_ = (pCVar4->m_translate).super_RwV3d.y;
              goto LAB_0080268c;
            }
            pCVar26 = this_02->m_pPlayerData;
            if (pCVar26 == (CPlayerPedData *)0x0) {
              CPed::GetBonePosition((CPed *)pTargetEnt,&local_b0,3,false);
            }
            else {
              local_b0.z = (pCVar26->m_vecTargetBoneOffset).super_RwV3d.z;
              uVar35 = (pCVar26->m_vecTargetBoneOffset).super_RwV3d.x;
              uVar38 = (pCVar26->m_vecTargetBoneOffset).super_RwV3d.y;
              local_b0.x = (RwReal)uVar35;
              local_b0.y = (RwReal)uVar38;
              CPed::GetTransformedBonePosition
                        ((CPed *)pTargetEnt,&local_b0,pCVar26->m_nTargetBone,false);
            }
          }
        }
        else {
          local_b0.z = (pTargetPosn->super_RwV3d).z;
          uVar28._0_4_ = (pTargetPosn->super_RwV3d).x;
          uVar28._4_4_ = (pTargetPosn->super_RwV3d).y;
LAB_0080268c:
          local_b0.x = (RwReal)uVar28;
          local_b0.y = (RwReal)((ulong)uVar28 >> 0x20);
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar49 = 1.0;
        local_b0.x = local_b0.x - local_c0.super_RwV3d.x;
        local_b0.y = local_b0.y - local_c0.super_RwV3d.y;
        local_e0.z = local_b0.z - local_c0.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
        fVar48 = 1.0 / SQRT(local_b0.y * local_b0.y + local_b0.x * local_b0.x +
                            local_e0.z * local_e0.z);
        local_b0.x = local_b0.x * fVar48;
        local_b0.y = local_b0.y * fVar48;
        local_e0.z = local_e0.z * fVar48;
        local_e0.y = local_b0.y;
        local_e0.x = local_b0.x;
        fVar45 = pCVar14->m_fWeaponRange;
                    /* Begin: inline float TargetWeaponRangeMultiplier(CEntity * pTarget, CEntity *
                       pOwner) */
        fVar48 = 1.0;
        local_b0.z = local_e0.z;
        if ((pTargetEnt != (CEntity *)0x0) && (fVar48 = fVar49, this_02 != (CPed *)0x0)) {
          bVar1 = (byte)pTargetEnt->m_info & 7;
          if (bVar1 == 3) {
                    /* Begin: lexical_block_20_8_2
                       Unresolved local var: CPed * pPed@[???] */
            if ((*(long *)&pTargetEnt[0x12].m_nScanCode != 0) &&
               (*(int *)(*(long *)&pTargetEnt[0x12].m_nScanCode + 0x734) != 9)) {
LAB_008027b8:
              fVar48 = 3.0;
              goto LAB_008027bc;
            }
            lVar29 = *(long *)&pTargetEnt[3].RandomSeed;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
            if ((lVar29 != 0) && ((*(byte *)(lVar29 + 0x5a) & 7) == 2)) {
                    /* Begin: lexical_block_20_8_2_2
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
              fVar49 = *(float *)(lVar29 + 0x734);
              goto joined_r0x0080275c;
            }
          }
          else if (bVar1 == 2) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
            fVar49 = pTargetEnt[0x13].super_CPlaceable.m_transform.m_heading;
joined_r0x0080275c:
            if (fVar49 != 1.26117e-44) goto LAB_008027b8;
          }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if ((((byte)(this_02->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
             (bVar8 = CPed::IsPlayer(this_02), bVar8)) {
            sVar7 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
            fVar49 = 3.0;
            if (sVar7 != 0x2d) {
              fVar49 = 1.0;
            }
            fVar48 = 2.0;
            if (sVar7 != 0x31) {
              fVar48 = fVar49;
            }
          }
        }
LAB_008027bc:
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar45 = fVar45 * fVar48;
        local_b0.x = local_c0.super_RwV3d.x + fVar45 * local_b0.x;
        local_b0.y = local_c0.super_RwV3d.y + local_b0.y * fVar45;
        local_b0.z = local_c0.super_RwV3d.z + local_b0.z * fVar45;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        if ((fVar44 == 0.0) || (this_02->m_pPlayerData == (CPlayerPedData *)0x0)) {
          if (0.0 < fVar44) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
            if (((pTargetEnt != (CEntity *)0x0) && (((byte)pTargetEnt->m_info & 7) == 3)) &&
               (bVar8 = CPed::IsPlayer((CPed *)pTargetEnt), bVar8)) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              fVar48 = pTargetEnt[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
              fVar45 = pTargetEnt[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
              fVar49 = pTargetEnt[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
              fVar48 = (float)NEON_fminnm(SQRT(fVar45 * fVar45 + fVar48 * fVar48 + fVar49 * fVar49),
                                          0x3ea8f5c3);
              fVar44 = fVar44 * ((fVar48 * 0.3) / 0.33 + 0.8);
            }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
            iVar11 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar12 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar13 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_b0.x = local_b0.x + ((float)iVar11 * 4.656613e-10 * 0.4 + -0.2) * fVar44;
            local_b0.y = local_b0.y + ((float)iVar12 * 4.656613e-10 * 0.4 + -0.2) * fVar44;
            local_b0.z = local_b0.z + ((float)iVar13 * 4.656613e-10 * 0.2 + -0.1) * fVar44;
          }
        }
        else {
                    /* Begin: lexical_block_20_12 - Disjoint
                       Unresolved local var: CVector vecUp@[???]
                       Unresolved local var: CVector vecRight@[???] */
          fVar48 = (float)NEON_fminnm(fPlayerAimScaleDist / pCVar14->m_fWeaponRange,0x3f800000);
                    /* Begin: inline float Min(float v1, float v2) */
          fVar44 = fVar44 * fVar48 *
                   fPlayerAimScale * this_02->m_pPlayerData->m_fAttackButtonCounter;
          fVar48 = (float)NEON_fminnm(fVar44 * 0.5,0x3e4ccccd);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar11 = rand();
          fVar48 = fVar48 + (fVar44 - fVar48) * (float)iVar11 * 4.656613e-10;
          if ((ushort)(TheCamera.Cams[0].Mode | 2U) == 0x37) {
            local_150._8_4_ = TheCamera.Cams[0].Up.super_RwV3d.z;
            local_150._0_8_ = TheCamera.Cams[0].Up.super_RwV3d._0_8_;
            CVar53 = CrossProduct(&TheCamera.Cams[0].Front,(CVector *)local_150);
            local_1e0.zx = CVar53.super_RwV3d.z;
            local_1e0._0_8_ = CVar53.super_RwV3d._0_8_;
            pCVar18 = &local_1e0;
          }
          else {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            local_150._0_8_ = (_func_int **)0x0;
            local_150._8_4_ = 1.0;
            CVar53 = CrossProduct((CVector *)&local_b0,(CVector *)local_150);
            local_1e0.zx = CVar53.super_RwV3d.z;
            local_1e0._0_8_ = CVar53.super_RwV3d._0_8_;
            CVector::Normalise((CVector *)&local_1e0);
            CVar53 = CrossProduct((CVector *)&local_1e0,(CVector *)&local_b0);
            local_150._8_4_ = CVar53.super_RwV3d.z;
            pCVar18 = (CMatrix *)local_150;
            local_150._0_8_ = CVar53.super_RwV3d._0_8_;
          }
          CVector::Normalise((CVector *)pCVar18);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar49 = fVar48 * local_1e0.xx;
          fVar50 = fVar48 * local_1e0.yx;
          fVar51 = fVar48 * local_1e0.zx;
          fVar44 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
          fVar44 = fPlayerAimRotRate * fVar44;
                    /* Begin: inline float Sin(float f) */
          fVar45 = sinf(fVar44);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar49 = local_b0.x + fVar45 * fVar49;
          fVar50 = local_b0.y + fVar45 * fVar50;
          fVar45 = local_b0.z + fVar45 * fVar51;
                    /* Begin: inline float Cos(float f) */
          fVar51 = fVar48 * (float)local_150._0_4_;
          fVar52 = fVar48 * (float)local_150._4_4_;
          fVar48 = fVar48 * (float)local_150._8_4_;
          fVar44 = cosf(fVar44);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_b0.x = fVar49 + fVar44 * fVar51;
          local_b0.y = fVar50 + fVar44 * fVar52;
          local_b0.z = fVar45 + fVar44 * fVar48;
          this_02->m_pPlayerData->m_fAttackButtonCounter =
               this_02->m_pPlayerData->m_fAttackButtonCounter +
               (float)(int)pCVar14->m_nDamage / 25.0;
        }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if ((((((this_02->m_nPedFlags).field_0x1 & 1) != 0) &&
             (pCVar25 = this_02->m_pMyVehicle, pCVar25 != (CVehicle *)0x0)) &&
            (((byte)(pCVar25->m_nVehicleFlags).field_0x5 >> 2 & 1) == 0)) ||
           (((pCVar25 = (CVehicle *)(this_02->super_CPhysical).m_pAttachToEntity,
             pCVar25 != (CVehicle *)0x0 &&
             (((byte)(pCVar25->super_CPhysical).super_CEntity.m_info & 7) == 2)) &&
            (((byte)(pCVar25->m_nVehicleFlags).field_0x5 >> 2 & 1) == 0)))) {
          CWorld::pIgnoreEntity = (CEntity *)pCVar25;
        }
        pfVar43 = (float *)((ulong)&local_c0 | 4);
        bVar8 = CPed::IsPlayer(this_02);
        if (bVar8) {
          CWorld::bIncludeDeadPeds = '\x01';
        }
        goto LAB_00801834;
      }
      bVar8 = CPed::IsPlayer(this_02);
      if (((!bVar8) ||
          (uVar24 = (ushort)TheCamera.Cams[TheCamera.ActiveCam].Mode - 0x31, uVar5 = uVar24 >> 1,
          8 < (uVar24 * 0x8000 & 0xffff | uVar5 & 0x7fff))) ||
         ((1 << (ulong)(uVar5 & 0x1f) & 0x10dU) == 0)) goto LAB_0080174c;
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CVector vecStartPos@[???] */
      if (pTargetPosn == (CVector *)0x0) {
        CVar53.super_RwV3d.y = local_c0.super_RwV3d.y;
        CVar53.super_RwV3d.x = local_c0.super_RwV3d.x;
        CVar53.super_RwV3d.z = local_c0.super_RwV3d.z;
        CCamera::Find3rdPersonCamTargetVector
                  (&TheCamera,pCVar14->m_fWeaponRange * 3.0,CVar53,(CVector *)&local_1e0,
                   (CVector *)&local_b0);
      }
      else {
        local_b0.z = (pTargetPosn->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar22 = (pTargetPosn->super_RwV3d).x;
        uVar33 = (pTargetPosn->super_RwV3d).y;
        local_b0.x = (RwReal)uVar22;
        local_b0.y = (RwReal)uVar33;
      }
      pfVar43 = (float *)((ulong)&local_c0 | 4);
      local_e0.z = local_b0.z - local_c0.super_RwV3d.z;
      local_e0.y = local_b0.y - local_c0.super_RwV3d.y;
      local_e0.x = local_b0.x - local_c0.super_RwV3d.x;
      CVector::Normalise((CVector *)&local_e0);
      if (fVar44 != 0.0) {
                    /* Begin: lexical_block_10_2 - Disjoint
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: CVector vecUp@[???] */
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
        fVar48 = (float)NEON_fminnm((fPlayerAimScaleDist * 3.0) / pCVar14->m_fWeaponRange,0x3f800000
                                   );
        fVar44 = fVar44 * fVar48 * fPlayerAimScale * this_02->m_pPlayerData->m_fAttackButtonCounter;
        if (TheCamera.Cams[0].Mode == 0x31) {
                    /* Begin: lexical_block_10_2_3
                       Unresolved local var: CVector vecTempFront@[???] */
          CCam::Get_TwoPlayer_AimVector(TheCamera.Cams,(CVector *)local_220);
LAB_00802394:
          local_188 = TheCamera.Cams[0].Up.super_RwV3d.z;
          local_190 = (undefined1  [8])TheCamera.Cams[0].Up.super_RwV3d._0_8_;
          CVar53 = CrossProduct(&TheCamera.Cams[0].Front,(CVector *)local_190);
          local_150._8_4_ = CVar53.super_RwV3d.z;
          local_150._0_8_ = CVar53.super_RwV3d._0_8_;
          this_01 = (CVector *)local_150;
        }
        else {
          if ((TheCamera.Cams[0].Mode == 0x37) || (TheCamera.Cams[0].Mode == 0x35))
          goto LAB_00802394;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_190 = (undefined1  [8])0x0;
          local_188 = 1.0;
          CVar53 = CrossProduct((CVector *)&local_b0,(CVector *)local_190);
          local_150._8_4_ = CVar53.super_RwV3d.z;
          local_150._0_8_ = CVar53.super_RwV3d._0_8_;
          CVector::Normalise((CVector *)local_150);
          CVar53 = CrossProduct((CVector *)local_150,(CVector *)&local_b0);
          local_188 = CVar53.super_RwV3d.z;
          this_01 = (CVector *)local_190;
          local_190 = CVar53.super_RwV3d._0_8_;
        }
        CVector::Normalise(this_01);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar49 = fVar44 * (float)local_150._0_4_;
        fVar50 = fVar44 * (float)local_150._4_4_;
        fVar51 = fVar44 * (float)local_150._8_4_;
        fVar48 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        fVar48 = fPlayerAimRotRate * fVar48;
                    /* Begin: inline float Sin(float f) */
        fVar45 = sinf(fVar48);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar49 = local_b0.x + fVar45 * fVar49;
        fVar50 = local_b0.y + fVar45 * fVar50;
        fVar45 = local_b0.z + fVar45 * fVar51;
                    /* Begin: inline float Cos(float f) */
        fVar51 = fVar44 * (float)local_190._0_4_;
        fVar52 = fVar44 * (float)local_190._4_4_;
        fVar44 = fVar44 * local_188;
        fVar48 = cosf(fVar48);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_b0.x = fVar49 + fVar48 * fVar51;
        local_b0.y = fVar50 + fVar48 * fVar52;
        local_b0.z = fVar45 + fVar48 * fVar44;
        this_02->m_pPlayerData->m_fAttackButtonCounter =
             this_02->m_pPlayerData->m_fAttackButtonCounter + (float)(int)pCVar14->m_nDamage / 25.0;
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((((((this_02->m_nPedFlags).field_0x1 & 1) == 0) ||
           (CWorld::pIgnoreEntity = (CEntity *)this_02->m_pMyVehicle,
           (CVehicle *)CWorld::pIgnoreEntity == (CVehicle *)0x0)) ||
          (((byte)(((CVehicle *)CWorld::pIgnoreEntity)->m_nVehicleFlags).field_0x5 >> 2 & 1) != 0))
         && (((CWorld::pIgnoreEntity = (this_02->super_CPhysical).m_pAttachToEntity,
              (CVehicle *)CWorld::pIgnoreEntity == (CVehicle *)0x0 ||
              (((byte)(((CVehicle *)CWorld::pIgnoreEntity)->super_CPhysical).super_CEntity.m_info &
               7) != 2)) ||
             (((byte)(((CVehicle *)CWorld::pIgnoreEntity)->m_nVehicleFlags).field_0x5 >> 2 & 1) != 0
             )))) {
        CWorld::pIgnoreEntity = pEntity;
      }
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
      CWorld::bIncludeDeadPeds = '\x01';
      CWorld::bIncludeCarTyres = '\x01';
      CWorld::bIncludeBikers = '\x01';
      CBirds::HandleGunShot((CVector *)&local_1e0,(CVector *)&local_b0);
      CShadows::GunShotSetsOilOnFire((CVector *)&local_1e0,(CVector *)&local_b0);
      pCVar42 = &local_110;
      CWorld::ProcessLineOfSight
                ((CVector *)&local_1e0,(CVector *)&local_b0,pCVar42,&local_98,true,true,true,true,
                 true,false,false,true);
      eVar9 = (eWeaponType)pCVar42;
      if (local_98 != (CEntity *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar48 = local_110.m_vecPosition.super_RwV3d.x - local_1e0.xx;
        fVar45 = local_110.m_vecPosition.super_RwV3d.y - local_1e0.yx;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float TargetWeaponRangeMultiplier(CEntity * pTarget, CEntity *
                       pOwner) */
        fVar44 = 1.0;
        if (this_02 != (CPed *)0x0) {
          bVar1 = (byte)local_98->m_info & 7;
          pCVar27 = local_98;
          if (bVar1 == 3) {
                    /* Begin: lexical_block_10_7_2
                       Unresolved local var: CPed * pPed@[???] */
            if ((*(long *)&local_98[0x12].m_nScanCode != 0) &&
               (*(int *)(*(long *)&local_98[0x12].m_nScanCode + 0x734) != 9)) goto LAB_00802618;
            pCVar27 = *(CEntity **)&local_98[3].RandomSeed;
            if (pCVar27 != (CEntity *)0x0) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
              bVar1 = (byte)pCVar27->m_info & 7;
              goto joined_r0x008025b8;
            }
          }
          else {
joined_r0x008025b8:
                    /* Begin: lexical_block_10_7_1
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
            if ((bVar1 == 2) &&
               (pCVar27[0x13].super_CPlaceable.m_transform.m_heading != 1.26117e-44)) {
LAB_00802618:
              fVar44 = 3.0;
              goto LAB_0080261c;
            }
          }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          fVar44 = 1.0;
          if ((((byte)(this_02->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
             (bVar8 = CPed::IsPlayer(this_02), bVar8)) {
            sVar7 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
            fVar49 = 3.0;
            if (sVar7 != 0x2d) {
              fVar49 = 1.0;
            }
            fVar44 = 2.0;
            if (sVar7 != 0x31) {
              fVar44 = fVar49;
            }
          }
        }
LAB_0080261c:
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
        if (SQRT(fVar45 * fVar45 + fVar48 * fVar48) <= fVar44 * pCVar14->m_fWeaponRange) {
          if (local_98 != (CEntity *)0x0) {
            CheckForShootingVehicleOccupant
                      (&local_98,&local_110,eVar9,(CVector *)&local_1e0,(CVector *)&local_b0);
          }
        }
        else {
          local_98 = (CEntity *)0x0;
        }
      }
    }
  }
  else {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
    local_b0.x = pCVar14->m_fWeaponRange;
    local_b0.y = 0.0;
    local_b0.z = 0.0;
    hierarchy = GetAnimHierarchyFromSkinClump((RpClump *)pEntity->m_pRwObject);
    RVar10 = RpHAnimIDGetIndex(hierarchy,*(RwInt32 *)((long)pEntity[0xf].m_nFlags + 0x18));
    pRVar16 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RwV3dTransformPoints(&local_b0,&local_b0,1,pRVar16 + RVar10);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_e0.z = local_b0.z - local_c0.super_RwV3d.z;
    pfVar43 = (float *)((ulong)&local_c0 | 4);
    local_e0.y = local_b0.y - local_c0.super_RwV3d.y;
    local_e0.x = local_b0.x - local_c0.super_RwV3d.x;
    CVector::Normalise((CVector *)&local_e0);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((((this_02->m_nPedFlags).field_0x1 & 1) != 0) &&
        (pCVar25 = this_02->m_pMyVehicle, pCVar25 != (CVehicle *)0x0)) ||
       ((pCVar25 = (CVehicle *)(this_02->super_CPhysical).m_pAttachToEntity,
        pCVar25 != (CVehicle *)0x0 &&
        (((byte)(pCVar25->super_CPhysical).super_CEntity.m_info & 7) == 2)))) {
      CWorld::pIgnoreEntity = (CEntity *)pCVar25;
    }
LAB_00801834:
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
    CWorld::bIncludeBikers = '\x01';
    CBirds::HandleGunShot(&local_c0,(CVector *)&local_b0);
    CShadows::GunShotSetsOilOnFire(&local_c0,(CVector *)&local_b0);
LAB_00801ba4:
    CWorld::ProcessLineOfSight
              (&local_c0,(CVector *)&local_b0,&local_110,&local_98,true,true,true,true,true,false,
               false,true);
  }
  ShotOrigin.super_RwV3d.y = *pfVar43;
  ShotTarget.super_RwV3d.y = local_b0.y;
  ShotTarget.super_RwV3d.x = local_b0.x;
  ShotTarget.super_RwV3d.z = local_b0.z;
  ShotOrigin.super_RwV3d.x = local_c0.super_RwV3d.x;
  ShotOrigin.super_RwV3d.z = local_c0.super_RwV3d.z;
  CEventGunShot::CEventGunShot
            ((CEventGunShot *)local_150,pEntity,ShotOrigin,ShotTarget,
             this->m_eWeaponType == WEAPONTYPE_PISTOL_SILENCED ||
             this->m_eWeaponType == WEAPONTYPE_TEARGAS);
  pCVar17 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(pCVar17,(CEvent *)local_150,false);
  CEventGunShotWhizzedBy::CEventGunShotWhizzedBy
            ((CEventGunShotWhizzedBy *)local_190,pEntity,&local_c0,(CVector *)&local_b0,
             this->m_eWeaponType == WEAPONTYPE_PISTOL_SILENCED);
  pCVar17 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(pCVar17,(CEvent *)local_190,false);
  CInterestingEvents::Add(&g_InterestingEvents,EGunshotFired,pEntity);
  local_c0.super_RwV3d.z = (pStartPosn->super_RwV3d).z;
  uVar23 = (pStartPosn->super_RwV3d).x;
  uVar34 = (pStartPosn->super_RwV3d).y;
  this_00 = extraout_x0;
  local_c0.super_RwV3d.x = (RwReal)uVar23;
  local_c0.super_RwV3d.y = (RwReal)uVar34;
  if (!bCreateGunFx) goto switchD_00801c80_caseD_21;
                    /* Begin: lexical_block_21
                       Unresolved local var: float fGunShellSize@[???]
                       Unresolved local var: float fGunShellPosAdd@[???] */
  fVar44 = 0.3;
  fVar48 = 0.2;
  switch(this->m_eWeaponType) {
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
  case WEAPONTYPE_DESERT_EAGLE:
  case WEAPONTYPE_SNIPERRIFLE:
    fVar44 = 0.25;
    break;
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
    fVar44 = 0.45;
    fVar48 = 0.3;
    break;
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_TEC9:
    break;
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
  case WEAPONTYPE_MINIGUN:
    fVar44 = 0.25;
                    /* Begin: inline int32 GetWeaponFiringRate(CWeaponInfo * this) */
    fVar48 = 0.65;
    if ((0x31 < (int)((pCVar14->m_animLoopEnd - pCVar14->m_animLoopStart) * 900.0)) ||
       (FireInstantHit::counter = FireInstantHit::counter + 1, (FireInstantHit::counter & 1) == 0))
    break;
  default:
    goto switchD_00801c80_caseD_21;
  }
                    /* Begin: lexical_block_21_1
                       Unresolved local var: bool bDoGunFlash@[???]
                       Unresolved local var: CVector gunshellPos@[???] */
  Coors.super_RwV3d.y = local_d0.super_RwV3d.y;
  Coors.super_RwV3d.x = local_d0.super_RwV3d.x;
  Coors.super_RwV3d.z = local_d0.super_RwV3d.z;
  CPointLights::AddLight('\0',Coors,(CVector)ZEXT812(0),3.0,0.25,0.22,0.0,'\0',false,(CEntity *)0x0)
  ;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)pEntity->m_info & 7) == 3) {
    lVar29._0_1_ = pEntity[0x10].numLodChildren;
    lVar29._1_1_ = pEntity[0x10].numLodChildrenRendered;
    lVar29._2_1_ = pEntity[0x10].m_info;
    lVar29._3_5_ = *(undefined5 *)&pEntity[0x10].field_0x5b;
    bVar8 = lVar29 == 0;
  }
  else {
    bVar8 = true;
  }
  Fx_c::TriggerGunshot(&g_fx,pEntity,&local_d0,(CVector *)&local_e0,bVar8);
  local_1e0.yx = local_d0.super_RwV3d.y - local_e0.y * fVar48;
  local_1e0.xx = local_d0.super_RwV3d.x - local_e0.x * fVar48;
  local_1e0.zx = local_d0.super_RwV3d.z - local_e0.z * fVar48;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  local_220._0_4_ = pCVar18->xx;
  local_220._4_4_ = pCVar18->yx;
  AddGunshell(this,pEntity,(CVector *)&local_1e0,(CVector2D *)local_220,fVar44);
  this_00 = extraout_x0_00;
switchD_00801c80_caseD_21:
  if (pTargetEnt == (CEntity *)0x0) {
    if (this_02 != (CPed *)0x0) {
      bVar8 = CPed::IsPlayer(this_02);
      this_00 = (CWeapon *)(ulong)bVar8;
      if ((bVar8) && (local_b0.z < local_c0.super_RwV3d.z)) goto LAB_00801e48;
    }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    if (((byte)((byte)pEntity->m_info >> 3 | 8) != 8) || (local_c0.super_RwV3d.z <= local_b0.z))
    goto LAB_00801ec4;
  }
  else {
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    if ((2 < (byte)(((byte)pTargetEnt->m_info & 7) - 2)) ||
       (((ulong)pTargetEnt[1].super_CPlaceable._vptr_CPlaceable & 0x10000000000) == 0))
    goto LAB_00801ec4;
  }
LAB_00801e48:
                    /* Begin: lexical_block_24
                       Unresolved local var: CVector waterPos@[???] */
  if (local_98 == (CEntity *)0x0) {
LAB_00801e78:
    StartCoors_00.super_RwV3d.y = *pfVar43;
    EndCoors_00.super_RwV3d.y = local_b0.y;
    EndCoors_00.super_RwV3d.x = local_b0.x;
    EndCoors_00.super_RwV3d.z = local_b0.z;
    StartCoors_00.super_RwV3d.x = local_c0.super_RwV3d.x;
    StartCoors_00.super_RwV3d.z = local_c0.super_RwV3d.z;
    bVar8 = CWaterLevel::TestLineAgainstWater(StartCoors_00,EndCoors_00,(CVector *)&local_1e0);
    this_00 = (CWeapon *)(ulong)bVar8;
    if (!bVar8) goto LAB_00801ec4;
  }
  else {
    StartCoors.super_RwV3d.y = *pfVar43;
    EndCoors.super_RwV3d.y = local_110.m_vecPosition.super_RwV3d.y;
    EndCoors.super_RwV3d.x = local_110.m_vecPosition.super_RwV3d.x;
    EndCoors.super_RwV3d.z = local_110.m_vecPosition.super_RwV3d.z;
    StartCoors.super_RwV3d.x = local_c0.super_RwV3d.x;
    StartCoors.super_RwV3d.z = local_c0.super_RwV3d.z;
    bVar8 = CWaterLevel::TestLineAgainstWater(StartCoors,EndCoors,(CVector *)&local_1e0);
    this_00 = (CWeapon *)(ulong)bVar8;
    if (!bVar8) {
      if (local_98 != (CEntity *)0x0) goto LAB_00801ec4;
      goto LAB_00801e78;
    }
  }
  Fx_c::TriggerBulletSplash(&g_fx,(CVector *)&local_1e0);
  CAudioEngine::ReportBulletHit(&AudioEngine,(CEntity *)0x0,'\'',(CVector *)&local_1e0,0.0);
  this_00 = extraout_x0_01;
LAB_00801ec4:
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((CWorld::fWeaponSpreadRate <= 0.0) || (local_98 == (CEntity *)0x0)) ||
     ((((byte)local_98->m_info & 7) == 2 && (local_110.m_dataB.m_nPieceType - 0xd < 4)))) {
    DoBulletImpact(this,pEntity,local_98,&local_d0,(CVector *)&local_b0,&local_110,0);
  }
  else {
    auVar47 = NEON_fmov(0x3f800000,4);
    uVar28 = auVar47._8_8_;
    CVar46 = auVar47._0_8_;
    iVar11 = 0;
    do {
                    /* Begin: lexical_block_27
                       Unresolved local var: float[15] aPelletLineRatios@[DW_OP_breg31(sp): +80]
                       Unresolved local var: int nNumPellets@[???]
                       Unresolved local var: CMatrix hitPointMatrix@[???]
                       Unresolved local var: CColModel * pHitCol@[???]
                       Unresolved local var: int nLastHit@[???]
                       Unresolved local var: int nCountHits@[???]
                       Unresolved local var: int p@[???] */
      puVar3 = (uint *)&SPAS_NUM_PELLETS;
      if (this->m_eWeaponType != WEAPONTYPE_SPAS12_SHOTGUN) {
        puVar3 = (uint *)&SHOTGUN_NUM_PELLETS;
      }
      uVar5 = *puVar3;
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_1e0.m_pRwMat = (RwMatrix *)0x0;
      local_1e0.m_owner = 0;
      SetUpPelletCol(this_00,uVar5,pEntity,local_98,&local_c0,&local_110,&local_1e0);
      local_1f0 = 0x3f8000003f800000;
      local_1e8 = 0x3f800000;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      local_220._0_8_ = CVar46;
      local_220._8_8_ = uVar28;
      CStack_210 = CVar46;
      uStack_208 = uVar28;
      local_200 = CVar46;
      uStack_1f8 = uVar28;
      if (((byte)local_98->m_info & 7) == 3) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        colModelB = CPedModelInfo::AnimatePedColModelSkinned
                              ((CPedModelInfo *)
                               CModelInfo::ms_modelInfoPtrs[local_98->m_nModelIndex],
                               (RpClump *)local_98->m_pRwObject);
      }
      else {
        colModelB = CEntity::GetColModel(local_98);
      }
      pCVar27 = local_98;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar18 = (local_98->super_CPlaceable).m_pMat;
      if (pCVar18 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&local_98->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar27->super_CPlaceable).m_transform,(pCVar27->super_CPlaceable).m_pMat);
        pCVar18 = (pCVar27->super_CPlaceable).m_pMat;
      }
      CCollision::ProcessColModels
                (&local_1e0,&ms_PelletTestCol,pCVar18,colModelB,CWorld::m_aTempColPts,
                 CWorld::m_aTempColPts,(float *)local_220,false);
      if ((int)uVar5 < 1) {
        iVar12 = 0;
      }
      else {
        uVar37 = 0;
        iVar12 = 0;
        uVar41 = (ulong)uVar5;
        uVar24 = 0;
        do {
          lVar29 = uVar37 * 4;
          uVar2 = (uint)uVar37;
          if (*(float *)(local_220 + lVar29) >= 1.0) {
            uVar2 = uVar24;
          }
          uVar37 = uVar37 + 1;
          iVar12 = iVar12 + (uint)(*(float *)(local_220 + lVar29) < 1.0);
          uVar24 = uVar2;
        } while (uVar41 != uVar37);
        if (0 < (int)uVar5) {
          pCVar42 = CWorld::m_aTempColPts;
          uVar37 = (ulong)uVar2;
          pfVar43 = (float *)local_220;
          do {
            if (*pfVar43 < 1.0) {
              iVar13 = -iVar12;
              if (uVar37 != 0) {
                iVar13 = 1;
              }
              DoBulletImpact(this,pEntity,local_98,&local_d0,&pCVar42->m_vecPosition,pCVar42,iVar13)
              ;
            }
            pfVar43 = pfVar43 + 1;
            pCVar42 = pCVar42 + 1;
            uVar41 = uVar41 - 1;
            uVar37 = uVar37 - 1;
          } while (uVar41 != 0);
        }
      }
      pCVar27 = local_98;
      if (((byte)local_98->m_info & 6) == 2) {
        if ((float)local_220._0_4_ == 1.0) {
          if (0 < iVar11) goto LAB_0080213c;
        }
        else if ((0 < iVar11) || (0.5 <= (float)iVar12 / (float)(int)uVar5)) goto LAB_0080213c;
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
        local_98 = (CEntity *)0x0;
        CWorld::pIgnoreEntity = pCVar27;
        local_c0.super_RwV3d.z = local_110.m_vecPosition.super_RwV3d.z;
        local_c0.super_RwV3d.x = local_110.m_vecPosition.super_RwV3d.x;
        local_c0.super_RwV3d.y = local_110.m_vecPosition.super_RwV3d.y;
        CBirds::HandleGunShot(&local_c0,(CVector *)&local_b0);
        CShadows::GunShotSetsOilOnFire(&local_c0,(CVector *)&local_b0);
        CWorld::ProcessLineOfSight
                  (&local_c0,(CVector *)&local_b0,&local_110,&local_98,true,true,true,true,true,
                   false,false,true);
      }
      else {
        DoBulletImpact(this,pEntity,local_98,&local_d0,(CVector *)&local_b0,&local_110,0);
LAB_0080213c:
        local_98 = (CEntity *)0x0;
      }
      CMatrix::~CMatrix(&local_1e0);
      this_00 = extraout_x0_02;
      iVar11 = iVar11 + 1;
    } while (local_98 != (CEntity *)0x0);
  }
  CWorld::ResetLineTestOptions();
  CEventGunShot::~CEventGunShot((CEventGunShot *)local_190);
  CEventGunShot::~CEventGunShot((CEventGunShot *)local_150);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8014e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x8014e4` | **CBRANCH** | `` | `(ram, 0x801518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x8014e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x8014e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x8014ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100023a6, 1), (const, 0x7, 1)` | Bitwise AND |
| 5 | `0x8014ec` | **CAST** | `(unique, 0x100023a6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x8014f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 7 | `0x8014f4` | **CBRANCH** | `` | `(ram, 0x801518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x801500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001161, 8)` | Load value from memory address |
| 9 | `0x801500` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x801508` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x100023a7, 8), (unique, 0x48f00, 4)` | Direct function call |
| 11 | `0x801508` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x801508` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x801508` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x801508` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x801508` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x801508` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x801508` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x801508` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x801508` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x801508` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x801508` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x801508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x801508` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x801508` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x801508` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x801508` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x801508` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x801508` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x801508` | **CAST** | `(unique, 0x100023a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x801514` | **BRANCH** | `` | `(ram, 0x801524, 1)` | Unconditional jump to target address |
| 49 | `0x80151c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x801520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001169, 8)` | Load value from memory address |
| 51 | `0x801520` | **PTRSUB** | `(unique, 0x10001169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x801524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 53 | `0x801524` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4000, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x801524` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x801524` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x801524` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x801524` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x801524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x801524` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x801524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x801524` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x801524` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x801524` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x801524` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x801524` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x801524` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x801524` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x801524` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x801524` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x801524` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x801524` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x801524` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x801524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x801524` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x801524` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x801524` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x801524` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x801524` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x801524` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x801524` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x801524` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x801528` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x801528` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x80152c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x801530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x801530` | **PTRSUB** | `(unique, 0x10001171, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x801530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x80153c` | **PTRSUB** | `(unique, 0x10001f96, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x80153c` | **PTRSUB** | `(unique, 0x10001f9e, 8)` | `(unique, 0x10001f96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x80153c` | **PTRSUB** | `(unique, 0x10001fa6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x80153c` | **PTRSUB** | `(unique, 0x10001fae, 8)` | `(unique, 0x10001fa6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x80153c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f9e, 8)` | Load value from memory address |
| 138 | `0x80153c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fae, 8)` | Load value from memory address |
| 139 | `0x801540` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x801548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x801548` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x801548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x801550` | **PTRSUB** | `(unique, 0x10001fb6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x801550` | **PTRSUB** | `(unique, 0x10001fbe, 8)` | `(unique, 0x10001fb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x801550` | **PTRSUB** | `(unique, 0x10001fc6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x801550` | **PTRSUB** | `(unique, 0x10001fce, 8)` | `(unique, 0x10001fc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x801550` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fbe, 8)` | Load value from memory address |
| 148 | `0x801550` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fce, 8)` | Load value from memory address |
| 149 | `0x801558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x801558` | **CBRANCH** | `` | `(ram, 0x80156c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x801558` | **COPY** | `(unique, 0x100022d2, 4)` | `(unique, 0x100023af, 4)` | Direct copy/assignment of a value |
| 152 | `0x801558` | **COPY** | `(unique, 0x100022ea, 4)` | `(unique, 0x100023b3, 4)` | Direct copy/assignment of a value |
| 153 | `0x801558` | **CAST** | `(unique, 0x100023af, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 154 | `0x801558` | **CAST** | `(unique, 0x100023b3, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 155 | `0x80155c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x80155c` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x80155c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x801564` | **PTRSUB** | `(unique, 0x10001fd6, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x801564` | **PTRSUB** | `(unique, 0x10001fde, 8)` | `(unique, 0x10001fd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x801564` | **PTRSUB** | `(unique, 0x10001fe6, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x801564` | **PTRSUB** | `(unique, 0x10001fee, 8)` | `(unique, 0x10001fe6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x801564` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fde, 8)` | Load value from memory address |
| 163 | `0x801564` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fee, 8)` | Load value from memory address |
| 164 | `0x801568` | **COPY** | `(unique, 0x100022d6, 4)` | `(unique, 0x100023b7, 4)` | Direct copy/assignment of a value |
| 165 | `0x801568` | **COPY** | `(unique, 0x100022ee, 4)` | `(unique, 0x100023bb, 4)` | Direct copy/assignment of a value |
| 166 | `0x801568` | **CAST** | `(unique, 0x100023b7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 167 | `0x801568` | **CAST** | `(unique, 0x100023bb, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 168 | `0x80156c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x80156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100022d2, 4), (unique, 0x100022d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x80156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100022ea, 4), (unique, 0x100022ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x80156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x80156c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x801570` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100023bf, 1), (const, 0x7, 1)` | Bitwise AND |
| 174 | `0x801570` | **CAST** | `(unique, 0x100023bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 175 | `0x801574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 176 | `0x801578` | **CBRANCH** | `` | `(ram, 0x8015c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x801578` | **COPY** | `(unique, 0x1000239e, 4)` | `(unique, 0x100023c0, 4)` | Direct copy/assignment of a value |
| 178 | `0x801578` | **COPY** | `(unique, 0x100023a2, 4)` | `(unique, 0x100023c4, 4)` | Direct copy/assignment of a value |
| 179 | `0x801578` | **CAST** | `(unique, 0x100023c0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 180 | `0x801578` | **CAST** | `(unique, 0x100023c4, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 181 | `0x80157c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x80157c` | **PTRADD** | `(unique, 0x100011c1, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x80157c` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x100011c1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x80157c` | **INT_ADD** | `(unique, 0x100023d0, 8)` | `(unique, 0x100023c8, 8), (const, 0x6, 8)` | Integer addition |
| 185 | `0x80157c` | **CAST** | `(unique, 0x100023c8, 8)` | `(unique, 0x100011c9, 8)` | Type cast without changing bit representation |
| 186 | `0x80157c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100023d0, 8)` | Type cast without changing bit representation |
| 187 | `0x801588` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x801588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x80158c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c76, 8)` | Load value from memory address |
| 190 | `0x80158c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x80158c` | **PTRSUB** | `(unique, 0x100011e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x80158c` | **PTRSUB** | `(unique, 0x10001c76, 8)` | `(unique, 0x100011e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x801590` | **CALLOTHER** | `(unique, 0x100023d8, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 194 | `0x801590` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x801590` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100023d8, 4)` | Type cast without changing bit representation |
| 196 | `0x801594` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x801598` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 198 | `0x80159c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x80159c` | **CBRANCH** | `` | `(ram, 0x8015b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x80159c` | **COPY** | `(unique, 0x100021fa, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 201 | `0x8015a0` | **LOAD** | `(unique, 0x10001ff6, 8)` | `(const, 0x1b1, 4), (unique, 0x100011f9, 8)` | Load value from memory address |
| 202 | `0x8015a0` | **PTRADD** | `(unique, 0x100011f1, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x8015a0` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0x100011f1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x8015a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 205 | `0x8015ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000e8e, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x8015ac` | **INT_AND** | `(unique, 0x10000e8e, 1)` | `(unique, 0x100023dc, 8), (const, 0x400000000000000, 8)` | Bitwise AND |
| 207 | `0x8015ac` | **CAST** | `(unique, 0x100023dc, 8)` | `(unique, 0x10001ff6, 8)` | Type cast without changing bit representation |
| 208 | `0x8015b0` | **CBRANCH** | `` | `(ram, 0x8015b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x8015b0` | **COPY** | `(unique, 0x100021fe, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 210 | `0x8015b0` | **COPY** | `(unique, 0x10002202, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 211 | `0x8015b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100023e4, 8)` | Load value from memory address |
| 212 | `0x8015b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100021fa, 4), (unique, 0x100021fe, 4), (unique, 0x10002202...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x8015b4` | **PTRADD** | `(unique, 0x10001209, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x8015b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001209, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x8015b4` | **CAST** | `(unique, 0x100023e4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 216 | `0x8015b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 217 | `0x8015b8` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x8015b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000239e, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100023a2, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x8015b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x8015b8` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x8015b8` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x8015b8` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x8015b8` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x8015b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x8015b8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x8015b8` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x8015b8` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x8015b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x8015b8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x8015b8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x8015b8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x8015b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x8015b8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x8015b8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x8015c4` | **BRANCH** | `` | `(ram, 0x8015d8, 1)` | Unconditional jump to target address |
| 264 | `0x8015c4` | **COPY** | `(unique, 0x100021f2, 8)` | `(unique, 0x100023ec, 8)` | Direct copy/assignment of a value |
| 265 | `0x8015c4` | **CAST** | `(unique, 0x100023ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 266 | `0x8015c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 267 | `0x8015cc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 268 | `0x8015d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x8015d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x8015d8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100021f2, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x8015d8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x1000239e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x100023a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x8015d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x8015d8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x8015dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001219, 8)` | Load value from memory address |
| 319 | `0x8015dc` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x8015e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Integer subtraction |
| 321 | `0x8015e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 322 | `0x8015e8` | **CBRANCH** | `` | `(ram, 0x801610, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x8015f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x8015f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x8015f8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x801608` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0x98f6a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 327 | `0x801610` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x801610` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x801618` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 330 | `0x801618` | **CBRANCH** | `` | `(ram, 0x8016bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x80161c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x80161c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x801620` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x801620` | **CBRANCH** | `` | `(ram, 0x8016bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x801624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x801624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x801628` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x801628` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x801630` | **LOAD** | `(unique, 0x100026fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x801630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x801630` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100026fb, 8)` | Type cast without changing bit representation |
| 342 | `0x801634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x801634` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x801634` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x801634` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x801634` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x801634` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x801634` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x801634` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x801634` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x801634` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x801634` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x801634` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x801634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x801634` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x801634` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x801634` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x801634` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x801634` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x801634` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x801638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x801638` | **PTRADD** | `(unique, 0x10001241, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x801638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001241, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x801640` | **INT_ADD** | `(unique, 0x1000270b, 8)` | `(unique, 0x10002703, 8), (const, 0x18, 8)` | Integer addition |
| 393 | `0x801640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x801640` | **CAST** | `(unique, 0x10002703, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 395 | `0x801640` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000270b, 8)` | Type cast without changing bit representation |
| 396 | `0x801644` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 397 | `0x801644` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x801644` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x801644` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x801644` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x801644` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x801644` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x801644` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x801644` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x801644` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x801644` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x801644` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x801644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x801644` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x801644` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x801644` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x801644` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x801644` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x801644` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x801650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 444 | `0x801650` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x801650` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x801650` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x801650` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x801650` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x801650` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x801650` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x801650` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x801650` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x801650` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x801650` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x801650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x801650` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x801650` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x801650` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x801650` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x801650` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x801650` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x801654` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 491 | `0x801658` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x80165c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x801660` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x801668` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 495 | `0x801668` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x801668` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x801668` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x801668` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x801668` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x801668` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x801668` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x801668` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x801668` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x801668` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x801668` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x801668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x801668` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x801668` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x801668` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x801668` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x801668` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x801668` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x80167c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x801680` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 543 | `0x801684` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 544 | `0x801688` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 545 | `0x80168c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x801690` | **INT_OR** | `(unique, 0x1000271b, 8)` | `(unique, 0x10002713, 8), (const, 0x4, 8)` | Bitwise OR |
| 547 | `0x801690` | **CAST** | `(unique, 0x10002713, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 548 | `0x801690` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x1000271b, 8)` | Type cast without changing bit representation |
| 549 | `0x801698` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 550 | `0x801698` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 551 | `0x801698` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 552 | `0x8016a0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002723, 8)` | Direct function call |
| 553 | `0x8016a0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x8016a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x8016a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x8016a0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x8016a0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x8016a0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x8016a0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x8016a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x8016a0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x8016a0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x8016a0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x8016a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x8016a0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x8016a0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x8016a0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x8016a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x8016a0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x8016a0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x8016a0` | **CAST** | `(unique, 0x10002723, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 602 | `0x8016a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 603 | `0x8016a4` | **PTRSUB** | `(unique, 0x10001279, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x8016a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001279, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x8016a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e8f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 606 | `0x8016a8` | **CBRANCH** | `` | `(ram, 0x80180c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x8016a8` | **INT_AND** | `(unique, 0x10000e8f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 608 | `0x8016ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x8016ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x8016b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 611 | `0x8016b0` | **CBRANCH** | `` | `(ram, 0x80180c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 612 | `0x8016bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 613 | `0x8016bc` | **CBRANCH** | `` | `(ram, 0x80174c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 614 | `0x8016c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x8016c0` | **CBRANCH** | `` | `(ram, 0x8016c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 616 | `0x8016c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 617 | `0x8016c4` | **CBRANCH** | `` | `(ram, 0x8016d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x8016c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x8016c8` | **PTRSUB** | `(unique, 0x10001291, 8)` | `(register, 0x40c8, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x8016c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001291, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x8016cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 622 | `0x8016cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 623 | `0x8016cc` | **CBRANCH** | `` | `(ram, 0x8019e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 624 | `0x8016d0` | **CBRANCH** | `` | `(ram, 0x8019e4, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 625 | `0x8016d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40c8, 8)` | Direct function call |
| 626 | `0x8016d8` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x8016d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x8016d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x8016d8` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x8016d8` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x8016d8` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x8016d8` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x8016d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x8016d8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x8016d8` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x8016d8` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x8016d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x8016d8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x8016d8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x8016d8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x8016d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x8016d8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x8016d8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x8016dc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 673 | `0x8016dc` | **CBRANCH** | `` | `(ram, 0x80174c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 674 | `0x8016ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 675 | `0x8016f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 676 | `0x8016f8` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x8016f8` | **PTRSUB** | `(unique, 0x10001c19, 8)` | `(unique, 0x100010e9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x8016f8` | **PTRADD** | `(unique, 0x10001c8e, 8)` | `(unique, 0x10001c19, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x8016f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c8e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x8016fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x31, 4)` | Integer subtraction |
| 681 | `0x8016fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100024d9, 2)` | Zero-extend integer to a larger bit-width |
| 682 | `0x8016fc` | **CAST** | `(unique, 0x100024d9, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 683 | `0x801700` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x8000, 4)` | Integer multiplication |
| 684 | `0x801704` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 685 | `0x801704` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 686 | `0x801708` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000ff0, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 687 | `0x801708` | **INT_AND** | `(unique, 0x10000ff0, 4)` | `(unique, 0x4fd00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 688 | `0x801710` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 689 | `0x801710` | **CBRANCH** | `` | `(ram, 0x80174c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 690 | `0x801718` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x10000eeb, 4)` | Zero-extend integer to a larger bit-width |
| 691 | `0x801718` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 692 | `0x801718` | **INT_AND** | `(unique, 0x10000eeb, 4)` | `(unique, 0x2a200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 693 | `0x801720` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x10d, 4)` | Bitwise AND |
| 694 | `0x801724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 695 | `0x801724` | **CBRANCH** | `` | `(ram, 0x80174c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 696 | `0x801728` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 697 | `0x801728` | **CBRANCH** | `` | `(ram, 0x80222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 698 | `0x80172c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 699 | `0x80172c` | **PTRSUB** | `(unique, 0x100012a9, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x80172c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x801730` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x80173c` | **PTRSUB** | `(unique, 0x10001ffe, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x80173c` | **PTRSUB** | `(unique, 0x10002006, 8)` | `(unique, 0x10001ffe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x80173c` | **PTRSUB** | `(unique, 0x1000200e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x80173c` | **PTRSUB** | `(unique, 0x10002016, 8)` | `(unique, 0x1000200e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x80173c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002006, 8)` | Load value from memory address |
| 707 | `0x80173c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002016, 8)` | Load value from memory address |
| 708 | `0x801740` | **INT_OR** | `(unique, 0x100025f1, 8)` | `(unique, 0x100025e9, 8), (const, 0x4, 8)` | Bitwise OR |
| 709 | `0x801740` | **CAST** | `(unique, 0x100025e9, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 710 | `0x801740` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100025f1, 8)` | Type cast without changing bit representation |
| 711 | `0x801748` | **BRANCH** | `` | `(ram, 0x802260, 1)` | Unconditional jump to target address |
| 712 | `0x801748` | **COPY** | `(unique, 0x100022f6, 4)` | `(unique, 0x100025e1, 4)` | Direct copy/assignment of a value |
| 713 | `0x801748` | **COPY** | `(unique, 0x10002302, 4)` | `(unique, 0x100025e5, 4)` | Direct copy/assignment of a value |
| 714 | `0x801748` | **CAST** | `(unique, 0x100025e1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 715 | `0x801748` | **CAST** | `(unique, 0x100025e5, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 716 | `0x80174c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 717 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x80174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x80174c` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x80174c` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x80174c` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x80174c` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x80174c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x80174c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x801750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 765 | `0x801750` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x801750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x801754` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100024db, 1), (const, 0x7, 1)` | Bitwise AND |
| 768 | `0x801754` | **CAST** | `(unique, 0x100024db, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 769 | `0x801758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 770 | `0x80175c` | **CBRANCH** | `` | `(ram, 0x801894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x801760` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 772 | `0x801760` | **CBRANCH** | `` | `(ram, 0x801780, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 773 | `0x801768` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100024dc, 8)` | Direct function call |
| 774 | `0x801768` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x801768` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x801768` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x801768` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x801768` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x801768` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x801768` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x801768` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x801768` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x801768` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x801768` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x801768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x801768` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x801768` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x801768` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x801768` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x801768` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x801768` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x801768` | **PTRSUB** | `(unique, 0x100024dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 821 | `0x80176c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x80176c` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x80176c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x801770` | **PTRSUB** | `(unique, 0x100012f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x801770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x801774` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 827 | `0x801774` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x801774` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x801774` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x801774` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x801774` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x801774` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x801774` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x801774` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x801774` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x801774` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x801774` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x801774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x801774` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x801774` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x801774` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x801774` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x801774` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x801774` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x801778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x801778` | **PTRSUB** | `(unique, 0x10001301, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x801778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001301, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x80177c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 877 | `0x80177c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x801780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 879 | `0x801780` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x801780` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x801780` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x801780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x801780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x801780` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x801780` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x801780` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x801780` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x801780` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x801780` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x801780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x80178c` | **PTRSUB** | `(unique, 0x1000201e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x80178c` | **PTRSUB** | `(unique, 0x10002026, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x80178c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000201e, 8)` | Load value from memory address |
| 928 | `0x80178c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10002026, 8)` | Load value from memory address |
| 929 | `0x801794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 930 | `0x801794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x80179c` | **PTRSUB** | `(unique, 0x1000202e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x80179c` | **PTRSUB** | `(unique, 0x10002036, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x80179c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 934 | `0x80179c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000202e, 8)` | Load value from memory address |
| 935 | `0x80179c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002036, 8)` | Load value from memory address |
| 936 | `0x8017a0` | **INT_RIGHT** | `(unique, 0x10000e91, 1)` | `(unique, 0x100024e4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 937 | `0x8017a0` | **CAST** | `(unique, 0x100024e4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 938 | `0x8017a4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000e91, 1), (const, 0x8, 1)` | Bitwise OR |
| 939 | `0x8017a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100024e5, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 940 | `0x8017a8` | **CAST** | `(unique, 0x100024e5, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 941 | `0x8017b0` | **CBRANCH** | `` | `(ram, 0x8019f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x8017b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 943 | `0x8017b8` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x8017c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x8017cc` | **INT_OR** | `(unique, 0x10002506, 8)` | `(unique, 0x100024fe, 8), (const, 0x4, 8)` | Bitwise OR |
| 946 | `0x8017cc` | **CAST** | `(unique, 0x100024fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 947 | `0x8017cc` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10002506, 8)` | Type cast without changing bit representation |
| 948 | `0x8017d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000250e, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 949 | `0x8017d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 950 | `0x8017d0` | **CAST** | `(unique, 0x1000250e, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 951 | `0x8017d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002512, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 952 | `0x8017d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 953 | `0x8017d8` | **CAST** | `(unique, 0x10002512, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 954 | `0x8017e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 955 | `0x8017e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 956 | `0x8017ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002516, 8)` | Load value from memory address |
| 957 | `0x8017ec` | **PTRADD** | `(unique, 0x10001349, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x8017ec` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(unique, 0x10001349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x8017ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001351, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x8017ec` | **CAST** | `(unique, 0x10002516, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 961 | `0x8017f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000251e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 962 | `0x8017f0` | **CAST** | `(unique, 0x1000251e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 963 | `0x8017f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 964 | `0x8017f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 965 | `0x8017fc` | **CBRANCH** | `` | `(ram, 0x801a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 966 | `0x801804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 967 | `0x801804` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x801804` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x801804` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x801804` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x801804` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x801804` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x801804` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x801804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x801804` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x801804` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x801804` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x801804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x801804` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x801804` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x801804` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x801804` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x801804` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x801804` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x801808` | **BRANCH** | `` | `(ram, 0x801a18, 1)` | Unconditional jump to target address |
| 1016 | `0x80180c` | **LOAD** | `(unique, 0x1000272b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x80180c` | **PTRSUB** | `(unique, 0x10001361, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x80180c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001361, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x80180c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000272b, 8)` | Type cast without changing bit representation |
| 1020 | `0x801814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1021 | `0x801814` | **CBRANCH** | `` | `(ram, 0x801834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x801818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1023 | `0x801818` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x801818` | **PTRSUB** | `(unique, 0x10001cd6, 8)` | `(unique, 0x10001371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x801818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cd6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x80181c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002733, 1), (const, 0x7, 1)` | Bitwise AND |
| 1027 | `0x80181c` | **CAST** | `(unique, 0x10002733, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1028 | `0x801820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1029 | `0x801824` | **CBRANCH** | `` | `(ram, 0x801834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x801828` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x801830` | **COPY** | `(unique, 0x1000233e, 8)` | `(unique, 0x10002734, 8)` | Direct copy/assignment of a value |
| 1032 | `0x801830` | **CAST** | `(unique, 0x10002734, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1033 | `0x801834` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x801834` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x801834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x801834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x801834` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x801834` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x801834` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x801834` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000233e, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x801834` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x801834` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x801840` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x801844` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x80184c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1084 | `0x801850` | **CALL** | `` | `(ram, 0x31e290, 8), (register, 0x4000, 8), (unique, 0x1000273c, 8)` | Direct function call |
| 1085 | `0x801850` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x801850` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x801850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x801850` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x801850` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x801850` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x801850` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x801850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x801850` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x801850` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x801850` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x801850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x801850` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x801850` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x801850` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x801850` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x801850` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x801850` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x801850` | **CAST** | `(unique, 0x1000273c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1134 | `0x801854` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x801858` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x80185c` | **CALL** | `` | `(ram, 0x31fe90, 8), (register, 0x4000, 8), (unique, 0x10002744, 8)` | Direct function call |
| 1137 | `0x80185c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x80185c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x80185c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x80185c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x80185c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x80185c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x80185c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x80185c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x80185c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x80185c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x80185c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x80185c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x80185c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x80185c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x80185c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x80185c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x80185c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x80185c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x80185c` | **CAST** | `(unique, 0x10002744, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1186 | `0x801860` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x801864` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x801868` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x80186c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x801890` | **BRANCH** | `` | `(ram, 0x801ba4, 1)` | Unconditional jump to target address |
| 1191 | `0x801894` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1192 | `0x801894` | **CBRANCH** | `` | `(ram, 0x8018b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x80189c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002567, 8)` | Direct function call |
| 1194 | `0x80189c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x80189c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x80189c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x80189c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x80189c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x80189c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x80189c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x80189c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x80189c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x80189c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x80189c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x80189c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x80189c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x80189c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x80189c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x80189c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x80189c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x80189c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x80189c` | **PTRSUB** | `(unique, 0x10002567, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1241 | `0x8018a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1242 | `0x8018a0` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x8018a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x8018a4` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x8018a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x8018a8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1247 | `0x8018a8` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x8018a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x8018a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x8018a8` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x8018a8` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x8018a8` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x8018a8` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x8018a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x8018a8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x8018a8` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x8018a8` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x8018a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x8018a8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x8018a8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x8018a8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x8018a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x8018a8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x8018a8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x8018ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1294 | `0x8018ac` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x8018ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x8018b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1297 | `0x8018b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x8018b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x8018b0` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x8018b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x8018b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1343 | `0x8018b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1344 | `0x8018b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x8018b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x8018b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1347 | `0x8018b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x8018c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1349 | `0x8018c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1350 | `0x8018cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1351 | `0x8018cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1352 | `0x8018d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1353 | `0x8018d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1354 | `0x8018dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1355 | `0x8018dc` | **CBRANCH** | `` | `(ram, 0x8018f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x8018e4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000256f, 8)` | Direct function call |
| 1357 | `0x8018e4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x8018e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x8018e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x8018e4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x8018e4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x8018e4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x8018e4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x8018e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x8018e4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x8018e4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x8018e4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x8018e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x8018e4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x8018e4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x8018e4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x8018e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x8018e4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x8018e4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x8018e4` | **PTRSUB** | `(unique, 0x1000256f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x8018e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1405 | `0x8018e8` | **PTRSUB** | `(unique, 0x10001411, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x8018e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001411, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x8018ec` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x8018ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001421, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x8018f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1410 | `0x8018f0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x8018f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x8018f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x8018f0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x8018f0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x8018f0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x8018f0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x8018f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x8018f0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x8018f0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x8018f0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x8018f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x8018f0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x8018f0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x8018f0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x8018f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x8018f0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x8018f0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x8018f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1457 | `0x8018f4` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x8018f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001431, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x8018f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1460 | `0x8018f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x8018f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x8018f8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x8018f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x801900` | **PTRSUB** | `(unique, 0x1000203e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x801900` | **PTRSUB** | `(unique, 0x10002046, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x801900` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1511 | `0x801900` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000203e, 8)` | Load value from memory address |
| 1512 | `0x801900` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002046, 8)` | Load value from memory address |
| 1513 | `0x80190c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1514 | `0x80190c` | **CBRANCH** | `` | `(ram, 0x80196c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1515 | `0x80190c` | **COPY** | `(unique, 0x100021ca, 8)` | `(unique, 0x10002577, 8)` | Direct copy/assignment of a value |
| 1516 | `0x80190c` | **CAST** | `(unique, 0x10002577, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1517 | `0x801910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1518 | `0x801910` | **PTRSUB** | `(unique, 0x10001451, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x801910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001451, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x801918` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e93, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1521 | `0x801918` | **CBRANCH** | `` | `(ram, 0x801940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x801918` | **INT_RIGHT** | `(unique, 0x10000e92, 1)` | `(unique, 0x1000257f, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1523 | `0x801918` | **INT_AND** | `(unique, 0x10000e93, 1)` | `(unique, 0x10000e92, 1), (const, 0x1, 1)` | Bitwise AND |
| 1524 | `0x801918` | **CAST** | `(unique, 0x1000257f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1525 | `0x801920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40c8, 8)` | Direct function call |
| 1526 | `0x801920` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x801920` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x801920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x801920` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x801920` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x801920` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x801920` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x801920` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x801920` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x801920` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x801920` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x801920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x801920` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x801920` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x801920` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x801920` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x801920` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x801920` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x801924` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1575 | `0x801924` | **CBRANCH** | `` | `(ram, 0x801930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1576 | `0x801928` | **LOAD** | `(unique, 0x1000204e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1577 | `0x801928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x80192c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e94, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1579 | `0x80192c` | **CBRANCH** | `` | `(ram, 0x801940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x80192c` | **INT_AND** | `(unique, 0x10000e94, 1)` | `(unique, 0x1000204e, 4), (const, 0x1, 4)` | Bitwise AND |
| 1581 | `0x801930` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x801934` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x80193c` | **CALL** | `` | `(ram, 0x805290, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1584 | `0x80193c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x80193c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x80193c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x80193c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x80193c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x80193c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x80193c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x80193c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x80193c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x80193c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x80193c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x80193c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x80193c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x80193c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x80193c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x80193c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x80193c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x80193c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x80193c` | **CAST** | `(unique, 0x10002580, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1633 | `0x801940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1634 | `0x801940` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x801940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x801940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x801940` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x801940` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x801940` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x801940` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x801940` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x801940` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x801940` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x801940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001479, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x801944` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e95, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1683 | `0x801944` | **CBRANCH** | `` | `(ram, 0x801950, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x801944` | **INT_AND** | `(unique, 0x10000e95, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1685 | `0x801948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1686 | `0x801948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x80194c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1688 | `0x80194c` | **CBRANCH** | `` | `(ram, 0x80196c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x80194c` | **COPY** | `(unique, 0x100021d2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1690 | `0x801950` | **LOAD** | `(unique, 0x10002588, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1691 | `0x801950` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x801950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001491, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x801950` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002588, 8)` | Type cast without changing bit representation |
| 1694 | `0x801958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1695 | `0x801958` | **CBRANCH** | `` | `(ram, 0x80196c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x801958` | **COPY** | `(unique, 0x100021da, 8)` | `(unique, 0x10002590, 8)` | Direct copy/assignment of a value |
| 1697 | `0x801958` | **CAST** | `(unique, 0x10002590, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1698 | `0x80195c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1699 | `0x80195c` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x80195c` | **PTRSUB** | `(unique, 0x10001d2e, 8)` | `(unique, 0x100014a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x80195c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d2e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x801960` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002598, 1), (const, 0x7, 1)` | Bitwise AND |
| 1703 | `0x801960` | **CAST** | `(unique, 0x10002598, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1704 | `0x801964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1705 | `0x801968` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x801968` | **COPY** | `(unique, 0x100021e2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1707 | `0x801968` | **COPY** | `(unique, 0x100021ea, 8)` | `(unique, 0x10002599, 8)` | Direct copy/assignment of a value |
| 1708 | `0x801968` | **CAST** | `(unique, 0x10002599, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1709 | `0x80196c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100021ca, 8), (unique, 0x100021d2, 8), (unique, 0x100021da...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x80196c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x80196c` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x80196c` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x80196c` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x80196c` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x80196c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x801980` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x801984` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x80198c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1759 | `0x801990` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x801994` | **CALL** | `` | `(ram, 0x31e290, 8), (register, 0x4000, 8), (unique, 0x100025a9, 8)` | Direct function call |
| 1761 | `0x801994` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x801994` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x801994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x801994` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x801994` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x801994` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x801994` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x801994` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x801994` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x801994` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x801994` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x801994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x801994` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x801994` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x801994` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x801994` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000232e, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x801994` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x801994` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x801994` | **COPY** | `(unique, 0x1000232e, 8)` | `(unique, 0x100025a1, 8)` | Direct copy/assignment of a value |
| 1810 | `0x801994` | **CAST** | `(unique, 0x100025a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1811 | `0x801994` | **CAST** | `(unique, 0x100025a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1812 | `0x801998` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x80199c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x8019a0` | **CALL** | `` | `(ram, 0x31fe90, 8), (register, 0x4000, 8), (unique, 0x100025b1, 8)` | Direct function call |
| 1815 | `0x8019a0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x8019a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x8019a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x8019a0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x8019a0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x8019a0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x8019a0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x8019a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x8019a0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x8019a0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x8019a0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x8019a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x8019a0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x8019a0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x8019a0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x8019a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x8019a0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x8019a0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x8019a0` | **CAST** | `(unique, 0x100025b1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1864 | `0x8019a4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x8019a8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x8019ac` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x8019b0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x8019d4` | **CALL** | `` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x100025b9, 8), (...` | Direct function call |
| 1869 | `0x8019d4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x8019d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x8019d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x8019d4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x8019d4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x8019d4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x8019d4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x8019d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x8019d4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x8019d4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x8019d4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x8019d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x8019d4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x8019d4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x8019d4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x8019d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x8019d4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x8019d4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x8019d4` | **CAST** | `(unique, 0x100025b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1918 | `0x8019d8` | **INT_OR** | `(unique, 0x100025c9, 8)` | `(unique, 0x100025c1, 8), (const, 0x4, 8)` | Bitwise OR |
| 1919 | `0x8019d8` | **CAST** | `(unique, 0x100025c1, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1920 | `0x8019d8` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100025c9, 8)` | Type cast without changing bit representation |
| 1921 | `0x8019e0` | **BRANCH** | `` | `(ram, 0x801ba8, 1)` | Unconditional jump to target address |
| 1922 | `0x8019e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1923 | `0x8019e4` | **CBRANCH** | `` | `(ram, 0x802340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1924 | `0x8019e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1925 | `0x8019e8` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x8019e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x8019f0` | **PTRSUB** | `(unique, 0x10002052, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x8019f0` | **PTRSUB** | `(unique, 0x1000205a, 8)` | `(unique, 0x10002052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x8019f0` | **PTRSUB** | `(unique, 0x10002062, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x8019f0` | **PTRSUB** | `(unique, 0x1000206a, 8)` | `(unique, 0x10002062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x8019f0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1932 | `0x8019f0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000205a, 8)` | Load value from memory address |
| 1933 | `0x8019f0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000206a, 8)` | Load value from memory address |
| 1934 | `0x8019f4` | **BRANCH** | `` | `(ram, 0x80268c, 1)` | Unconditional jump to target address |
| 1935 | `0x8019fc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 1936 | `0x801a04` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x801a08` | **INT_OR** | `(unique, 0x100024ee, 8)` | `(unique, 0x100024e6, 8), (const, 0x4, 8)` | Bitwise OR |
| 1938 | `0x801a08` | **CAST** | `(unique, 0x100024e6, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1939 | `0x801a08` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100024ee, 8)` | Type cast without changing bit representation |
| 1940 | `0x801a10` | **BRANCH** | `` | `(ram, 0x801a9c, 1)` | Unconditional jump to target address |
| 1941 | `0x801a10` | **COPY** | `(unique, 0x100022fa, 4)` | `(unique, 0x100024f6, 4)` | Direct copy/assignment of a value |
| 1942 | `0x801a10` | **COPY** | `(unique, 0x10002306, 4)` | `(unique, 0x100024fa, 4)` | Direct copy/assignment of a value |
| 1943 | `0x801a10` | **CAST** | `(unique, 0x100024f6, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 1944 | `0x801a10` | **CAST** | `(unique, 0x100024fa, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 1945 | `0x801a14` | **LOAD** | `(unique, 0x1000251f, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d46, 8)` | Load value from memory address |
| 1946 | `0x801a14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1947 | `0x801a14` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x801a14` | **PTRSUB** | `(unique, 0x10001d46, 8)` | `(unique, 0x10001521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x801a14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000251f, 8)` | Type cast without changing bit representation |
| 1950 | `0x801a18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1951 | `0x801a18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x801a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x801a18` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x801a18` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x801a18` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x801a18` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x801a18` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x801a20` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x801a24` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x801a30` | **CALL** | `` | `(ram, 0x804eec, 8), (unique, 0x10002527, 8), (unique, 0x1000252f, 8),...` | Direct function call |
| 2003 | `0x801a30` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x801a30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x801a30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x801a30` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x801a30` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x801a30` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x801a30` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x801a30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x801a30` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x801a30` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x801a30` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x801a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x801a30` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x801a30` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x801a30` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x801a30` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x801a30` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x801a30` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x801a30` | **CAST** | `(unique, 0x10002527, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2052 | `0x801a30` | **CAST** | `(unique, 0x1000252f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2053 | `0x801a30` | **CAST** | `(unique, 0x10002537, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2054 | `0x801a3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x801a40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 2056 | `0x801a4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 2057 | `0x801a58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 2058 | `0x801a60` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000253f, 8)` | Direct function call |
| 2059 | `0x801a60` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x801a60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x801a60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x801a60` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x801a60` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x801a60` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x801a60` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x801a60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x801a60` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x801a60` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x801a60` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x801a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x801a60` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x801a60` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x801a60` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x801a60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x801a60` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x801a60` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x801a60` | **CAST** | `(unique, 0x1000253f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2108 | `0x801a64` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2109 | `0x801a64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x801a6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 2111 | `0x801a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 2112 | `0x801a74` | **CBRANCH** | `` | `(ram, 0x801a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2113 | `0x801a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d5, 2)` | Integer inequality comparison (!=) |
| 2114 | `0x801a7c` | **CBRANCH** | `` | `(ram, 0x801a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2115 | `0x801a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| 2116 | `0x801a8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2117 | `0x801a94` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 2118 | `0x801a94` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100010a9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2119 | `0x801a94` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10002547, 8)` | Load value from memory address |
| 2120 | `0x801a94` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(const, 0x0, 8), (const, 0x861318, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x801a94` | **CAST** | `(unique, 0x10002547, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 2122 | `0x801a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2123 | `0x801a9c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x801a9c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x801a9c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x801a9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x801a9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x801a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x801a9c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x801a9c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x801a9c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x801a9c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x801a9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x801a9c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x801a9c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x801a9c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x801a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x801a9c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x801a9c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x801a9c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x801a9c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x801a9c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x801a9c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x801a9c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x801a9c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x801ab8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2223 | `0x801abc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2224 | `0x801ac0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2225 | `0x801ac0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 2226 | `0x801ac4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2227 | `0x801ac4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x801ac4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x801ac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x801ac4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x801ac4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x801ac4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x801ac4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x801ac4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x801ac4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x801ac4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x801ac4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x801ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x801ac4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x801ac4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x801ac4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x801ac4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x801ac4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x801ac4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x801ac8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2276 | `0x801acc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2277 | `0x801ad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2278 | `0x801ad0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 2279 | `0x801ad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2280 | `0x801ad4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x801ad4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x801ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x801ad4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x801ad4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x801ad4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x801ad4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x801ad4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x801ad4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x801ad4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x801ad4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x801ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x801ad4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x801ad4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x801ad4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x801ad4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x801ad4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x801ad4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x801ae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2329 | `0x801ae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2330 | `0x801af8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2331 | `0x801afc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2332 | `0x801b00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2333 | `0x801b00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2334 | `0x801b0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 2335 | `0x801b0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 2336 | `0x801b10` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x801b14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2338 | `0x801b14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2339 | `0x801b1c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000254f, 8)` | Direct function call |
| 2340 | `0x801b1c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x801b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x801b1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x801b1c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x801b1c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x801b1c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x801b1c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x801b1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x801b1c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x801b1c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x801b1c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x801b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x801b1c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x801b1c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x801b1c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x801b1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x801b1c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x801b1c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x801b1c` | **CAST** | `(unique, 0x1000254f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2389 | `0x801b20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 2390 | `0x801b30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2391 | `0x801b40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2392 | `0x801b40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2393 | `0x801b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2394 | `0x801b44` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2395 | `0x801b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2396 | `0x801b48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2397 | `0x801b4c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x801b50` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x801b60` | **CALL** | `` | `(ram, 0x31e290, 8), (register, 0x4000, 8), (unique, 0x10002557, 8)` | Direct function call |
| 2400 | `0x801b60` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x801b60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x801b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x801b60` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x801b60` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x801b60` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x801b60` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x801b60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x801b60` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x801b60` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x801b60` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x801b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x801b60` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x801b60` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x801b60` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x801b60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10002336, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x801b60` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x801b60` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x801b60` | **COPY** | `(unique, 0x10002336, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 2449 | `0x801b60` | **CAST** | `(unique, 0x10002557, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2450 | `0x801b64` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x801b68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x801b6c` | **CALL** | `` | `(ram, 0x31fe90, 8), (register, 0x4000, 8), (unique, 0x1000255f, 8)` | Direct function call |
| 2453 | `0x801b6c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x801b6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x801b6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x801b6c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x801b6c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x801b6c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x801b6c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x801b6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x801b6c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x801b6c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x801b6c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x801b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x801b6c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x801b6c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x801b6c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x801b6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x801b6c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x801b6c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x801b6c` | **CAST** | `(unique, 0x1000255f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2502 | `0x801ba4` | **CALL** | `` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x1000274c, 8), (...` | Direct function call |
| 2503 | `0x801ba4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x801ba4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x801ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x801ba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x801ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x801ba4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x801ba4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x801ba4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x801ba4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x801ba4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x801ba4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x801ba4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x801ba4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x801ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x801ba4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x801ba4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x801ba4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x801ba4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x801ba4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x801ba4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x801ba4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x801ba4` | **CAST** | `(unique, 0x1000274c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2601 | `0x801ba8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x801ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x801ba8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x801bb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2651 | `0x801bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001579, 8)` | Load value from memory address |
| 2652 | `0x801bb8` | **PTRSUB** | `(unique, 0x10001579, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x801bc0` | **PIECE** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000f93, 4), (unique, 0x10000f8f, 4)` | Concatenate two values into a larger one |
| 2654 | `0x801bc0` | **PIECE** | `(unique, 0x10000f8f, 12)` | `(unique, 0x10000f97, 4), (unique, 0x10000f8f, 8)` | Concatenate two values into a larger one |
| 2655 | `0x801bc0` | **COPY** | `(unique, 0x10000f97, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2656 | `0x801bc0` | **COPY** | `(unique, 0x10000f93, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2657 | `0x801bc0` | **COPY** | `(unique, 0x10000f8f, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2658 | `0x801bc4` | **PTRSUB** | `(unique, 0x10002754, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x801bc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002754, 8)` | Type cast without changing bit representation |
| 2660 | `0x801bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 2661 | `0x801bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 2662 | `0x801bd8` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 2663 | `0x801be0` | **CALL** | `` | `(ram, 0x325cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (VAR...` | Direct function call |
| 2664 | `0x801be0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2665 | `0x801be0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2666 | `0x801be0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x801be0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x801be0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x801be0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x801be0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x801be0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x801be0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x801be0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x801be0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x801be0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x801be0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x801be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x801be0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x801be0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x801be0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x801be0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x801be0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x801be0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x801be0` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 2715 | `0x801be0` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 2716 | `0x801be4` | **CALL** | `(unique, 0x1000275c, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 2717 | `0x801be4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x801be4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x801be4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x801be4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x801be4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x801be4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x801be4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x801be4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x801be4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x801be4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x801be4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x801be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x801be4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x801be4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x801be4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x801be4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x801be4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x801be4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x801be4` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000275c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2766 | `0x801be8` | **PTRSUB** | `(unique, 0x10002764, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x801be8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002764, 8)` | Type cast without changing bit representation |
| 2768 | `0x801bf0` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2769 | `0x801bf0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x801bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x801bf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x801bf0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x801bf0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x801bf0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x801bf0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x801bf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x801bf0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x801bf0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x801bf0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x801bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x801bf0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x801bf0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x801bf0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x801bf0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x801bf0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x801bf0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x801bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001591, 8)` | Load value from memory address |
| 2818 | `0x801bf4` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x801bf8` | **PTRSUB** | `(unique, 0x1000276c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x801bf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000276c, 8)` | Type cast without changing bit representation |
| 2821 | `0x801bfc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x801c00` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x801c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 2824 | `0x801c10` | **CALL** | `` | `(ram, 0x327390, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2825 | `0x801c10` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x801c10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x801c10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x801c10` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x801c10` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x801c10` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x801c10` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x801c10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x801c10` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x801c10` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x801c10` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x801c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x801c10` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x801c10` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x801c10` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x801c10` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x801c10` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x801c10` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x801c10` | **CAST** | `(unique, 0x10002774, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2874 | `0x801c14` | **CALL** | `(unique, 0x1000277c, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 2875 | `0x801c14` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x801c14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x801c14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x801c14` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x801c14` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x801c14` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x801c14` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x801c14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x801c14` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x801c14` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x801c14` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x801c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x801c14` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x801c14` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x801c14` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x801c14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x801c14` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x801c14` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x801c14` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000277c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2924 | `0x801c18` | **PTRSUB** | `(unique, 0x10002784, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x801c18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002784, 8)` | Type cast without changing bit representation |
| 2926 | `0x801c20` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2927 | `0x801c20` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x801c20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x801c20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x801c20` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x801c20` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x801c20` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x801c20` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x801c20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x801c20` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x801c20` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x801c20` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x801c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x801c20` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x801c20` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x801c20` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x801c20` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x801c20` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x801c20` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x801c34` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10001149, 8), (const, 0x16, 4), (regis...` | Direct function call |
| 2976 | `0x801c34` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x801c34` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x801c34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x801c34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x801c34` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x801c34` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x801c34` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x801c34` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x801c34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x801c34` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x801c34` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x801c34` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x801c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x801c34` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x801c34` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x801c34` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x801c34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x801c34` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x801c34` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x801c34` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x801c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3027 | `0x801c38` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x801c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3029 | `0x801c40` | **PTRSUB** | `(unique, 0x10002072, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x801c40` | **PTRSUB** | `(unique, 0x1000207a, 8)` | `(unique, 0x10002072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x801c40` | **PTRSUB** | `(unique, 0x10002082, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x801c40` | **PTRSUB** | `(unique, 0x1000208a, 8)` | `(unique, 0x10002082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x801c40` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000207a, 8)` | Load value from memory address |
| 3034 | `0x801c40` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000208a, 8)` | Load value from memory address |
| 3035 | `0x801c48` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(stack, 0x0, 1)` | Boolean NOT (logical negation) |
| 3036 | `0x801c48` | **CBRANCH** | `` | `(ram, 0x801ddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x801c48` | **COPY** | `(unique, 0x10002192, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3038 | `0x801c48` | **COPY** | `(unique, 0x100022c6, 4)` | `(unique, 0x1000278c, 4)` | Direct copy/assignment of a value |
| 3039 | `0x801c48` | **COPY** | `(unique, 0x100022de, 4)` | `(unique, 0x10002790, 4)` | Direct copy/assignment of a value |
| 3040 | `0x801c48` | **CAST** | `(unique, 0x1000278c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3041 | `0x801c48` | **CAST** | `(unique, 0x10002790, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 3042 | `0x801c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d1, 8)` | Load value from memory address |
| 3043 | `0x801c50` | **PTRSUB** | `(unique, 0x100015d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x801c74` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3045 | `0x801c78` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 3046 | `0x801c80` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3047 | `0x801c84` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3048 | `0x801c88` | **BRANCH** | `` | `(ram, 0x801ce0, 1)` | Unconditional jump to target address |
| 3049 | `0x801c90` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 3050 | `0x801c94` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3051 | `0x801c98` | **BRANCH** | `` | `(ram, 0x801ce0, 1)` | Unconditional jump to target address |
| 3052 | `0x801ca0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3053 | `0x801ca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3054 | `0x801ca4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3055 | `0x801ca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3056 | `0x801ca4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 3057 | `0x801cb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3058 | `0x801cb8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 3059 | `0x801cbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point multiplication |
| 3060 | `0x801cc0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3061 | `0x801cc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x31, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 3062 | `0x801cc8` | **CBRANCH** | `` | `(ram, 0x801ce0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3063 | `0x801cd4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xe2b068, 1), (const, 0x1, 1)` | Integer addition |
| 3064 | `0x801cdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3065 | `0x801cdc` | **CBRANCH** | `` | `(ram, 0x801ddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3066 | `0x801cdc` | **INT_AND** | `(unique, 0x30a00, 1)` | `(unique, 0x22f00, 1), (const, 0x1, 1)` | Bitwise AND |
| 3067 | `0x801ce0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x801ce0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x801ce0` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (unique, 0x22f00, 1), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x801ce4` | **PIECE** | `(unique, 0x10000f37, 8)` | `(unique, 0x10000f3b, 4), (unique, 0x10000f37, 4)` | Concatenate two values into a larger one |
| 3071 | `0x801ce4` | **PIECE** | `(unique, 0x10000f37, 12)` | `(unique, 0x10000f3f, 4), (unique, 0x10000f37, 8)` | Concatenate two values into a larger one |
| 3072 | `0x801ce4` | **COPY** | `(unique, 0x10000f3f, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 3073 | `0x801ce4` | **COPY** | `(unique, 0x10000f3b, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 3074 | `0x801ce4` | **COPY** | `(unique, 0x10000f37, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 3075 | `0x801d1c` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000f37, 12), (uniqu...` | Direct function call |
| 3076 | `0x801d1c` | **INT_ZEXT** | `(VARIABLE, 0x20, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 3077 | `0x801d1c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x801d1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100022c6, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100022de, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x801d1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x801d1c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x801d1c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x801d1c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x801d1c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x801d1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x801d1c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x801d1c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x801d1c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x801d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x801d1c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x801d1c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x801d1c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x801d1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x801d1c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x801d1c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x801d1c` | **CAST** | `(unique, 0x10002794, 12)` | `(VARIABLE, 0x20, 12)` | Type cast without changing bit representation |
| 3125 | `0x801d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3126 | `0x801d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x801d24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100027a0, 1), (const, 0x7, 1)` | Bitwise AND |
| 3128 | `0x801d24` | **CAST** | `(unique, 0x100027a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3129 | `0x801d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 3130 | `0x801d2c` | **CBRANCH** | `` | `(ram, 0x801d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3131 | `0x801d30` | **PTRADD** | `(unique, 0x10002092, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3132 | `0x801d30` | **PTRSUB** | `(unique, 0x1000209a, 8)` | `(unique, 0x10002092, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x801d30` | **PTRADD** | `(unique, 0x100020a2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3134 | `0x801d30` | **PTRSUB** | `(unique, 0x100020aa, 8)` | `(unique, 0x100020a2, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 3135 | `0x801d30` | **PTRADD** | `(unique, 0x100020b2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3136 | `0x801d30` | **PTRSUB** | `(unique, 0x100020ba, 8)` | `(unique, 0x100020b2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3137 | `0x801d30` | **PTRADD** | `(unique, 0x100020c2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3138 | `0x801d30` | **PTRSUB** | `(unique, 0x100020ca, 8)` | `(unique, 0x100020c2, 8), (const, 0x5b, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x801d30` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 3140 | `0x801d30` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 3141 | `0x801d30` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 3142 | `0x801d30` | **LOAD** | `(register, 0x4040, 1)` | `(const, 0x1b1, 4), (unique, 0x1000209a, 8)` | Load value from memory address |
| 3143 | `0x801d30` | **LOAD** | `(register, 0x4041, 1)` | `(const, 0x1b1, 4), (unique, 0x100020aa, 8)` | Load value from memory address |
| 3144 | `0x801d30` | **LOAD** | `(register, 0x4042, 1)` | `(const, 0x1b1, 4), (unique, 0x100020ba, 8)` | Load value from memory address |
| 3145 | `0x801d30` | **LOAD** | `(register, 0x4043, 5)` | `(const, 0x1b1, 4), (unique, 0x100027a1, 8)` | Load value from memory address |
| 3146 | `0x801d30` | **CAST** | `(unique, 0x100027a1, 8)` | `(unique, 0x100020ca, 8)` | Type cast without changing bit representation |
| 3147 | `0x801d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3148 | `0x801d3c` | **BRANCH** | `` | `(ram, 0x801d44, 1)` | Unconditional jump to target address |
| 3149 | `0x801d40` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3150 | `0x801d44` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x108, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x801d4c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x801d50` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x801d58` | **CALL** | `` | `(ram, 0x32a8d0, 8), (unique, 0x100010b1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3154 | `0x801d58` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x801d58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x801d58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x801d58` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x801d58` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x801d58` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x801d58` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x801d58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x801d58` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x801d58` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x801d58` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x801d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x801d58` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x801d58` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x801d58` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x801d58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x801d58` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x801d58` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x801d58` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x801d58` | **CAST** | `(unique, 0x100027a9, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 3203 | `0x801d60` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3204 | `0x801d74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3205 | `0x801d74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3206 | `0x801d78` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3207 | `0x801d84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3208 | `0x801d84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3209 | `0x801d88` | **PIECE** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe20, 4)` | Concatenate two values into a larger one |
| 3210 | `0x801d88` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3211 | `0x801d88` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3212 | `0x801d94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3213 | `0x801d94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3214 | `0x801d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3215 | `0x801d9c` | **PTRSUB** | `(unique, 0x10001611, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x801d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001611, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3217 | `0x801da0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3218 | `0x801da0` | **CBRANCH** | `` | `(ram, 0x801dbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3219 | `0x801da8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100027b1, 8)` | Direct function call |
| 3220 | `0x801da8` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5000, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x801da8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x801da8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x801da8` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x801da8` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x801da8` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x801da8` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x801da8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x801da8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x801da8` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x801da8` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x801da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x801da8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x801da8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x801da8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x801da8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x801da8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x801da8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x801da8` | **PTRSUB** | `(unique, 0x100027b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3268 | `0x801dac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3269 | `0x801dac` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x801dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001621, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x801db0` | **PTRSUB** | `(unique, 0x10001631, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x801db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x801db4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3274 | `0x801db4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x801db4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x801db4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x801db4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x801db4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x801db4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x801db4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x801db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x801db4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x801db4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x801db4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x801db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x801db4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x801db4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x801db4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x801db4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x801db4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x801db4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x801db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3322 | `0x801db8` | **PTRSUB** | `(unique, 0x10001641, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3323 | `0x801db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001641, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3324 | `0x801dbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x801dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x801dbc` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x801dbc` | **PTRSUB** | `(unique, 0x100020d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3373 | `0x801dbc` | **PTRSUB** | `(unique, 0x100020da, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x801dbc` | **PIECE** | `(unique, 0x10001096, 8)` | `(unique, 0x1000109a, 4), (unique, 0x10001096, 4)` | Concatenate two values into a larger one |
| 3375 | `0x801dbc` | **LOAD** | `(unique, 0x10001096, 4)` | `(const, 0x1b1, 4), (unique, 0x100020d2, 8)` | Load value from memory address |
| 3376 | `0x801dbc` | **LOAD** | `(unique, 0x1000109a, 4)` | `(const, 0x1b1, 4), (unique, 0x100020da, 8)` | Load value from memory address |
| 3377 | `0x801dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x801dc8` | **PTRSUB** | `(unique, 0x100027b9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x801dc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100027b9, 8)` | Type cast without changing bit representation |
| 3380 | `0x801dd8` | **CALL** | `` | `(ram, 0x80572c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 3381 | `0x801dd8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x801dd8` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(unique, 0x10001096, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x801dd8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x801dd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x801dd8` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x801dd8` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x801dd8` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x801dd8` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x801dd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x801dd8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x801dd8` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x801dd8` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x801dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x801dd8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x801dd8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x801dd8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x801dd8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x801dd8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x801dd8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x801dd8` | **COPY** | `(unique, 0x100021aa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3431 | `0x801dd8` | **CAST** | `(unique, 0x100027c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3432 | `0x801ddc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3433 | `0x801ddc` | **CBRANCH** | `` | `(ram, 0x801e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3434 | `0x801ddc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10002192, 8), (unique, 0x10002192, 8), (unique, 0x10002192...` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (unique, 0x22f00, 1), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100022c6, 4), (unique, 0x100022c6, 4), (unique, 0x100022c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100022de, 4), (unique, 0x100022de, 4), (unique, 0x100022de...` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x801ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x801ddc` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x801de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3484 | `0x801de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3485 | `0x801de4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100027d3, 1), (const, 0x7, 1)` | Bitwise AND |
| 3486 | `0x801de4` | **CAST** | `(unique, 0x100027d3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3487 | `0x801de8` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 3488 | `0x801df4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 1), (unique, 0x100027d4, 1)` | Unsigned integer less-than (<) |
| 3489 | `0x801df4` | **CBRANCH** | `` | `(ram, 0x801ec4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3490 | `0x801df4` | **CAST** | `(unique, 0x100027d4, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 3491 | `0x801df8` | **LOAD** | `(unique, 0x100020e2, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d76, 8)` | Load value from memory address |
| 3492 | `0x801df8` | **PTRADD** | `(unique, 0x10001669, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3493 | `0x801df8` | **PTRSUB** | `(unique, 0x10001671, 8)` | `(unique, 0x10001669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3494 | `0x801df8` | **PTRSUB** | `(unique, 0x10001d76, 8)` | `(unique, 0x10001671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3495 | `0x801dfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eab, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3496 | `0x801dfc` | **CBRANCH** | `` | `(ram, 0x801e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3497 | `0x801dfc` | **INT_AND** | `(unique, 0x10000eab, 1)` | `(unique, 0x100027d5, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 3498 | `0x801dfc` | **CAST** | `(unique, 0x100027d5, 8)` | `(unique, 0x100020e2, 8)` | Type cast without changing bit representation |
| 3499 | `0x801e04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3500 | `0x801e04` | **CBRANCH** | `` | `(ram, 0x801e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3501 | `0x801e0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40c8, 8)` | Direct function call |
| 3502 | `0x801e0c` | **INT_ZEXT** | `(unique, 0x100027c9, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3503 | `0x801e0c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x801e0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x801e0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x801e0c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x801e0c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x801e0c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x801e0c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x801e0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x801e0c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x801e0c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x801e0c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x801e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x801e0c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x801e0c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x801e0c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x801e0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x801e0c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x801e0c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x801e0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100027c9, 8)` | Type cast without changing bit representation |
| 3552 | `0x801e10` | **CBRANCH** | `` | `(ram, 0x801e24, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3553 | `0x801e1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point less-than |
| 3554 | `0x801e20` | **CBRANCH** | `` | `(ram, 0x801e48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3555 | `0x801e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3556 | `0x801e24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3557 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3559 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3561 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3563 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3565 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3575 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3579 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3581 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3583 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3585 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3586 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3587 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3588 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3589 | `0x801e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x801e24` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x801e24` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x801e24` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x801e24` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x801e24` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x801e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x801e28` | **INT_RIGHT** | `(unique, 0x10000eac, 1)` | `(unique, 0x100027d1, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3607 | `0x801e28` | **CAST** | `(unique, 0x100027d1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3608 | `0x801e2c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000eac, 1), (const, 0x8, 1)` | Bitwise OR |
| 3609 | `0x801e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100027d2, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 3610 | `0x801e30` | **CAST** | `(unique, 0x100027d2, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 3611 | `0x801e34` | **CBRANCH** | `` | `(ram, 0x801ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3612 | `0x801e40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than-or-equal |
| 3613 | `0x801e44` | **CBRANCH** | `` | `(ram, 0x801ec4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3614 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x801e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x801e48` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x801e48` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x801e48` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x801e48` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x801e48` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x801e4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3663 | `0x801e4c` | **CBRANCH** | `` | `(ram, 0x801e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3664 | `0x801e54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 3665 | `0x801e60` | **PIECE** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000f1f, 4), (unique, 0x10000f1b, 4)` | Concatenate two values into a larger one |
| 3666 | `0x801e60` | **PIECE** | `(unique, 0x10000f1b, 12)` | `(unique, 0x10000f23, 4), (unique, 0x10000f1b, 8)` | Concatenate two values into a larger one |
| 3667 | `0x801e60` | **COPY** | `(unique, 0x10000f23, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 3668 | `0x801e60` | **COPY** | `(unique, 0x10000f1f, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| 3669 | `0x801e60` | **COPY** | `(unique, 0x10000f1b, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 3670 | `0x801e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3671 | `0x801e68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324690, 8), (VARIABLE, 0x0, 12), (unique, 0x10000f1b, 12), (u...` | Direct function call |
| 3672 | `0x801e68` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3673 | `0x801e68` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3674 | `0x801e68` | **INT_ZEXT** | `(unique, 0x100027e5, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3675 | `0x801e68` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x801e68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x801e68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x801e68` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x801e68` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x801e68` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x801e68` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x801e68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x801e68` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x801e68` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x801e68` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x801e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x801e68` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x801e68` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x801e68` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x801e68` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x801e68` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x801e68` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x801e68` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 3724 | `0x801e68` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 3725 | `0x801e68` | **CAST** | `(unique, 0x100027dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3726 | `0x801e68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100027e5, 8)` | Type cast without changing bit representation |
| 3727 | `0x801e6c` | **CBRANCH** | `` | `(ram, 0x801e98, 1), (unique, 0x10001034, 1)` | Conditional branch based on boolean condition |
| 3728 | `0x801e6c` | **BOOL_NEGATE** | `(unique, 0x10001034, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3729 | `0x801e74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3730 | `0x801e74` | **CBRANCH** | `` | `(ram, 0x801ec4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3731 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x801e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x801e78` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x801e78` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x801e78` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x801e78` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x801e78` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x801e7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 3780 | `0x801e88` | **PIECE** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000fa7, 4), (unique, 0x10000fa3, 4)` | Concatenate two values into a larger one |
| 3781 | `0x801e88` | **PIECE** | `(unique, 0x10000fa3, 12)` | `(unique, 0x10000fab, 4), (unique, 0x10000fa3, 8)` | Concatenate two values into a larger one |
| 3782 | `0x801e88` | **COPY** | `(unique, 0x10000fab, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3783 | `0x801e88` | **COPY** | `(unique, 0x10000fa7, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 3784 | `0x801e88` | **COPY** | `(unique, 0x10000fa3, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3785 | `0x801e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x801e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324690, 8), (VARIABLE, 0x0, 12), (unique, 0x10000fa3, 12), (u...` | Direct function call |
| 3787 | `0x801e90` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3788 | `0x801e90` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3789 | `0x801e90` | **INT_ZEXT** | `(unique, 0x100027f5, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3790 | `0x801e90` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x801e90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x801e90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x801e90` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x801e90` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x801e90` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x801e90` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x801e90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x801e90` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x801e90` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x801e90` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x801e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x801e90` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x801e90` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x801e90` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x801e90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x801e90` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x801e90` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x801e90` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 3839 | `0x801e90` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 3840 | `0x801e90` | **CAST** | `(unique, 0x100027ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3841 | `0x801e90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100027f5, 8)` | Type cast without changing bit representation |
| 3842 | `0x801e94` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3843 | `0x801e94` | **CBRANCH** | `` | `(ram, 0x801ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3844 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x801e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x801e98` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x801e98` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x801e98` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x801e98` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x801e98` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x801ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3893 | `0x801ea4` | **CALL** | `` | `(ram, 0x32ad80, 8), (unique, 0x100010b9, 8), (unique, 0x100027fd, 8)` | Direct function call |
| 3894 | `0x801ea4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x801ea4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x801ea4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x801ea4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x801ea4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x801ea4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x801ea4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x801ea4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x801ea4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x801ea4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x801ea4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x801ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x801ea4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x801ea4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x801ea4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x801ea4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x801ea4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x801ea4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x801ea4` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x801ea4` | **CAST** | `(unique, 0x100027fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3944 | `0x801eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 3945 | `0x801ec0` | **CALL** | `` | `(ram, 0x32f610, 8), (unique, 0x100010c9, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 3946 | `0x801ec0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x801ec0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x801ec0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x801ec0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x801ec0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x801ec0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x801ec0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x801ec0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x801ec0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x801ec0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x801ec0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x801ec0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x801ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x801ec0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x801ec0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x801ec0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x801ec0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x801ec0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x801ec0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x801ec0` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3996 | `0x801ec0` | **COPY** | `(unique, 0x100021b2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3997 | `0x801ec0` | **CAST** | `(unique, 0x10002805, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3998 | `0x801ec4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe2b068, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x801ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x98f694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x98f698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x98f69c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x801ec4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x801ed8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcdcb00, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4048 | `0x801ed8` | **CBRANCH** | `` | `(ram, 0x801f00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4049 | `0x801edc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4050 | `0x801edc` | **CBRANCH** | `` | `(ram, 0x801f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4051 | `0x801ee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4052 | `0x801ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4053 | `0x801ee4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000280d, 1), (const, 0x7, 1)` | Bitwise AND |
| 4054 | `0x801ee4` | **CAST** | `(unique, 0x1000280d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4055 | `0x801ee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4056 | `0x801eec` | **CBRANCH** | `` | `(ram, 0x801f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4057 | `0x801ef4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer subtraction |
| 4058 | `0x801ef4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff14, 1)` | Zero-extend integer to a larger bit-width |
| 4059 | `0x801ef8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 4060 | `0x801efc` | **CBRANCH** | `` | `(ram, 0x801f24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4061 | `0x801f04` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4062 | `0x801f08` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4063 | `0x801f0c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4064 | `0x801f1c` | **CALL** | `` | `(ram, 0x805c7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (st...` | Direct function call |
| 4065 | `0x801f1c` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x801f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x801f1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x801f1c` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x801f1c` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x801f1c` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x801f1c` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x801f1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x801f1c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x801f1c` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x801f1c` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x801f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x801f1c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x801f1c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x801f1c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x801f1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x801f1c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x801f1c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x801f1c` | **CAST** | `(unique, 0x1000280e, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 4110 | `0x801f20` | **BRANCH** | `` | `(ram, 0x8021e4, 1)` | Unconditional jump to target address |
| 4111 | `0x801f34` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4112 | `0x801f38` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4113 | `0x801f48` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4114 | `0x801f48` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4115 | `0x801f48` | **COPY** | `(unique, 0x10002206, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 4116 | `0x801f4c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000218a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x801f4c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0x98f6a8, 8)` | Pointer subtraction or struct field offset access |
| 4118 | `0x801f4c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0x98f6a4, 8)` | Pointer subtraction or struct field offset access |
| 4119 | `0x801f4c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10002206, 4), (unique, 0x1000220a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4149 | `0x801f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4155 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x801f4c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x801f50` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4166 | `0x801f54` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4167 | `0x801f58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 4168 | `0x801f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016e9, 8)` | Load value from memory address |
| 4169 | `0x801f5c` | **PTRSUB** | `(unique, 0x100016e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4170 | `0x801f68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| 4171 | `0x801f6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4172 | `0x801f6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000216a, 8), (unique, 0x10002172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x801f6c` | **COPY** | `(unique, 0x1000216a, 8)` | `(unique, 0x10002816, 8)` | Direct copy/assignment of a value |
| 4174 | `0x801f6c` | **COPY** | `(unique, 0x10002172, 8)` | `(unique, 0x1000281e, 8)` | Direct copy/assignment of a value |
| 4175 | `0x801f6c` | **CAST** | `(unique, 0x10002816, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4176 | `0x801f6c` | **CAST** | `(unique, 0x1000281e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 4177 | `0x801f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 4178 | `0x801f74` | **COPY** | `(stack, 0xfffffffffffffe60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4179 | `0x801f78` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4180 | `0x801f80` | **CALL** | `` | `(ram, 0x8058d4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 4181 | `0x801f80` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x801f80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x801f80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x801f80` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x801f80` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x801f80` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x801f80` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x801f80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x801f80` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x801f80` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x801f80` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x801f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x801f80` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x801f80` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x801f80` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x801f80` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x801f80` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x801f80` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x801f90` | **COPY** | `(stack, 0xfffffffffffffe10, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 4229 | `0x801fa0` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4230 | `0x801fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4231 | `0x801fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4232 | `0x801fa8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002826, 1), (const, 0x7, 1)` | Bitwise AND |
| 4233 | `0x801fa8` | **CAST** | `(unique, 0x10002826, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4234 | `0x801fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4235 | `0x801fb0` | **CBRANCH** | `` | `(ram, 0x801fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4236 | `0x801fb0` | **COPY** | `(unique, 0x1000236e, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 4237 | `0x801fb0` | **COPY** | `(unique, 0x10002376, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 4238 | `0x801fb0` | **COPY** | `(unique, 0x1000237e, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 4239 | `0x801fb0` | **COPY** | `(unique, 0x10002386, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 4240 | `0x801fb0` | **COPY** | `(unique, 0x1000238e, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 4241 | `0x801fb0` | **COPY** | `(unique, 0x10002396, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 4242 | `0x801fb8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4243 | `0x801fb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4244 | `0x801fb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4245 | `0x801fc0` | **LOAD** | `(unique, 0x10002827, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4246 | `0x801fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4247 | `0x801fc0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002827, 8)` | Type cast without changing bit representation |
| 4248 | `0x801fc4` | **LOAD** | `(unique, 0x1000282f, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4249 | `0x801fc4` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x801fc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010c1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4251 | `0x801fc4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000282f, 8)` | Type cast without changing bit representation |
| 4252 | `0x801fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e310, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 4253 | `0x801fcc` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(unique, 0x1000236e, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(unique, 0x10002376, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(unique, 0x1000237e, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(unique, 0x10002386, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(unique, 0x1000238e, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(unique, 0x10002396, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x801fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x801fcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x801fcc` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x801fcc` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x801fcc` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x801fcc` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x801fcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x801fcc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x801fcc` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x801fcc` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x801fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x801fcc` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x801fcc` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x801fcc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x801fcc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x801fcc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x801fcc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x801fd0` | **BRANCH** | `` | `(ram, 0x801fd8, 1)` | Unconditional jump to target address |
| 4301 | `0x801fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (stack, 0xffffffffffffff68, 8)` | Direct function call |
| 4302 | `0x801fd4` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(unique, 0x1000236e, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(unique, 0x10002376, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(unique, 0x1000237e, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(unique, 0x10002386, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(unique, 0x1000238e, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(unique, 0x10002396, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x801fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x801fd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x801fd4` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x801fd4` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x801fd4` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x801fd4` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x801fd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x801fd4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x801fd4` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x801fd4` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x801fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x801fd4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x801fd4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x801fd4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x801fd4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x801fd4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x801fd4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x801fd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x801fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x801fd8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x801fd8` | **COPY** | `(unique, 0x10002152, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 4398 | `0x801fe0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4399 | `0x801fe0` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4400 | `0x801fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001711, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4401 | `0x801fe4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4402 | `0x801fe4` | **CBRANCH** | `` | `(ram, 0x802000, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4403 | `0x801fec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002837, 8)` | Direct function call |
| 4404 | `0x801fec` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x801fec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x801fec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x801fec` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x801fec` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x801fec` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x801fec` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x801fec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x801fec` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x801fec` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x801fec` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x801fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x801fec` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x801fec` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x801fec` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x801fec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x801fec` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x801fec` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x801fec` | **PTRSUB** | `(unique, 0x10002837, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4452 | `0x801ff0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4453 | `0x801ff0` | **PTRSUB** | `(unique, 0x10001721, 8)` | `(unique, 0x10002152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x801ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001721, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4455 | `0x801ff4` | **PTRSUB** | `(unique, 0x10001731, 8)` | `(unique, 0x10002152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4456 | `0x801ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001731, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4457 | `0x801ff8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4458 | `0x801ff8` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x801ff8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x801ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x801ff8` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x801ff8` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x801ff8` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x801ff8` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x801ff8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x801ff8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x801ff8` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x801ff8` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x801ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x801ff8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x801ff8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x801ff8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x801ff8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x801ff8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x801ff8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x801ffc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4506 | `0x801ffc` | **PTRSUB** | `(unique, 0x10001741, 8)` | `(unique, 0x10002152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4507 | `0x801ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001741, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4508 | `0x802000` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x802000` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x802000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4536 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4538 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4539 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x802000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x802000` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x802000` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x802000` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x802000` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x802000` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x802000` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x802010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 4557 | `0x802014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 4558 | `0x802024` | **CALL** | `` | `(ram, 0x32f9d0, 8), (unique, 0x23700, 8), (unique, 0x10001151, 8), (r...` | Direct function call |
| 4559 | `0x802024` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x802024` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x802024` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x802024` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x802024` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x802024` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x802024` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x802024` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x802024` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x802024` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x802024` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x802024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x802024` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x802024` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x802024` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x802024` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x802024` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x802024` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x802024` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 4607 | `0x802024` | **PTRSUB** | `(unique, 0x10001141, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 4608 | `0x802024` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(const, 0x0, 8), (const, 0xe2b030, 8)` | Pointer subtraction or struct field offset access |
| 4609 | `0x802024` | **CAST** | `(unique, 0x1000283f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4610 | `0x80202c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002847, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4611 | `0x80202c` | **CBRANCH** | `` | `(ram, 0x8020ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4612 | `0x80202c` | **CAST** | `(unique, 0x10002847, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4613 | `0x802030` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4614 | `0x802034` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4615 | `0x802038` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4616 | `0x80203c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4617 | `0x80203c` | **COPY** | `(unique, 0x1000220e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4618 | `0x802040` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 4619 | `0x802040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000284b, 8)` | Load value from memory address |
| 4620 | `0x802040` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x802040` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000220e, 4), (unique, 0x10002212, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x802040` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x802040` | **PTRSUB** | `(unique, 0x10001769, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 4624 | `0x802040` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001769, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4625 | `0x802040` | **CAST** | `(unique, 0x1000284b, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 4626 | `0x802044` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4627 | `0x80204c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000103b, 1)` | Conditional branch based on boolean condition |
| 4628 | `0x80204c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002162, 4), (unique, 0x10002166, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x80204c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4630 | `0x80204c` | **BOOL_NEGATE** | `(unique, 0x1000103b, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 4631 | `0x80204c` | **COPY** | `(unique, 0x10002162, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 4632 | `0x80204c` | **COPY** | `(unique, 0x10002166, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4633 | `0x802050` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 4634 | `0x802054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 4635 | `0x802058` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4050, 4)` | Integer addition |
| 4636 | `0x802058` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 4637 | `0x80205c` | **CBRANCH** | `` | `(ram, 0x802040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4638 | `0x80205c` | **COPY** | `(unique, 0x10002212, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4639 | `0x802064` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002853, 4)` | Signed integer less-than (<) |
| 4640 | `0x802064` | **CBRANCH** | `` | `(ram, 0x8020f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4641 | `0x802064` | **CAST** | `(unique, 0x10002853, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4642 | `0x80206c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 4643 | `0x802070` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 4644 | `0x802074` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 4645 | `0x802078` | **PTRSUB** | `(unique, 0x10002857, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 4646 | `0x802078` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002857, 8)` | Type cast without changing bit representation |
| 4647 | `0x80207c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 4648 | `0x80207c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x80207c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x80207c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x80207c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x80207c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x80207c` | **MULTIEQUAL** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (ram, 0x98f694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x80207c` | **MULTIEQUAL** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (ram, 0x98f698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x80207c` | **MULTIEQUAL** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (ram, 0x98f69c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x80207c` | **MULTIEQUAL** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (ram, 0x98f6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (ram, 0xcbabd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (ram, 0xcbabdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4698 | `0x80207c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4699 | `0x802080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4700 | `0x802084` | **CBRANCH** | `` | `(ram, 0x8020c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4701 | `0x80208c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4702 | `0x802090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4703 | `0x802090` | **CBRANCH** | `` | `(ram, 0x8020ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4704 | `0x802090` | **COPY** | `(unique, 0x1000221a, 4)` | `(unique, 0x56900, 4)` | Direct copy/assignment of a value |
| 4705 | `0x802098` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4706 | `0x8020a8` | **BRANCH** | `` | `(ram, 0x8020c0, 1)` | Unconditional jump to target address |
| 4707 | `0x8020a8` | **COPY** | `(unique, 0x10002216, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 4708 | `0x8020c0` | **CALL** | `` | `(ram, 0x805c7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (st...` | Direct function call |
| 4709 | `0x8020c0` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x10002216, 4), (unique, 0x1000221a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4710 | `0x8020c0` | **INDIRECT** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x8020c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x8020c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x8020c0` | **INDIRECT** | `(ram, 0x98f694, 4)` | `(ram, 0x98f694, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x8020c0` | **INDIRECT** | `(ram, 0x98f698, 4)` | `(ram, 0x98f698, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x8020c0` | **INDIRECT** | `(ram, 0x98f69c, 4)` | `(ram, 0x98f69c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x8020c0` | **INDIRECT** | `(ram, 0x98f6a0, 4)` | `(ram, 0x98f6a0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x8020c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x8020c0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x8020c0` | **INDIRECT** | `(ram, 0xcbabd4, 8)` | `(ram, 0xcbabd4, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x8020c0` | **INDIRECT** | `(ram, 0xcbabdc, 4)` | `(ram, 0xcbabdc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x8020c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x8020c0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x8020c0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x8020c0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x8020c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x8020c0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x8020c0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x8020c0` | **PTRSUB** | `(unique, 0x1000285f, 8)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4758 | `0x8020c4` | **MULTIEQUAL** | `(ram, 0xe2b068, 1)` | `(ram, 0xe2b068, 1), (ram, 0xe2b068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x8020c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x8020c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x8020c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](CWeapon_FireInstantHit_0x801494_2.md)