# Function: `FireProjectile`

> **Qualified Name:** `CWeapon::FireProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803274` |
| **Signature** | `bool FireProjectile(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn, float fThrowForce)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 494 |
| **Body Range** | `0x803274` .. `0x803a2b` |

## Function Metadata

**Comment:**

Weapon.cpp:1980
DWARF DIE: 1327c9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireProjectile(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn, float fThrowForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x803274
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireProjectile(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn, float fThrowForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: IsLockedOn @ 0x32c680 | CWeaponEffects
 * CALLEE: PickTargetForHeatSeekingMissile @ 0x806c08 | CWeapon
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: RemoveNotAdd @ 0x3278b0 | CProjectileInfo
 * CALLEE: AddProjectile @ 0x323f80 | CProjectileInfo
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: CEventGunShot @ 0x325cc0 | CEventGunShot
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventGunShot @ 0x328470 | CEventGunShot
 * TYPE: bool | bool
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
 * TYPE: ushort | ushort
 * TYPE: CVector * | CVector
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CWeapon * | CWeapon
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Weapon.cpp:1980
   DWARF DIE: 1327c9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireProjectile(CWeapon * this, CEntity * pEntity, CVector * pPosn,
   CEntity * pTargetEnt, CVector * pTargetPosn, float fThrowForce) */

bool __thiscall
CWeapon::FireProjectile
          (CWeapon *this,CEntity *pEntity,CVector *pPosn,CEntity *pTargetEnt,CVector *pTargetPosn,
          float fThrowForce)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  CVector AimingVector;
  RwV3d Origin;
  bool bVar4;
  bool8 bVar5;
  CEntity *pCVar6;
  CEventGroup *this_00;
  CVector *pCVar7;
  CPed *pCommitedby;
  CMatrix *pCVar8;
  CSimpleTransform *pCVar9;
  RwV3d *pRVar10;
  eWeaponType eVar11;
  eWeaponType ProjType;
  _func_int **pp_Var12;
  float fVar13;
  float fVar14;
  float fVar15;
  RwReal RVar16;
  undefined4 uVar17;
  float fVar18;
  RwReal RVar19;
  undefined4 uVar21;
  ulong uVar20;
  float fVar22;
  float fVar23;
  RwReal RVar24;
  undefined8 uVar25;
  CVector Coors;
  CVector vecInitialPosition;
  undefined1[8] local_e0 [8];
  float local_d8;
  RwV3d local_a0;
  RwV3d local_90;
  
                    /* Unresolved local var: eWeaponType FireWeaponType@[???]
                       Unresolved local var: CVector vecStart@[???]
                       Unresolved local var: CVector vecEnd@[???]
                       Unresolved local var: CEventGunShot eventGunShot@[???]
                       Unresolved local var: CVector vecShotVector@[???] */
  ProjType = this->m_eWeaponType;
  if (ProjType - WEAPONTYPE_ROCKETLAUNCHER < 2) {
    local_90.z = (pPosn->super_RwV3d).z;
    eVar11 = WEAPONTYPE_ROCKET;
    if (ProjType == WEAPONTYPE_ROCKETLAUNCHER_HS) {
      eVar11 = WEAPONTYPE_ROCKET_HS;
    }
    local_90.x = (pPosn->super_RwV3d).x;
    local_90.y = (pPosn->super_RwV3d).y;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((((byte)pEntity->m_info & 7) == 3) && (bVar4 = CPed::IsPlayer((CPed *)pEntity), bVar4)) {
      uVar3 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
      if (0x34 < uVar3) {
        return false;
      }
      if ((1L << ((ulong)uVar3 & 0x3f) & 0x18058400000180U) == 0) {
        return false;
      }
      pCVar7 = &TheCamera.Cams[TheCamera.ActiveCam].Front;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      }
      pCVar7 = (CVector *)&pCVar8->xy;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (pPosn->super_RwV3d).x = (pCVar7->super_RwV3d).x + (pPosn->super_RwV3d).x;
    (pPosn->super_RwV3d).y = (pCVar7->super_RwV3d).y + (pPosn->super_RwV3d).y;
    (pPosn->super_RwV3d).z = (pCVar7->super_RwV3d).z + (pPosn->super_RwV3d).z;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    ProjType = eVar11;
    if (((byte)pEntity->m_info & 7) == 3) {
      bVar4 = CPed::IsPlayer((CPed *)pEntity);
      if (bVar4) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CPlayerPedData * pPlayerPedData@[???] */
        if (this->m_eWeaponType == WEAPONTYPE_ROCKETLAUNCHER_HS) {
          pp_Var12 = pEntity[0xe].super_CPlaceable._vptr_CPlaceable;
          bVar5 = CWeaponEffects::IsLockedOn(0);
          if ((bVar5 != '\0') && (*(int *)(pp_Var12 + 0x16) != 0)) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: uint32 delta_ms@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar8 = (pEntity->super_CPlaceable).m_pMat;
            pCVar9 = &(pEntity->super_CPlaceable).m_transform;
            pCVar2 = pCVar9;
            if (pCVar8 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar8->tx;
            }
            Origin = (pCVar2->m_translate).super_RwV3d;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            if (pCVar8 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
              CSimpleTransform::UpdateMatrix(pCVar9,(pEntity->super_CPlaceable).m_pMat);
              pCVar8 = (pEntity->super_CPlaceable).m_pMat;
            }
            AimingVector.super_RwV3d.x = pCVar8->xy;
            AimingVector.super_RwV3d.y = pCVar8->yy;
            AimingVector.super_RwV3d.z = pCVar8->zy;
            pCVar6 = PickTargetForHeatSeekingMissile
                               ((CVector)Origin,AimingVector,1.2,pEntity,false,
                                (CEntity *)pp_Var12[0x17]);
            if (pCVar6 != (CEntity *)0x0) {
              pTargetEnt = (CEntity *)0x0;
              ProjType = WEAPONTYPE_ROCKET;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              if ((pCVar6 == (CEntity *)pp_Var12[0x17]) &&
                 (0x5dc < CTimer::m_snTimeInMilliseconds - *(int *)(pp_Var12 + 0x16))) {
                gCrossHair[0].m_red = 0xff;
                gCrossHair[0].m_green = '\0';
                gCrossHair[0].m_blue = '\0';
                gCrossHair[0].m_bLockedOn = 1.0;
                gCrossHair[0].clearTargetTimer = 0;
                pTargetEnt = pCVar6;
                ProjType = eVar11;
              }
              goto LAB_00803770;
            }
          }
        }
        pTargetEnt = (CEntity *)0x0;
        ProjType = WEAPONTYPE_ROCKET;
      }
      else if ((pTargetEnt == (CEntity *)0x0) && (pTargetPosn == (CVector *)0x0)) {
        pTargetEnt = (CEntity *)0x0;
      }
      else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecDirn@[???] */
        pCVar9 = (CSimpleTransform *)pTargetPosn;
        if (pTargetEnt != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pTargetEnt->super_CPlaceable).m_pMat;
          pCVar9 = &(pTargetEnt->super_CPlaceable).m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar9 = (CSimpleTransform *)&pCVar8->tx;
          }
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_e0._0_4_ = (pCVar9->m_translate).super_RwV3d.x - local_90.x;
        local_e0._4_4_ = (pCVar9->m_translate).super_RwV3d.y - local_90.y;
        local_d8 = (pCVar9->m_translate).super_RwV3d.z - local_90.z;
        CVector::Normalise((CVector *)local_e0);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_e0._0_4_ = local_90.x + (float)local_e0._0_4_ * 8.0;
        local_e0._4_4_ = local_90.y + (float)local_e0._4_4_ * 8.0;
        local_d8 = local_90.z + local_d8 * 8.0;
        CWorld::pIgnoreEntity = pEntity;
        bVar4 = CWorld::GetIsLineOfSightClear
                          ((CVector *)&local_90,(CVector *)local_e0,true,false,false,false,false,
                           false,false);
        if (!bVar4) {
          CWorld::pIgnoreEntity = (CEntity *)0x0;
          return false;
        }
      }
    }
LAB_00803770:
    local_a0.z = (pPosn->super_RwV3d).z;
    local_a0.x = (pPosn->super_RwV3d).x;
    local_a0.y = (pPosn->super_RwV3d).y;
  }
  else {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float fIniForwardPos@[???]
                       Unresolved local var: float fDotForward@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    pCVar9 = &(pEntity->super_CPlaceable).m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = (pPosn->super_RwV3d).x;
    uVar17 = (pPosn->super_RwV3d).y;
    uVar21 = (pPosn->super_RwV3d).z;
    pCVar2 = pCVar9;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar22 = (pCVar2->m_translate).super_RwV3d.x;
    uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar9,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar20._0_4_ = pCVar8->yy;
    uVar20._4_4_ = pCVar8->zy;
    fVar14 = pCVar8->xy;
    fVar13 = ((float)uVar17 - (float)uVar25) * (float)(undefined4)uVar20 +
             fVar14 * (fVar13 - fVar22) +
             ((float)uVar21 - (float)((ulong)uVar25 >> 0x20)) * (float)uVar20._4_4_;
    if (0.3 <= fVar13) {
      fVar22 = (pPosn->super_RwV3d).z;
    }
    else {
      fVar13 = 0.3 - fVar13;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      fVar22 = (float)uVar20._4_4_;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        fVar14 = pCVar8->xy;
        uVar20 = (ulong)(uint)pCVar8->yy;
        fVar22 = pCVar8->zy;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar22 = (pPosn->super_RwV3d).z + fVar22 * fVar13;
      (pPosn->super_RwV3d).x = (pPosn->super_RwV3d).x + fVar14 * fVar13;
      (pPosn->super_RwV3d).y = (pPosn->super_RwV3d).y + (float)uVar20 * fVar13;
      (pPosn->super_RwV3d).z = fVar22;
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    }
    local_a0.z = (pPosn->super_RwV3d).z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    local_a0.x = (pPosn->super_RwV3d).x;
    local_a0.y = (pPosn->super_RwV3d).y;
    pCVar2 = pCVar9;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    if (0.0 < fVar22 - (pCVar2->m_translate).super_RwV3d.z) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        fVar22 = (pPosn->super_RwV3d).z;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_a0.y = local_a0.y + pCVar8->yy * 0.6;
      local_a0.x = local_a0.x + pCVar8->xy * 0.6;
      local_a0.z = local_a0.z + pCVar8->zy * 0.6;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar9 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = (pPosn->super_RwV3d).x - (pCVar9->m_translate).super_RwV3d.x;
    fVar14 = (pPosn->super_RwV3d).y - (pCVar9->m_translate).super_RwV3d.y;
    fVar22 = fVar22 - (pCVar9->m_translate).super_RwV3d.z;
    local_90.y = fVar14;
    local_90.x = fVar13;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    local_90.z = fVar22;
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar15 = pCVar8->xy;
    fVar18 = pCVar8->yy;
    fVar23 = pCVar8->zy;
    fVar13 = fVar14 * fVar18 + fVar15 * fVar13 + fVar23 * fVar22;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      fVar15 = pCVar8->xy;
      fVar18 = pCVar8->yy;
      fVar23 = pCVar8->zy;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.z = (pPosn->super_RwV3d).z - fVar23 * fVar13;
    local_90.y = (pPosn->super_RwV3d).y - fVar18 * fVar13;
    local_90.x = (pPosn->super_RwV3d).x - fVar15 * fVar13;
  }
  CWorld::pIgnoreEntity = pEntity;
  bVar4 = CWorld::GetIsLineOfSightClear
                    ((CVector *)&local_90,(CVector *)&local_a0,true,true,false,true,false,false,
                     false);
  if (bVar4) {
    if ((ProjType == WEAPONTYPE_ROCKET) &&
       ((pTargetPosn != (CVector *)0x0 || (pTargetEnt != (CEntity *)0x0)))) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CVector vecDirn@[???] */
      pCVar9 = (CSimpleTransform *)pTargetPosn;
      if (pTargetEnt != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pTargetEnt->super_CPlaceable).m_pMat;
        pCVar9 = &(pTargetEnt->super_CPlaceable).m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar9 = (CSimpleTransform *)&pCVar8->tx;
        }
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_e0._0_4_ = (pCVar9->m_translate).super_RwV3d.x - local_90.x;
      local_e0._4_4_ = (pCVar9->m_translate).super_RwV3d.y - local_90.y;
      local_d8 = (pCVar9->m_translate).super_RwV3d.z - local_90.z;
      CVector::Normalise((CVector *)local_e0);
      RVar16 = (pPosn->super_RwV3d).x;
      RVar19 = (pPosn->super_RwV3d).y;
      RVar24 = (pPosn->super_RwV3d).z;
      ProjType = WEAPONTYPE_ROCKET;
      pCVar7 = (CVector *)local_e0;
    }
    else {
      RVar16 = (pPosn->super_RwV3d).x;
      RVar19 = (pPosn->super_RwV3d).y;
      RVar24 = (pPosn->super_RwV3d).z;
LAB_008037dc:
      pCVar7 = (CVector *)0x0;
    }
    vecInitialPosition.super_RwV3d.y = RVar19;
    vecInitialPosition.super_RwV3d.x = RVar16;
    vecInitialPosition.super_RwV3d.z = RVar24;
    CProjectileInfo::AddProjectile
              (pEntity,ProjType,vecInitialPosition,fThrowForce,pCVar7,pTargetEnt);
  }
  else {
    if ((ProjType == WEAPONTYPE_GRENADE) || (ProjType == WEAPONTYPE_REMOTE_SATCHEL_CHARGE)) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)pEntity->m_info & 7) != 3) goto LAB_00803910;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      pCVar9 = &(pEntity->super_CPlaceable).m_transform;
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar9,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        pCVar2 = pCVar9;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      Coors.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - pCVar8->yy;
      Coors.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - pCVar8->xy;
      Coors.super_RwV3d.z = ((pCVar2->m_translate).super_RwV3d.z - pCVar8->zy) + -0.4;
      local_90.y = Coors.super_RwV3d.y;
      local_90.x = Coors.super_RwV3d.x;
      local_90.z = Coors.super_RwV3d.z;
      pCVar6 = CWorld::TestSphereAgainstWorld
                         (Coors,0.3,(CEntity *)0x0,false,false,true,false,false,false);
      if (pCVar6 == (CEntity *)0x0) {
        fThrowForce = 0.0;
        RVar16 = local_90.x;
        RVar19 = local_90.y;
        RVar24 = local_90.z;
        goto LAB_008037dc;
      }
    }
    CProjectileInfo::RemoveNotAdd(pEntity,ProjType,(CVector)pPosn->super_RwV3d);
  }
LAB_00803910:
  CWorld::pIgnoreEntity = (CEntity *)0x0;
  bVar1 = (byte)pEntity->m_info & 7;
  if (bVar1 == 2) {
    pCommitedby = (CPed *)pEntity[0xf].super_CPlaceable._vptr_CPlaceable;
    if (pCommitedby == (CPed *)0x0) goto LAB_00803978;
    CCrime::ReportCrime(CRIME_POSSESSION_GUN,pEntity,pCommitedby);
    pCVar6 = (CEntity *)pEntity[0xf].super_CPlaceable._vptr_CPlaceable;
  }
  else {
    if (bVar1 != 3) goto LAB_00803978;
    CCrime::ReportCrime(CRIME_CAUSE_EXPLOSION,pEntity,(CPed *)pEntity);
    pCVar6 = pEntity;
  }
  CInterestingEvents::Add(&g_InterestingEvents,EGunshotFired,pCVar6);
LAB_00803978:
  if (pTargetEnt == (CEntity *)0x0) {
    pRVar10 = &pPosn->super_RwV3d;
    if (pTargetPosn != (CVector *)0x0) {
      pRVar10 = &pTargetPosn->super_RwV3d;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pTargetEnt->super_CPlaceable).m_pMat;
    pRVar10 = (RwV3d *)&(pTargetEnt->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar10 = (RwV3d *)&pCVar8->tx;
    }
  }
  CEventGunShot::CEventGunShot
            ((CEventGunShot *)local_e0,pEntity,(CVector)pPosn->super_RwV3d,(CVector)*pRVar10,
             this->m_eWeaponType == WEAPONTYPE_PISTOL_SILENCED ||
             this->m_eWeaponType == WEAPONTYPE_TEARGAS);
  this_00 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_00,(CEvent *)local_e0,false);
  CEventGunShot::~CEventGunShot((CEventGunShot *)local_e0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8032a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 1 | `0x8032a0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x8032b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x23, 4)` | Integer subtraction |
| 3 | `0x8032c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x8032c0` | **CBRANCH** | `` | `(ram, 0x803350, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x8032c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x8032c4` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x8032c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x8032c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 9 | `0x8032d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x8032d0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 11 | `0x8032d0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x8032d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 13 | `0x8032d8` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x8032d8` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x10000d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x8032d8` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x8032d8` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x8032d8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 18 | `0x8032d8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7d, 8)` | Load value from memory address |
| 19 | `0x8032d8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d8d, 8)` | Load value from memory address |
| 20 | `0x8032e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x8032e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x8032e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fad, 1), (const, 0x7, 1)` | Bitwise AND |
| 23 | `0x8032e4` | **CAST** | `(unique, 0x10000fad, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x8032e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 25 | `0x8032ec` | **CBRANCH** | `` | `(ram, 0x8033d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x8032f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000fae, 8)` | Direct function call |
| 27 | `0x8032f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x8032f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x8032f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x8032f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x8032f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x8032f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x8032f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x8032f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x8032f4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x8032f4` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x8032f4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x8032f4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x8032f4` | **CAST** | `(unique, 0x10000fae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x8032f8` | **CBRANCH** | `` | `(ram, 0x8033d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x80330c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x803318` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x803318` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x803318` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x803318` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x100002e9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x803318` | **PTRADD** | `(unique, 0x100009bb, 8)` | `(unique, 0x10000989, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x803318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009bb, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x803320` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 49 | `0x803320` | **CBRANCH** | `` | `(ram, 0x8039ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x803328` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 51 | `0x803328` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 52 | `0x803338` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x18058400000180, 8)` | Bitwise AND |
| 53 | `0x80333c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x80333c` | **CBRANCH** | `` | `(ram, 0x8039ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x803348` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x803348` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x100002f9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x803348` | **PTRADD** | `(unique, 0x100009cb, 8)` | `(unique, 0x100009a1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x803348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009cb, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x80334c` | **BRANCH** | `` | `(ram, 0x8033f4, 1)` | Unconditional jump to target address |
| 60 | `0x803350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x803350` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x803350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x803354` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x803354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x803358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009eb, 8)` | Load value from memory address |
| 66 | `0x803358` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x803358` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x80335c` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x80335c` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x80335c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x80335c` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000da5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x80335c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9d, 8)` | Load value from memory address |
| 73 | `0x80335c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dad, 8)` | Load value from memory address |
| 74 | `0x803360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x803364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x803368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x803368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e55, 8), (unique, 0x10000e5d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x803368` | **COPY** | `(unique, 0x10000e55, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x803368` | **COPY** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000f45, 8)` | Direct copy/assignment of a value |
| 80 | `0x803368` | **CAST** | `(unique, 0x10000f45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x80336c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb3, 8)` | Load value from memory address |
| 82 | `0x80336c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x80336c` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x80336c` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x100009fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x803370` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4d, 8)` | Load value from memory address |
| 86 | `0x803370` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x803370` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x803370` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x803370` | **CAST** | `(unique, 0x10000f4d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x803374` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 91 | `0x803378` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x10000f55, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 92 | `0x803378` | **FLOAT_SUB** | `(register, 0x5144, 4)` | `(unique, 0x10000f61, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 93 | `0x803378` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x803378` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000db5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x803378` | **INT_RIGHT** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000f59, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x803378` | **CAST** | `(unique, 0x10000f55, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 97 | `0x803378` | **CAST** | `(unique, 0x10000f59, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 98 | `0x803378` | **CAST** | `(unique, 0x10000f61, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 99 | `0x80337c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x80337c` | **CBRANCH** | `` | `(ram, 0x803398, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x803384` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000f65, 8)` | Direct function call |
| 102 | `0x803384` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x803384` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x803384` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x803384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x803384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x803384` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x803384` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x803384` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x803384` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x803384` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x803384` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x803388` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x803388` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x803388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x803390` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 117 | `0x803390` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x803390` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x803390` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x803390` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x803390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x803390` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x803390` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x803390` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x803390` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x803390` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x803394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x803394` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x803394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x803398` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x803398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x803398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x803398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x803398` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x803398` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x803398` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x803398` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x803398` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x803398` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x803398` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x803398` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x803398` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x803398` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 144 | `0x803398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dbd, 8)` | Load value from memory address |
| 145 | `0x803398` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8)` | Load value from memory address |
| 146 | `0x80339c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x80339c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x8033a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x10000f6d, 4)` | Floating-point multiplication |
| 149 | `0x8033a8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5144, 4), (unique, 0x10000f71, 4)` | Floating-point multiplication |
| 150 | `0x8033a8` | **CAST** | `(unique, 0x10000f6d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 151 | `0x8033a8` | **CAST** | `(unique, 0x10000f71, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 152 | `0x8033ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 153 | `0x8033ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x8033b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5064, 4)` | Floating-point addition |
| 155 | `0x8033b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 156 | `0x8033bc` | **CBRANCH** | `` | `(ram, 0x803528, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x8033c0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3e99999a, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 158 | `0x8033c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x8033c4` | **CBRANCH** | `` | `(ram, 0x803558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x8033c4` | **COPY** | `(unique, 0x10000efd, 4)` | `(unique, 0x10000f75, 4)` | Direct copy/assignment of a value |
| 161 | `0x8033c4` | **CAST** | `(unique, 0x10000f75, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 162 | `0x8033d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x8033d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x8033d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x8033d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x8033d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x8033d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x8033d0` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x8033d0` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x8033d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x8033d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 178 | `0x8033d4` | **CBRANCH** | `` | `(ram, 0x8033f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x8033dc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000fb6, 8)` | Direct function call |
| 180 | `0x8033dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x8033dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x8033dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x8033dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x8033dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x8033dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x8033dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x8033dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x8033dc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x8033dc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x8033dc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x8033dc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x8033dc` | **PTRSUB** | `(unique, 0x10000fb6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x8033e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x8033e0` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x8033e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x8033e4` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x8033e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x8033e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 199 | `0x8033e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x8033e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x8033e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x8033e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x8033e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x8033e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x8033e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x8033e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x8033e8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x8033e8` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x8033e8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x8033e8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x8033ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x8033ec` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x8033ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x8033f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x8033f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x8033f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x8033f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x8033f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x8033f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x8033f0` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x8033f0` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x8033f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fbe, 8)` | Type cast without changing bit representation |
| 229 | `0x8033f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8)` | Load value from memory address |
| 230 | `0x8033f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x8033f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x8033f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x8033f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x8033f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x8033f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x8033f4` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x8033f4` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x8033f4` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000cc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x8033f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8)` | Load value from memory address |
| 246 | `0x8033f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 247 | `0x8033f8` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x8033f8` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x8033f8` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x8033f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000421, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x8033fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 252 | `0x803400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a53, 8), (register, 0x5000, 4)` | Store value to memory address |
| 253 | `0x803400` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x803400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x803400` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x803400` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x803400` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x803400` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x803400` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x803400` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x803400` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x803404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x803404` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x803404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ccb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x803408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x803408` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x803408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x80340c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 269 | `0x803410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 270 | `0x803410` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x803410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x803410` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x803410` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x803410` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x803410` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x803410` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x803410` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x803410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000451, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x803414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x803414` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x803414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x803418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 283 | `0x80341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 284 | `0x80341c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x80341c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x80341c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x80341c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x80341c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x80341c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x80341c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x80341c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x80341c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000469, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x803420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x803420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x803424` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fc6, 1), (const, 0x7, 1)` | Bitwise AND |
| 296 | `0x803424` | **CAST** | `(unique, 0x10000fc6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 297 | `0x803428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 298 | `0x80342c` | **CBRANCH** | `` | `(ram, 0x803530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x80342c` | **COPY** | `(unique, 0x10000ef5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 300 | `0x803434` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000fc7, 8)` | Direct function call |
| 301 | `0x803434` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x803434` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x803434` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x803434` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x803434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x803434` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x803434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x803434` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x803434` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x803434` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x803434` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x803434` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x803434` | **CAST** | `(unique, 0x10000fc7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 314 | `0x803438` | **CBRANCH** | `` | `(ram, 0x803538, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 315 | `0x80343c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 316 | `0x80343c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x803440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 318 | `0x803444` | **CBRANCH** | `` | `(ram, 0x80354c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x803448` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a73, 8)` | Load value from memory address |
| 320 | `0x803448` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x803448` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x803448` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x803450` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c680, 8), (const, 0x0, 4)` | Direct function call |
| 324 | `0x803450` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x803450` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x803450` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x803450` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x803450` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x803450` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x803450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x803450` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x803450` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x803450` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x803450` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x803450` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x803458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 337 | `0x803458` | **CBRANCH** | `` | `(ram, 0x80354c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 338 | `0x80345c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fff, 8)` | Load value from memory address |
| 339 | `0x80345c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x80345c` | **CAST** | `(unique, 0x10000fff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 341 | `0x803460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 342 | `0x803460` | **CBRANCH** | `` | `(ram, 0x80354c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x803464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x803464` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x803464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000499, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x803468` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x803468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x80346c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x803470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x803474` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x803474` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e35, 8), (unique, 0x10000e3d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x803474` | **COPY** | `(unique, 0x10000e35, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 353 | `0x803474` | **COPY** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10001007, 8)` | Direct copy/assignment of a value |
| 354 | `0x803474` | **CAST** | `(unique, 0x10001007, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 355 | `0x80347c` | **LOAD** | `(unique, 0x1000028f, 12)` | `(const, 0x1b1, 4), (unique, 0x10000a8b, 8)` | Load value from memory address |
| 356 | `0x80347c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x80347c` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x803480` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 359 | `0x803480` | **CBRANCH** | `` | `(ram, 0x80349c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 360 | `0x803488` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000100f, 8)` | Direct function call |
| 361 | `0x803488` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x803488` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x803488` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x803488` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x803488` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x803488` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x803488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x803488` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x803488` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x803488` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x803488` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x803488` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x803488` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x80348c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x80348c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x80348c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x803494` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 378 | `0x803494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x803494` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x803494` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x803494` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x803494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x803494` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x803494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x803494` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x803494` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x803494` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x803494` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x803494` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x803498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x803498` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x803498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x80349c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x80349c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x80349c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x80349c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x80349c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x80349c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x80349c` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x8034a0` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x8034a0` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x8034a0` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x8034a0` | **PIECE** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000026f, 4), (unique, 0x1000026b, 4)` | Concatenate two values into a larger one |
| 410 | `0x8034a0` | **PIECE** | `(unique, 0x10000267, 12)` | `(unique, 0x1000026b, 8), (unique, 0x10000267, 4)` | Concatenate two values into a larger one |
| 411 | `0x8034a0` | **LOAD** | `(unique, 0x10000267, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcd, 8)` | Load value from memory address |
| 412 | `0x8034a0` | **LOAD** | `(unique, 0x1000026b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd5, 8)` | Load value from memory address |
| 413 | `0x8034a0` | **LOAD** | `(unique, 0x1000026f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ddd, 8)` | Load value from memory address |
| 414 | `0x8034a8` | **LOAD** | `(unique, 0x10001017, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x8034a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x8034a8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10001017, 8)` | Type cast without changing bit representation |
| 417 | `0x8034c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x806c08, 8), (unique, 0x1000101f, 12), (unique, 0x10000267, 12...` | Direct function call |
| 418 | `0x8034c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x8034c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x8034c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x8034c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x8034c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x8034c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x8034c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x8034c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x8034c4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x8034c4` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x8034c4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x8034c4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x8034c4` | **CAST** | `(unique, 0x1000101f, 12)` | `(unique, 0x1000028f, 12)` | Type cast without changing bit representation |
| 431 | `0x8034c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x8034c8` | **CBRANCH** | `` | `(ram, 0x80354c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 433 | `0x8034cc` | **LOAD** | `(unique, 0x1000102b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x8034cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x8034cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000102b, 8)` | Type cast without changing bit representation |
| 436 | `0x8034d0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 437 | `0x8034d4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 438 | `0x8034d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 439 | `0x8034dc` | **CBRANCH** | `` | `(ram, 0x803770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x8034dc` | **COPY** | `(unique, 0x10000ec5, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 441 | `0x8034dc` | **COPY** | `(unique, 0x10000edd, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 442 | `0x8034e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001033, 8)` | Load value from memory address |
| 443 | `0x8034e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x8034e8` | **CAST** | `(unique, 0x10001033, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 445 | `0x8034f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 446 | `0x8034f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5dc, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 447 | `0x8034f8` | **CBRANCH** | `` | `(ram, 0x803770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 448 | `0x803510` | **PIECE** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b085, 1), (ram, 0xe2b084, 1)` | Concatenate two values into a larger one |
| 449 | `0x803510` | **COPY** | `(ram, 0xe2b084, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 450 | `0x803510` | **COPY** | `(ram, 0xe2b085, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 451 | `0x803514` | **COPY** | `(ram, 0xe2b086, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 452 | `0x803518` | **COPY** | `(ram, 0xe2b094, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 453 | `0x80351c` | **COPY** | `(ram, 0xe2b074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x803524` | **BRANCH** | `` | `(ram, 0x803770, 1)` | Unconditional jump to target address |
| 455 | `0x803524` | **COPY** | `(unique, 0x10000ed5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 456 | `0x803524` | **COPY** | `(unique, 0x10000ee5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 457 | `0x803528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x803528` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x803528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x80352c` | **BRANCH** | `` | `(ram, 0x803598, 1)` | Unconditional jump to target address |
| 461 | `0x803538` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 462 | `0x803538` | **CBRANCH** | `` | `(ram, 0x8036b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 463 | `0x80353c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 464 | `0x80353c` | **CBRANCH** | `` | `(ram, 0x8036b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 465 | `0x803540` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 466 | `0x803548` | **BRANCH** | `` | `(ram, 0x803770, 1)` | Unconditional jump to target address |
| 467 | `0x80354c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 468 | `0x80354c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x80354c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x80354c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x80354c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x80354c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x80354c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x80354c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x80354c` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x80354c` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x80354c` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x80354c` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x803550` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 480 | `0x803554` | **BRANCH** | `` | `(ram, 0x803770, 1)` | Unconditional jump to target address |
| 481 | `0x803554` | **COPY** | `(unique, 0x10000ee9, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 482 | `0x80355c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000f79, 8)` | Direct function call |
| 483 | `0x80355c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x80355c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x80355c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x80355c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x80355c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x80355c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x80355c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x80355c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x80355c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x80355c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x80355c` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x803560` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x803560` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x803560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000501, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x803564` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x803564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x803568` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 500 | `0x803568` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x803568` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x803568` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x803568` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x803568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x803568` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x803568` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x803568` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x803568` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x803568` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x80356c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x80356c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x80356c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000521, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x803570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 514 | `0x803570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 515 | `0x803570` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10000f81, 4)` | Zero-extend integer to a larger bit-width |
| 516 | `0x803570` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x803570` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x803570` | **CAST** | `(unique, 0x10000f81, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 519 | `0x803574` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x803574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x803574` | **COPY** | `(unique, 0x10000ef9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 522 | `0x803578` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac3, 8)` | Load value from memory address |
| 523 | `0x803578` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 524 | `0x803578` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x803578` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x803578` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000ef9, 4), (unique, 0x10000efd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x803578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x803578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x803578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x803578` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x803578` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x803578` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x803578` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x803578` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x803578` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x803578` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x803578` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x803578` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x803578` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x803578` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x80357c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x80357c` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x80357c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x803580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 545 | `0x803580` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 546 | `0x803584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 547 | `0x803584` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x803584` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x803588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 550 | `0x803588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 551 | `0x80358c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000adb, 8), (register, 0x5060, 4)` | Store value to memory address |
| 552 | `0x80358c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 553 | `0x80358c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x80358c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x80358c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x80358c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x80358c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x80358c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x80358c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x80358c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x80358c` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x80358c` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x80358c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000579, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x803590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 572 | `0x803590` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x803590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x803590` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x803590` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x803590` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x803590` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x803590` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x803590` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x803590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x803594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x803594` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x803594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000599, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x803598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x803598` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x803598` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x803598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x803598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x803598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x803598` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x803598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x803598` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x803598` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x803598` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x803598` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x803598` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x803598` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x803598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x80359c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x8035a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 601 | `0x8035a8` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x8035a8` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x8035a8` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x8035a8` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000df5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x8035a8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 606 | `0x8035a8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ded, 8)` | Load value from memory address |
| 607 | `0x8035a8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dfd, 8)` | Load value from memory address |
| 608 | `0x8035b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 609 | `0x8035b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e45, 8), (unique, 0x10000e4d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x8035b0` | **COPY** | `(unique, 0x10000e45, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 611 | `0x8035b0` | **COPY** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000f85, 8)` | Direct copy/assignment of a value |
| 612 | `0x8035b0` | **CAST** | `(unique, 0x10000f85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 613 | `0x8035b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 614 | `0x8035b4` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x8035b4` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x8035b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x8035b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 618 | `0x8035c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 619 | `0x8035c0` | **CBRANCH** | `` | `(ram, 0x803618, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x8035c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 621 | `0x8035c4` | **CBRANCH** | `` | `(ram, 0x8035e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 622 | `0x8035cc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000f8d, 8)` | Direct function call |
| 623 | `0x8035cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x8035cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x8035cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x8035cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4048, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x8035cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x8035cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x8035cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x8035cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x8035cc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x8035cc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x8035cc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x8035cc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x8035cc` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x8035d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x8035d0` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x8035d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x8035d4` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x8035d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x8035d8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 642 | `0x8035d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x8035d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x8035d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x8035d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x8035d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x8035d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x8035d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x8035d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x8035d8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x8035d8` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x8035d8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x8035d8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x8035dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x8035dc` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x8035dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x8035e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x8035e0` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x8035e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000609, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x8035e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x8035e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x8035e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x8035e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x8035e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x8035e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x8035e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x8035e4` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x8035e8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x8035f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 676 | `0x8035f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 677 | `0x8035f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x8035f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x8035f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 680 | `0x8035f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x8035f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 682 | `0x8035f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 683 | `0x8035fc` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 684 | `0x803604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 685 | `0x803604` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 686 | `0x803608` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 687 | `0x803608` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 688 | `0x803608` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 689 | `0x803610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 690 | `0x803610` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 691 | `0x803618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x803618` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x803618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x803618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x803618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x803618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x803618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x803618` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x803618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x803618` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x803618` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x803618` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x803618` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x803618` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x803618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x80361c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 707 | `0x803620` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x803620` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e25, 8), (unique, 0x10000e2d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x803620` | **COPY** | `(unique, 0x10000e25, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 710 | `0x803620` | **COPY** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000f95, 8)` | Direct copy/assignment of a value |
| 711 | `0x803620` | **CAST** | `(unique, 0x10000f95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x803624` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b33, 8)` | Load value from memory address |
| 713 | `0x803624` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 714 | `0x803624` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x803624` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x803624` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x803624` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000641, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x803628` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8)` | Load value from memory address |
| 719 | `0x803628` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 720 | `0x803628` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x803628` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x803628` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x803628` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x803628` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000b43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x803628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x80362c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x80362c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x80362c` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x80362c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x803630` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 731 | `0x803634` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 732 | `0x803638` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 733 | `0x80363c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 734 | `0x80363c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 735 | `0x80363c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 736 | `0x803644` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 737 | `0x803644` | **CBRANCH** | `` | `(ram, 0x803660, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 738 | `0x803644` | **COPY** | `(unique, 0x10000f29, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 739 | `0x80364c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000f9d, 8)` | Direct function call |
| 740 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x80364c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f29, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x80364c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x80364c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x80364c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x80364c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x80364c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x80364c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x80364c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x80364c` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x803650` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 756 | `0x803650` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x803650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x803654` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x803654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000689, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x803658` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 761 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x803658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x803658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x803658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x803658` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x803658` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x803658` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x803658` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x803658` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x80365c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 776 | `0x80365c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x80365c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000699, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x803660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 779 | `0x803660` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 780 | `0x803660` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x803660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f29, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x803660` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x803660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x803660` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x803660` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x803660` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x803660` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x803660` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x803660` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x803660` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x803664` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 798 | `0x803664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x803668` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 800 | `0x80366c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 801 | `0x80366c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 802 | `0x803670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 803 | `0x803670` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 804 | `0x803674` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 805 | `0x803674` | **CBRANCH** | `` | `(ram, 0x803698, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 806 | `0x80367c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000fa5, 8)` | Direct function call |
| 807 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x80367c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x80367c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x80367c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x80367c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x80367c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x80367c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x80367c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x80367c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x80367c` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 822 | `0x803680` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 823 | `0x803680` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x803680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x803684` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x803684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x803688` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 828 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x803688` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x803688` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x803688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x803688` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x803688` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x803688` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x803688` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x803688` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x80368c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 843 | `0x80368c` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x80368c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x803690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 846 | `0x803690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 847 | `0x803690` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x803690` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x803694` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 850 | `0x803694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x803698` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9b, 8)` | Load value from memory address |
| 852 | `0x803698` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 853 | `0x803698` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x803698` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x803698` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x803698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x803698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x803698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x803698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x803698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x803698` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x803698` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x803698` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x803698` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x803698` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x803698` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x803698` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x803698` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x803698` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x803698` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000711, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x80369c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 872 | `0x80369c` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x80369c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000721, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x8036a0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 875 | `0x8036a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 876 | `0x8036a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 877 | `0x8036a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 878 | `0x8036a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 879 | `0x8036a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 880 | `0x8036ac` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 881 | `0x8036ac` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 882 | `0x8036ac` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 883 | `0x8036b4` | **BRANCH** | `` | `(ram, 0x803780, 1)` | Unconditional jump to target address |
| 884 | `0x8036bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 885 | `0x8036bc` | **CBRANCH** | `` | `(ram, 0x8036d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 886 | `0x8036bc` | **COPY** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000fcf, 8)` | Direct copy/assignment of a value |
| 887 | `0x8036bc` | **CAST** | `(unique, 0x10000fcf, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 888 | `0x8036c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x8036c0` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x8036c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000731, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x8036c4` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x8036c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000741, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x8036c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x8036cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 895 | `0x8036d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 896 | `0x8036d0` | **COPY** | `(unique, 0x10000e75, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 897 | `0x8036d0` | **COPY** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000fd7, 8)` | Direct copy/assignment of a value |
| 898 | `0x8036d0` | **CAST** | `(unique, 0x10000fd7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 899 | `0x8036d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000e6d, 8), (unique, 0x10000e75, 8), (unique, 0x10000e7d...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x8036d4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 901 | `0x8036d4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 902 | `0x8036d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2b, 8)` | Load value from memory address |
| 903 | `0x8036d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 904 | `0x8036d8` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x8036d8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x8036d8` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x8036d8` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x8036d8` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x8036d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x8036dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 911 | `0x8036dc` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x8036dc` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x8036dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x8036e4` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x8036e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fdf, 8)` | Type cast without changing bit representation |
| 916 | `0x8036e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 917 | `0x8036ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 918 | `0x8036f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 919 | `0x8036fc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 920 | `0x8036fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x8036fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x8036fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x8036fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x8036fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x8036fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x8036fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x8036fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x8036fc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x8036fc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x8036fc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x8036fc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x803708` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x803708` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 934 | `0x80371c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000fe7, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 935 | `0x80371c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 936 | `0x80371c` | **CAST** | `(unique, 0x10000fe7, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 937 | `0x803720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000feb, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 938 | `0x803720` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 939 | `0x803720` | **CAST** | `(unique, 0x10000feb, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 940 | `0x803724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 941 | `0x803724` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 942 | `0x803728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x80372c` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x80372c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fef, 8)` | Type cast without changing bit representation |
| 945 | `0x803758` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000ff7, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 946 | `0x803758` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x803758` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x803758` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x803758` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x803758` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x803758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x803758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x803758` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000f2d, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x803758` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x803758` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x803758` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x803758` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x803758` | **COPY** | `(unique, 0x10000f2d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 959 | `0x803758` | **CAST** | `(unique, 0x10000ff7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 960 | `0x80376c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 961 | `0x80376c` | **CBRANCH** | `` | `(ram, 0x8039ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 962 | `0x803770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 963 | `0x803770` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000ec5, 8), (unique, 0x10000ec5, 8), (unique, 0x10000ed5...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x803770` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000edd, 4), (unique, 0x10000edd, 4), (unique, 0x10000ee5...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x803770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x803770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x803770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x803770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x803770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x803770` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x803770` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x803770` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x803770` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x803770` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x803770` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x803770` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x803770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000799, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x803778` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x803778` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x803778` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x803778` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000e15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x803778` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 983 | `0x803778` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e0d, 8)` | Load value from memory address |
| 984 | `0x803778` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e1d, 8)` | Load value from memory address |
| 985 | `0x803780` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x803780` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x803780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x803780` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x803780` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x803780` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x803780` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x803780` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x803780` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x803788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x80378c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x8037b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000103b, 8), (unique, 0x10001043, 8),...` | Direct function call |
| 1003 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x8037b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x8037b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x8037b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x8037b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000f35, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x8037b0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x8037b0` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x8037b0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x8037b0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x8037b0` | **COPY** | `(unique, 0x10000f35, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1018 | `0x8037b0` | **CAST** | `(unique, 0x1000103b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1019 | `0x8037b0` | **CAST** | `(unique, 0x10001043, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1020 | `0x8037b4` | **CBRANCH** | `` | `(ram, 0x8037e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x8037b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 1022 | `0x8037bc` | **CBRANCH** | `` | `(ram, 0x8037c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x8037c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1024 | `0x8037c0` | **CBRANCH** | `` | `(ram, 0x8038a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x8037c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1026 | `0x8037c4` | **CBRANCH** | `` | `(ram, 0x8038a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x8037c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8)` | Load value from memory address |
| 1028 | `0x8037c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1029 | `0x8037c8` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x8037c8` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x8037c8` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(unique, 0x100007c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x8037c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x8037cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1034 | `0x8037cc` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x8037cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x8037d8` | **COPY** | `(unique, 0x10000f01, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1037 | `0x8037d8` | **COPY** | `(unique, 0x10000f09, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1038 | `0x8037d8` | **COPY** | `(unique, 0x10000f11, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1039 | `0x8037dc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1040 | `0x8037dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000f01, 4), (unique, 0x10000f05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x8037dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f09, 4), (unique, 0x10000f0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x8037dc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000f11, 4), (unique, 0x10000f15, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x8037dc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x8037dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x8037dc` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x8037e0` | **BRANCH** | `` | `(ram, 0x803908, 1)` | Unconditional jump to target address |
| 1059 | `0x8037e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 1060 | `0x8037e8` | **CBRANCH** | `` | `(ram, 0x8037f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x8037ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 1062 | `0x8037f0` | **CBRANCH** | `` | `(ram, 0x803890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x8037f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1064 | `0x8037f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x8037f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000104b, 1), (const, 0x7, 1)` | Bitwise AND |
| 1066 | `0x8037f8` | **CAST** | `(unique, 0x1000104b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1067 | `0x8037fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1068 | `0x803800` | **CBRANCH** | `` | `(ram, 0x803910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x803804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1070 | `0x803804` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x803804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x803808` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x803808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000801, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x80380c` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x80380c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000104c, 8)` | Type cast without changing bit representation |
| 1076 | `0x803810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1077 | `0x803814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x803820` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001054, 8)` | Direct function call |
| 1079 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x803820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x803820` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x803820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x803820` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x803820` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x803820` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x803820` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x803820` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x803820` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1094 | `0x803824` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1095 | `0x803824` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x803824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000819, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x80382c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1098 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x80382c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x80382c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x80382c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x80382c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x80382c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x80382c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x80382c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x80382c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x803830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1113 | `0x803830` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x803830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000829, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x803830` | **COPY** | `(unique, 0x10000f19, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1116 | `0x803834` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8)` | Load value from memory address |
| 1117 | `0x803834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1118 | `0x803834` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x803834` | **MULTIEQUAL** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000f19, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x803834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x803834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x803834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x803834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x803834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x803834` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x803834` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x803834` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x803834` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x803834` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x803834` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x803834` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x803834` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x803834` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x803834` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x803834` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x803834` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x803834` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x803838` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1139 | `0x803838` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1140 | `0x803838` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x803838` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x80383c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1143 | `0x80383c` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x80383c` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x80383c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x803840` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1147 | `0x803840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x803850` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1149 | `0x803858` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1150 | `0x80385c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1151 | `0x803860` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 1152 | `0x803880` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1153 | `0x803880` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1154 | `0x803880` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1155 | `0x803888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e99999a, 4), (con...` | Direct function call |
| 1156 | `0x803888` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1157 | `0x803888` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1158 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x803888` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f25, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x803888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x803888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x803888` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x803888` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x803888` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x803888` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x803888` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x803888` | **COPY** | `(unique, 0x10000f25, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1173 | `0x80388c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1174 | `0x80388c` | **CBRANCH** | `` | `(ram, 0x803a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x803890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x803890` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x803890` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x803890` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x803890` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x803890` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x803890` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x803890` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x803894` | **LOAD** | `(unique, 0x1000029b, 12)` | `(const, 0x1b1, 4), (unique, 0x10000879, 8)` | Load value from memory address |
| 1190 | `0x803894` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x8038a0` | **CALL** | `` | `(ram, 0x3278b0, 8), (register, 0x4008, 8), (register, 0x40c0, 4), (un...` | Direct function call |
| 1192 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x8038a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x8038a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x8038a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x8038a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x8038a0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x8038a0` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x8038a0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x8038a0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x8038a0` | **CAST** | `(unique, 0x1000105c, 12)` | `(unique, 0x1000029b, 12)` | Type cast without changing bit representation |
| 1207 | `0x8038a4` | **BRANCH** | `` | `(ram, 0x803910, 1)` | Unconditional jump to target address |
| 1208 | `0x8038ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1209 | `0x8038ac` | **CBRANCH** | `` | `(ram, 0x8038c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x8038ac` | **COPY** | `(unique, 0x10000e85, 8)` | `(unique, 0x10001068, 8)` | Direct copy/assignment of a value |
| 1211 | `0x8038ac` | **CAST** | `(unique, 0x10001068, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 1212 | `0x8038b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1213 | `0x8038b0` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x8038b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000881, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x8038b4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x8038b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000891, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x8038b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x8038bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1219 | `0x8038c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x8038c0` | **COPY** | `(unique, 0x10000e8d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1221 | `0x8038c0` | **COPY** | `(unique, 0x10000e95, 8)` | `(unique, 0x10001070, 8)` | Direct copy/assignment of a value |
| 1222 | `0x8038c0` | **CAST** | `(unique, 0x10001070, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1223 | `0x8038c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000e85, 8), (unique, 0x10000e8d, 8), (unique, 0x10000e95...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x8038c4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1225 | `0x8038c4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1226 | `0x8038c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c63, 8)` | Load value from memory address |
| 1227 | `0x8038c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1228 | `0x8038c8` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x8038c8` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x8038c8` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x8038c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x8038c8` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10001078, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1233 | `0x8038c8` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10001080, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1234 | `0x8038cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1235 | `0x8038cc` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x8038cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x8038cc` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10001088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1238 | `0x8038d4` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x8038d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001090, 8)` | Type cast without changing bit representation |
| 1240 | `0x8038d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 1241 | `0x8038dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 1242 | `0x8038e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 1243 | `0x8038ec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1244 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x8038ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x8038ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x8038ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x8038ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x8038ec` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x8038ec` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x8038ec` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x8038ec` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x8038f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c7b, 8)` | Load value from memory address |
| 1259 | `0x8038f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1260 | `0x8038f0` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x8038f0` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x8038f0` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x8038f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x8038f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1265 | `0x8038f4` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x8038f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x8038f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 1268 | `0x8038fc` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x8038fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001098, 8)` | Type cast without changing bit representation |
| 1270 | `0x803908` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x803908` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x803908` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x803908` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x803908` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x40c0, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x803908` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x803908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x803908` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x803908` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x803908` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x803908` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x803908` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x803908` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x803908` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x80390c` | **CALL** | `` | `(ram, 0x323f80, 8), (register, 0x4008, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1291 | `0x80390c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1292 | `0x80390c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1293 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x80390c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x80390c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x80390c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x80390c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x80390c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x80390c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x80390c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x80390c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x80390c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1308 | `0x80390c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1309 | `0x80390c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1310 | `0x803910` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1311 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x803910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x803910` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x803910` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x803910` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x803910` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x803910` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x803910` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x803914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1325 | `0x803914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x803918` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100010a0, 1), (const, 0x7, 1)` | Bitwise AND |
| 1327 | `0x803918` | **CAST** | `(unique, 0x100010a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1328 | `0x80391c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1329 | `0x803920` | **CBRANCH** | `` | `(ram, 0x803950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x803924` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1331 | `0x803928` | **CBRANCH** | `` | `(ram, 0x803978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x803938` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x11, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 1333 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x803938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x803938` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x803938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x803938` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x803938` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x803938` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x803938` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x803938` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x803938` | **CAST** | `(unique, 0x100010b1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1348 | `0x80394c` | **BRANCH** | `` | `(ram, 0x803974, 1)` | Unconditional jump to target address |
| 1349 | `0x80394c` | **COPY** | `(unique, 0x10000e65, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1350 | `0x803950` | **LOAD** | `(unique, 0x100010a1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c93, 8)` | Load value from memory address |
| 1351 | `0x803950` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x803950` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x803950` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x803950` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100010a1, 8)` | Type cast without changing bit representation |
| 1355 | `0x803954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1356 | `0x803954` | **CBRANCH** | `` | `(ram, 0x803978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x803960` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x1, 4), (register, 0x4008, 8), (register...` | Direct function call |
| 1358 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x803960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x803960` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x803960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x803960` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x803960` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x803960` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x803960` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x803960` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x803968` | **LOAD** | `(unique, 0x100010a9, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9b, 8)` | Load value from memory address |
| 1373 | `0x803968` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x803968` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x803968` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x803968` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100010a9, 8)` | Type cast without changing bit representation |
| 1377 | `0x803974` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000309, 8), (const, 0x16, 4), (regis...` | Direct function call |
| 1378 | `0x803974` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000e65, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x803974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x803974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x803974` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x803974` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x803974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x803974` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x803974` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x803974` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x803974` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x803974` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x803974` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x803974` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x803974` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x803974` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x803974` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x803974` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x803974` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x803978` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1409 | `0x803978` | **CBRANCH** | `` | `(ram, 0x803994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x803978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x803978` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x803978` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x803978` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x803978` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x803978` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x803978` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x803978` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x80397c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1425 | `0x80397c` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x80397c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000931, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x803980` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x803980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000941, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x803984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x803988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1431 | `0x80398c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1432 | `0x80398c` | **COPY** | `(unique, 0x10000eb5, 8)` | `(unique, 0x100010c9, 8)` | Direct copy/assignment of a value |
| 1433 | `0x80398c` | **COPY** | `(unique, 0x10000ebd, 8)` | `(unique, 0x100010d1, 8)` | Direct copy/assignment of a value |
| 1434 | `0x80398c` | **CAST** | `(unique, 0x100010c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1435 | `0x80398c` | **CAST** | `(unique, 0x100010d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1436 | `0x803994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1437 | `0x803998` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x803998` | **COPY** | `(unique, 0x10000e9d, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 1439 | `0x803998` | **COPY** | `(unique, 0x10000ea5, 8)` | `(unique, 0x100010b9, 8)` | Direct copy/assignment of a value |
| 1440 | `0x803998` | **COPY** | `(unique, 0x10000ead, 8)` | `(unique, 0x100010c1, 8)` | Direct copy/assignment of a value |
| 1441 | `0x803998` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1442 | `0x803998` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(unique, 0x10000e9d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1443 | `0x80399c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000ea5, 8), (unique, 0x10000ead, 8), (unique, 0x10000eb5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x8039a0` | **LOAD** | `(unique, 0x10000283, 12)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1445 | `0x8039a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000959, 8)` | Load value from memory address |
| 1446 | `0x8039a4` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x8039ac` | **LOAD** | `(unique, 0x100002a7, 12)` | `(const, 0x1b1, 4), (unique, 0x10000961, 8)` | Load value from memory address |
| 1448 | `0x8039ac` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x8039b0` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x8039b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010d9, 8)` | Type cast without changing bit representation |
| 1451 | `0x8039b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 1452 | `0x8039bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 1453 | `0x8039c4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1454 | `0x8039cc` | **CALL** | `` | `(ram, 0x325cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 1455 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x8039cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x8039cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x8039cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x8039cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x8039cc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x8039cc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x8039cc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x8039cc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x8039cc` | **CAST** | `(unique, 0x100010e1, 12)` | `(unique, 0x100002a7, 12)` | Type cast without changing bit representation |
| 1470 | `0x8039cc` | **CAST** | `(unique, 0x100010ed, 12)` | `(unique, 0x10000283, 12)` | Type cast without changing bit representation |
| 1471 | `0x8039d0` | **CALL** | `(unique, 0x100010f9, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 1472 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x8039d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x8039d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x8039d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x8039d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x8039d0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x8039d0` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x8039d0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x8039d0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x8039d0` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100010f9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1487 | `0x8039d4` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x8039d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001101, 8)` | Type cast without changing bit representation |
| 1489 | `0x8039dc` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1490 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x8039dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x8039dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x8039dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x8039dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x8039dc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x8039dc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x8039dc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x8039dc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x8039e0` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x8039e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001109, 8)` | Type cast without changing bit representation |
| 1506 | `0x8039e4` | **CALL** | `` | `(ram, 0x328470, 8), (unique, 0x23700, 8)` | Direct function call |
| 1507 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x8039e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x8039e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x8039e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x8039e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x8039e4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x8039e4` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x8039e4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x8039e4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x8039ec` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1522 | `0x8039ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1523 | `0x8039ec` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1524 | `0x8039ec` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 1525 | `0x8039ec` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 1526 | `0x8039ec` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 1527 | `0x8039ec` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 1528 | `0x803a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1529 | `0x803a10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1530 | `0x803a10` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1531 | `0x803a10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1532 | `0x803a10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1533 | `0x803a10` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 1534 | `0x803a10` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 1535 | `0x803a10` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 1536 | `0x803a10` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 1537 | `0x803a10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1538 | `0x803a10` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1539 | `0x803a10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1540 | `0x803a10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1541 | `0x803a10` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 1542 | `0x803a10` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 1543 | `0x803a10` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 1544 | `0x803a10` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 1545 | `0x803a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1546 | `0x803a10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1547 | `0x803a10` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1548 | `0x803a10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1549 | `0x803a10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1550 | `0x803a10` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 1551 | `0x803a10` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 1552 | `0x803a10` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 1553 | `0x803a10` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 1554 | `0x803a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1555 | `0x803a10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1556 | `0x803a10` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1557 | `0x803a10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1558 | `0x803a10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1559 | `0x803a10` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 1560 | `0x803a10` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 1561 | `0x803a10` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 1562 | `0x803a10` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 1563 | `0x803a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1564 | `0x803a14` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1565 | `0x803a14` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1566 | `0x803a1c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1567 | `0x803a28` | **BRANCH** | `` | `(ram, 0x8037dc, 1)` | Unconditional jump to target address |
| 1568 | `0x803a28` | **COPY** | `(unique, 0x10000f05, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1569 | `0x803a28` | **COPY** | `(unique, 0x10000f0d, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1570 | `0x803a28` | **COPY** | `(unique, 0x10000f15, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 249 | 254 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1354 | 1364 | 10 |
| bVar4 | (register, 0x4000, 1) | ? | — | 492 | 497 | 5 |
| Origin | (unique, 0x1000028f, 12) | ? | — | 7139 | 9473 | 2334 |
| AimingVector | (unique, 0x10000267, 12) | ? | — | 385 | 9363 | 8978 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 136 | 149 | 13 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 3549 | 9170 | 5621 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 3549 | 9459 | 5910 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 3156 | 9488 | 6332 |
| pCVar7 | (register, 0x4010, 8) | ? | — | 541 | 3156 | 2615 |
| pCVar7 | (register, 0x4010, 8) | ? | — | 537 | 3156 | 2619 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 3549 | 9267 | 5718 |
| this_00 | (register, 0x4000, 8) | ? | — | 704 | 9500 | 8796 |
| pCVar6 | (unique, 0x10000e65, 8) | ? | — | 3159 | 9403 | 6244 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 385 | 9417 | 9032 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1104 | 1105 | 1 |
| pCVar6 | (register, 0x4010, 8) | ? | — | 585 | 3159 | 2574 |
| pCVar6 | (register, 0x4010, 8) | ? | — | 3159 | 9491 | 6332 |
| bVar5 | (register, 0x4000, 1) | ? | — | 275 | 278 | 3 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 7142 | 9479 | 2337 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2349 | 8968 | 6619 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2340 | 9039 | 6699 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2332 | 9006 | 6674 |
| pCVar2 | (unique, 0x100002b3, 8) | ? | — | 7142 | 9122 | 1980 |
| pCVar2 | (unique, 0x10000e35, 8) | ? | — | 2332 | 9397 | 7065 |
| pCVar2 | (unique, 0x10000e3d, 8) | ? | — | 2332 | 9398 | 7066 |
| pCVar2 | (unique, 0x10000e45, 8) | ? | — | 2340 | 9399 | 7059 |
| pCVar2 | (unique, 0x10000e4d, 8) | ? | — | 2340 | 9400 | 7060 |
| pCVar2 | (unique, 0x10000e55, 8) | ? | — | 2349 | 9401 | 7052 |
| pCVar2 | (unique, 0x10000e5d, 8) | ? | — | 2349 | 9402 | 7053 |
| pCVar2 | (unique, 0x10000f19, 8) | ? | — | 7142 | 9433 | 2291 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 555 | 8497 | 7942 |
| this | (register, 0x4000, 8) | ? | — | 8952 | 9153 | 201 |
| local_e0 | (register, 0x5000, 4) | ? | — | 880 | 7224 | 6344 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1311 | 7214 | 5903 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1243 | 7213 | 5970 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7199 | 7254 | 55 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7209 | 7253 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7199 | 7200 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7200 | 7254 | 54 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7201 | 7254 | 53 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7210 | 7253 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7210 | 7211 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7211 | 7249 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7249 | 7250 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7212 | 7250 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7212 | 7236 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7215 | 7237 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7216 | 7217 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7217 | 7237 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7218 | 7237 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7218 | 7236 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7235 | 7236 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7201 | 7202 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7202 | 7242 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7242 | 7243 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7203 | 7243 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7203 | 7204 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7204 | 7239 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7239 | 7240 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7205 | 7240 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7205 | 7206 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7206 | 7238 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7207 | 7238 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7207 | 7208 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7208 | 7233 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7233 | 7234 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7213 | 9465 | 2252 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7214 | 7236 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7234 | 7236 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7219 | 7234 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7219 | 7252 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7245 | 7247 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7220 | 7221 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7221 | 7246 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7222 | 7246 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7222 | 7245 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7223 | 7244 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7223 | 7252 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7224 | 7247 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7225 | 7247 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7225 | 7252 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7226 | 7252 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7227 | 7248 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7226 | 7248 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7228 | 7251 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7228 | 7248 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7229 | 7251 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7229 | 7230 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7230 | 7231 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7231 | 7232 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 7232 | 7232 | 0 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1875 | 6967 | 5092 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1803 | 6967 | 5164 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1848 | 6967 | 5119 |
| fVar22 | (unique, 0x10000ef9, 4) | ? | — | 6855 | 9425 | 2570 |
| fVar22 | (unique, 0x10000efd, 4) | ? | — | 6855 | 9426 | 2571 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1761 | 6904 | 5143 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1600 | 6916 | 5316 |
| fVar22 | (register, 0x5000, 4) | ? | — | 6904 | 6905 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1640 | 6905 | 5265 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1555 | 6916 | 5361 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1919 | 6916 | 4997 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1438 | 1448 | 10 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1554 | 6855 | 5301 |
| fVar22 | (register, 0x5140, 4) | ? | — | 1761 | 9436 | 7675 |
| local_90 | (register, 0x4040, 8) | ? | — | 7515 | 9343 | 1828 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7515 | 7559 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7516 | 7559 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7516 | 7517 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7517 | 7555 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7555 | 7556 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7518 | 7556 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7485 | 7542 | 57 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7521 | 7543 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7522 | 7523 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7523 | 7543 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7524 | 7543 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7524 | 7542 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7541 | 7542 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7500 | 7544 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7511 | 7512 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7512 | 7544 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7513 | 7544 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7513 | 7514 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7514 | 7514 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7502 | 7540 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7486 | 7520 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7520 | 7542 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7540 | 7542 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7525 | 7540 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7487 | 7558 | 71 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7550 | 7553 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7526 | 7527 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7527 | 7527 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7504 | 7528 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7488 | 7553 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7529 | 7552 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7529 | 7558 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7530 | 7550 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7531 | 7550 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7531 | 7558 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7532 | 7558 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7533 | 7554 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7532 | 7554 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7534 | 7557 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7534 | 7554 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7535 | 7557 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7535 | 7536 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7536 | 7537 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7537 | 7538 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7538 | 7538 | 0 |
| local_d8 | (register, 0x5040, 4) | ? | — | 890 | 7336 | 6446 |
| local_d8 | (register, 0x5040, 4) | ? | — | 1315 | 7326 | 6011 |
| local_d8 | (register, 0x5040, 4) | ? | — | 1253 | 7325 | 6072 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7311 | 7366 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7321 | 7365 | 44 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7311 | 7312 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7312 | 7366 | 54 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7313 | 7366 | 53 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7322 | 7365 | 43 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7322 | 7323 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7323 | 7361 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7361 | 7362 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7324 | 7362 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7324 | 7348 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7327 | 7349 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7328 | 7329 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7329 | 7349 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7330 | 7349 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7330 | 7348 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7347 | 7348 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7313 | 7314 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7314 | 7354 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7354 | 7355 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7315 | 7355 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7315 | 7316 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7316 | 7351 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7351 | 7352 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7317 | 7352 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7317 | 7318 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7318 | 7350 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7319 | 7350 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7319 | 7320 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7320 | 7345 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7345 | 7346 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1314 | 7325 | 6011 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7326 | 7348 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7346 | 7348 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7331 | 7346 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7331 | 7364 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7357 | 7359 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7332 | 7333 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7333 | 7358 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7334 | 7358 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7334 | 7357 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7335 | 7356 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7335 | 7364 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7336 | 7359 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7337 | 7359 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7337 | 7364 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7338 | 7364 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7339 | 7360 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7338 | 7360 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7340 | 7363 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7340 | 7360 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7341 | 7363 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7341 | 7342 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7342 | 7343 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7343 | 7344 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7344 | 7344 | 0 |
| uVar21 | (register, 0x5024, 4) | ? | — | 9352 | 9444 | 92 |
| RVar19 | (unique, 0x10000f09, 4) | ? | — | 7025 | 9429 | 2404 |
| RVar19 | (unique, 0x10000f0d, 4) | ? | — | 7025 | 9430 | 2405 |
| RVar19 | (register, 0x5020, 4) | ? | — | 7026 | 9393 | 2367 |
| RVar19 | (register, 0x5020, 4) | ? | — | 7025 | 7026 | 1 |
| RVar19 | (register, 0x5020, 4) | ? | — | 910 | 7026 | 6116 |
| local_a0 | (register, 0x4040, 8) | ? | — | 7408 | 9387 | 1979 |
| local_a0 | (register, 0x4048, 8) | ? | — | 7377 | 9374 | 1997 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7377 | 7378 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7378 | 7413 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7367 | 7413 | 46 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7372 | 7414 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7379 | 7414 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7379 | 7380 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7380 | 7412 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7381 | 7412 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7381 | 7382 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7382 | 7407 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7407 | 7408 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7393 | 7408 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7393 | 7426 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7418 | 7420 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7394 | 7395 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7395 | 7421 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7396 | 7421 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7396 | 7420 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7397 | 7419 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7397 | 7426 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7398 | 7418 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7399 | 7418 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7399 | 7426 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7400 | 7426 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7401 | 7422 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7400 | 7422 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7402 | 7425 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7402 | 7422 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7403 | 7425 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7403 | 7404 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7404 | 7405 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7405 | 7406 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7406 | 7406 | 0 |
| uVar25 | (register, 0x5060, 8) | ? | — | 1444 | 9443 | 7999 |
| RVar24 | (unique, 0x10000f11, 4) | ? | — | 7031 | 9431 | 2400 |
| RVar24 | (unique, 0x10000f15, 4) | ? | — | 7031 | 9432 | 2401 |
| RVar24 | (register, 0x5040, 4) | ? | — | 7032 | 9392 | 2360 |
| RVar24 | (register, 0x5040, 4) | ? | — | 7031 | 7032 | 1 |
| RVar24 | (register, 0x5040, 4) | ? | — | 916 | 7032 | 6116 |
| RVar16 | (unique, 0x10000f01, 4) | ? | — | 7019 | 9427 | 2408 |
| RVar16 | (unique, 0x10000f05, 4) | ? | — | 7019 | 9428 | 2409 |
| RVar16 | (register, 0x5000, 4) | ? | — | 7020 | 9394 | 2374 |
| RVar16 | (register, 0x5000, 4) | ? | — | 7019 | 7020 | 1 |
| RVar16 | (register, 0x5000, 4) | ? | — | 904 | 7020 | 6116 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1104 | 2005 | 901 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1871 | 6959 | 5088 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1791 | 6959 | 5168 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1836 | 6959 | 5123 |
| pEntity | (register, 0x4008, 8) | ? | — | 385 | 9492 | 9107 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1550 | 6837 | 5287 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1901 | 6837 | 4936 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1476 | 6837 | 5361 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1756 | 9379 | 7623 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1873 | 6963 | 5090 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1797 | 6963 | 5166 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1842 | 6963 | 5121 |
| pTargetEnt | (unique, 0x10000ec5, 8) | ? | — | 3742 | 9415 | 5673 |
| pTargetEnt | (unique, 0x10000ed5, 8) | ? | — | 3742 | 9417 | 5675 |
| pTargetEnt | (register, 0x4018, 8) | ? | — | 1160 | 9086 | 7926 |
| pTargetEnt | (register, 0x40b8, 8) | ? | — | 512 | 9150 | 8638 |
| pTargetEnt | (register, 0x40b8, 8) | ? | — | 3742 | 3744 | 2 |
| pTargetEnt | (register, 0x40b8, 8) | ? | — | 1157 | 3742 | 2585 |
| pTargetEnt | (register, 0x40b8, 8) | ? | — | 1164 | 3742 | 2578 |
| pPosn | (register, 0x4010, 8) | ? | — | 8953 | 9493 | 540 |
| uVar20 | (register, 0x5020, 8) | ? | — | 4187 | 4373 | 186 |
| uVar20 | (register, 0x5020, 8) | ? | — | 4285 | 4373 | 88 |
| uVar20 | (register, 0x5020, 8) | ? | — | 4373 | 9356 | 4983 |
| fThrowForce | (register, 0x5000, 4) | ? | — | 7093 | 7126 | 33 |
| fThrowForce | (register, 0x5060, 4) | ? | — | 541 | 7093 | 6552 |
| fThrowForce | (register, 0x5060, 4) | ? | — | 7093 | 7126 | 33 |
| fThrowForce | (register, 0x5060, 4) | ? | — | 7125 | 7126 | 1 |
| uVar17 | (register, 0x5020, 4) | ? | — | 9351 | 9442 | 91 |
| pTargetPosn | (register, 0x4020, 8) | ? | — | 510 | 9482 | 8972 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 541 | 2017 | 1476 |
| pRVar10 | (unique, 0x10000ea5, 8) | ? | — | 3551 | 9411 | 5860 |
| pRVar10 | (unique, 0x10000ead, 8) | ? | — | 3551 | 9412 | 5861 |
| pRVar10 | (unique, 0x10000eb5, 8) | ? | — | 3551 | 9413 | 5862 |
| pRVar10 | (unique, 0x10000ebd, 8) | ? | — | 3551 | 9414 | 5863 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 3551 | 7138 | 3587 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1467 | 9401 | 7934 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 342 | 9397 | 9055 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1012 | 9433 | 8421 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 2330 | 9059 | 6729 |
| pCVar9 | (unique, 0x10000e25, 8) | ? | — | 2330 | 9395 | 7065 |
| pCVar9 | (unique, 0x10000e2d, 8) | ? | — | 2330 | 9396 | 7066 |
| pCVar9 | (unique, 0x10000e6d, 8) | ? | — | 3541 | 9404 | 5863 |
| pCVar9 | (unique, 0x10000e75, 8) | ? | — | 3541 | 9405 | 5864 |
| pCVar9 | (unique, 0x10000e7d, 8) | ? | — | 3541 | 9406 | 5865 |
| pCVar9 | (unique, 0x10000e85, 8) | ? | — | 3543 | 9407 | 5864 |
| pCVar9 | (unique, 0x10000e8d, 8) | ? | — | 3543 | 9408 | 5865 |
| pCVar9 | (unique, 0x10000e95, 8) | ? | — | 3543 | 9409 | 5866 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3541 | 9092 | 5551 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3543 | 9134 | 5591 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1817 | 9069 | 7252 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1712 | 9052 | 7340 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1789 | 3536 | 1747 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3539 | 9051 | 5512 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1579 | 9037 | 7458 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1638 | 3539 | 1901 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1563 | 3547 | 1984 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1524 | 9355 | 7831 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1397 | 8966 | 7569 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1469 | 3557 | 2088 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1899 | 9022 | 7123 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1834 | 9078 | 7244 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3553 | 8984 | 5431 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1370 | 3553 | 2183 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1388 | 3553 | 2165 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1171 | 9088 | 7917 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3538 | 9361 | 5823 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 286 | 9005 | 8719 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 344 | 3538 | 3194 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3546 | 9124 | 5578 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1014 | 3546 | 2532 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 974 | 9112 | 8138 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 808 | 9130 | 8322 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 589 | 9152 | 8563 |
| pCommitedby | (register, 0x4010, 8) | ? | — | 792 | 9490 | 8698 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1406 | 1448 | 42 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1500 | 6848 | 5348 |
| fVar13 | (register, 0x5120, 4) | ? | — | 1519 | 1554 | 35 |
| fVar13 | (register, 0x5120, 4) | ? | — | 1751 | 9380 | 7629 |
| fVar13 | (register, 0x5120, 4) | ? | — | 1816 | 1875 | 59 |
| pp_Var12 | (register, 0x40d0, 8) | ? | — | 271 | 9272 | 9001 |
| ProjType | (unique, 0x48f00, 4) | ? | — | 50 | 6806 | 6756 |
| ProjType | (unique, 0x10000edd, 4) | ? | — | 6807 | 9418 | 2611 |
| ProjType | (unique, 0x10000ee5, 4) | ? | — | 6807 | 9420 | 2613 |
| ProjType | (unique, 0x10000ee9, 4) | ? | — | 6807 | 9421 | 2614 |
| ProjType | (unique, 0x10000ef5, 4) | ? | — | 6807 | 9424 | 2617 |
| ProjType | (register, 0x4008, 4) | ? | — | 541 | 7090 | 6549 |
| ProjType | (register, 0x4008, 4) | ? | — | 7089 | 7090 | 1 |
| ProjType | (register, 0x40c0, 4) | ? | — | 503 | 7090 | 6587 |
| ProjType | (register, 0x40c0, 4) | ? | — | 6806 | 6807 | 1 |
| eVar11 | (unique, 0x34700, 4) | ? | — | 2278 | 9424 | 7146 |
| eVar11 | (unique, 0x34700, 4) | ? | — | 91 | 2278 | 2187 |
| eVar11 | (register, 0x4048, 4) | ? | — | 2278 | 3558 | 1280 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pEntity | CEntity * | 1 |
| pTargetEnt | CEntity * | 7 |
| pPosn | CVector * | 1 |
| fThrowForce | float | 4 |
| pTargetPosn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4010, 8) | 0x803908 | CALL@0x80390c |
| pCVar7 | (register, 0x4040, 8) | 0x8033f4 | PTRSUB@0x8033f4, PTRSUB@0x803404, PTRSUB@0x803414 |
| pCVar6 | (register, 0x4010, 8) | 0x803974 | CALL@0x803974 |
| pCVar2 | (unique, 0x3b500, 8) | 0x803368 | PTRSUB@0x80336c, PTRSUB@0x803370 |
| pCVar2 | (unique, 0x3b500, 8) | 0x8035b0 | PTRSUB@0x8035b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x803474 | PTRSUB@0x80347c |
| pCVar2 | (unique, 0x100002b3, 8) | 0x803834 | PTRSUB@0x803834, PTRSUB@0x803834, PTRSUB@0x80383c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803398 | INDIRECT@0x80355c, MULTIEQUAL@0x803578, MULTIEQUAL@0x803598 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x8033d0 | INDIRECT@0x8033dc, MULTIEQUAL@0x8033f0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x8033f0 | MULTIEQUAL@0x8033f4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x8033f4 | INDIRECT@0x803434, MULTIEQUAL@0x803770 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x80349c | INDIRECT@0x8034c4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x80354c | MULTIEQUAL@0x803770 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803578 | MULTIEQUAL@0x803598 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803598 | INDIRECT@0x8035cc, MULTIEQUAL@0x8035e4, MULTIEQUAL@0x803618 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x8035e4 | MULTIEQUAL@0x803618 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803618 | INDIRECT@0x80364c, MULTIEQUAL@0x803660 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803660 | INDIRECT@0x80367c, MULTIEQUAL@0x803698 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803698 | MULTIEQUAL@0x803780 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803770 | MULTIEQUAL@0x803780 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803780 | INDIRECT@0x8037b0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x8037dc | MULTIEQUAL@0x803908 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803834 | INDIRECT@0x803888 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803890 | INDIRECT@0x8038a0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803908 | INDIRECT@0x80390c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803910 | INDIRECT@0x803960, INDIRECT@0x803938, MULTIEQUAL@0x803978, MULTIEQUAL@0x803978 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803974 | INDIRECT@0x803974 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x803978 | INDIRECT@0x8039cc |
| fVar23 | (register, 0x5040, 4) | 0x803698 | FLOAT_MULT@0x8036a8 |
| fVar22 | (register, 0x5000, 4) | 0x803618 | FLOAT_SUB@0x803638 |
| fVar22 | (register, 0x5000, 4) | 0x803598 | FLOAT_SUB@0x8035b8, MULTIEQUAL@0x8035e4, MULTIEQUAL@0x803618 |
| fVar22 | (register, 0x5000, 4) | 0x8035e4 | MULTIEQUAL@0x803618 |
| fVar22 | (register, 0x5040, 4) | 0x803578 | FLOAT_MULT@0x803588 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x8033d0 | INDIRECT@0x8033dc, MULTIEQUAL@0x8033f0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x8033f0 | MULTIEQUAL@0x8033f4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x8033f4 | INDIRECT@0x803434, MULTIEQUAL@0x803770 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x80349c | INDIRECT@0x8034c4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x80354c | MULTIEQUAL@0x803770 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803660 | INDIRECT@0x80367c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803770 | MULTIEQUAL@0x803780 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803780 | INDIRECT@0x8037b0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x8037dc | MULTIEQUAL@0x803908 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803890 | INDIRECT@0x8038a0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803908 | INDIRECT@0x80390c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803910 | INDIRECT@0x803960, INDIRECT@0x803938, MULTIEQUAL@0x803978, MULTIEQUAL@0x803978 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803974 | INDIRECT@0x803974 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803978 | INDIRECT@0x8039cc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803398 | INDIRECT@0x80355c, MULTIEQUAL@0x803578, MULTIEQUAL@0x803598 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x8033d0 | INDIRECT@0x8033dc, MULTIEQUAL@0x8033f0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x8033f0 | MULTIEQUAL@0x8033f4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x8033f4 | INDIRECT@0x803434, MULTIEQUAL@0x803770 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x80349c | INDIRECT@0x8034c4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x80354c | MULTIEQUAL@0x803770 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803578 | MULTIEQUAL@0x803598 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803598 | INDIRECT@0x8035cc, MULTIEQUAL@0x8035e4, MULTIEQUAL@0x803618 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x8035e4 | MULTIEQUAL@0x803618 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803618 | INDIRECT@0x80364c, MULTIEQUAL@0x803660 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803660 | INDIRECT@0x80367c, MULTIEQUAL@0x803698 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803698 | MULTIEQUAL@0x803780 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803770 | MULTIEQUAL@0x803780 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803780 | INDIRECT@0x8037b0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x8037dc | MULTIEQUAL@0x803908 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803834 | INDIRECT@0x803888 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803890 | INDIRECT@0x8038a0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803908 | INDIRECT@0x80390c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803910 | INDIRECT@0x803960, INDIRECT@0x803938, MULTIEQUAL@0x803978, MULTIEQUAL@0x803978 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803974 | INDIRECT@0x803974 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x803978 | INDIRECT@0x8039cc |
| RVar19 | (register, 0x5020, 4) | 0x803908 | COPY@0x80390c |
| RVar19 | (register, 0x5020, 4) | 0x8037dc | MULTIEQUAL@0x803908 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x8035e4 | SUBPIECE@0x8035e8, SUBPIECE@0x8035fc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803618 | INDIRECT@0x80364c, MULTIEQUAL@0x803660 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803660 | INDIRECT@0x80367c, MULTIEQUAL@0x803698 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803698 | MULTIEQUAL@0x803780 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803780 | INDIRECT@0x8037b0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x8037dc | MULTIEQUAL@0x803908 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803834 | INDIRECT@0x803888 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803890 | INDIRECT@0x8038a0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803908 | INDIRECT@0x80390c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803910 | INDIRECT@0x803960, INDIRECT@0x803938, MULTIEQUAL@0x803978, MULTIEQUAL@0x803978 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803974 | INDIRECT@0x803974 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x803978 | INDIRECT@0x8039cc |
| RVar24 | (register, 0x5040, 4) | 0x803908 | COPY@0x80390c |
| RVar24 | (register, 0x5040, 4) | 0x8037dc | MULTIEQUAL@0x803908 |
| RVar16 | (register, 0x5000, 4) | 0x803908 | COPY@0x80390c |
| RVar16 | (register, 0x5000, 4) | 0x8037dc | MULTIEQUAL@0x803908 |
| fVar15 | (register, 0x5000, 4) | 0x803698 | FLOAT_MULT@0x8036a0 |
| fVar14 | (register, 0x5000, 4) | 0x803578 | FLOAT_MULT@0x803580 |
| fVar18 | (register, 0x5020, 4) | 0x803698 | FLOAT_MULT@0x8036a4 |
| pTargetEnt | (register, 0x40b8, 8) | 0x803780 | INT_NOTEQUAL@0x8037c4, INT_NOTEQUAL@0x8038ac, PTRSUB@0x8038b0, PTRSUB@0x8038b4, CALL@0x... |
| pTargetEnt | (register, 0x40b8, 8) | 0x803770 | MULTIEQUAL@0x803780 |
| uVar20 | (register, 0x5020, 8) | 0x803578 | SUBPIECE@0x803584 |
| fThrowForce | (register, 0x5060, 4) | 0x803908 | CALL@0x80390c |
| fThrowForce | (register, 0x5060, 4) | 0x8037dc | MULTIEQUAL@0x803908 |
| pRVar10 | (register, 0x4040, 8) | 0x80399c | LOAD@0x8039a0 |
| pCVar9 | (unique, 0x3b500, 8) | 0x803620 | PTRSUB@0x803628, PTRSUB@0x803628, PTRSUB@0x80362c |
| pCVar9 | (register, 0x4040, 8) | 0x8036d4 | PTRSUB@0x8036d8, PTRSUB@0x8036d8, PTRSUB@0x8036dc |
| pCVar9 | (register, 0x4040, 8) | 0x8038c4 | PTRSUB@0x8038c8, PTRSUB@0x8038c8, PTRSUB@0x8038cc |
| pCVar8 | (register, 0x4040, 8) | 0x803660 | PTRSUB@0x803660, PTRSUB@0x803660, PTRSUB@0x803664, INT_EQUAL@0x803674 |
| pCVar8 | (register, 0x4040, 8) | 0x803618 | PTRSUB@0x803618, INT_NOTEQUAL@0x80361c, INT_EQUAL@0x803644, MULTIEQUAL@0x803660 |
| pCVar8 | (register, 0x4040, 8) | 0x8035e4 | PTRSUB@0x8035f0, PTRSUB@0x8035f0, PTRSUB@0x8035f4, MULTIEQUAL@0x803618 |
| pCVar8 | (register, 0x4040, 8) | 0x803598 | PTRSUB@0x80359c, INT_NOTEQUAL@0x8035a0, INT_EQUAL@0x8035c4, MULTIEQUAL@0x8035e4, MULTIE... |
| pCVar8 | (register, 0x4040, 8) | 0x803398 | PTRSUB@0x803398, PTRSUB@0x803398, PTRSUB@0x80339c, INT_EQUAL@0x8033c4, MULTIEQUAL@0x803598 |
| pCVar8 | (register, 0x4040, 8) | 0x8033f0 | PTRSUB@0x8033f0 |
| pCVar8 | (register, 0x4040, 8) | 0x80349c | PTRSUB@0x8034a0, PTRSUB@0x8034a0, PTRSUB@0x8034a0 |
| pCVar8 | (register, 0x4040, 8) | 0x803834 | PTRSUB@0x803838, PTRSUB@0x803838, PTRSUB@0x803840 |
| ProjType | (register, 0x4008, 4) | 0x803908 | CALL@0x80390c |
| ProjType | (register, 0x40c0, 4) | 0x803780 | INT_EQUAL@0x8037e4, INT_EQUAL@0x8037ec, CALL@0x8038a0, INT_EQUAL@0x8037b8, MULTIEQUAL@0... |
| ProjType | (register, 0x40c0, 4) | 0x803770 | MULTIEQUAL@0x803780 |
| eVar11 | (unique, 0x34700, 4) | 0x8032d0 | COPY@0x80342c, COPY@0x803524 |

### SSA Def-Use Graph

Nodes: 356 | Edges: 1001

## Decompiler AST

Nodes: 3232 | Edges: 3231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x803274 | — |
| block_1 | BlockNode | B1 | 0x803350 | — |
| block_2 | BlockNode | B2 | 0x803368 | — |
| block_3 | BlockNode | B3 | 0x803368 | — |
| block_4 | BlockNode | B4 | 0x803380 | — |
| block_5 | BlockNode | B5 | 0x803398 | — |
| block_6 | BlockNode | B6 | 0x803528 | — |
| block_7 | BlockNode | B7 | 0x8033c0 | — |
| block_8 | BlockNode | B8 | 0x803558 | — |
| block_9 | BlockNode | B9 | 0x803578 | — |
| block_10 | BlockNode | B10 | 0x803598 | — |
| block_11 | BlockNode | B11 | 0x8035b0 | — |
| block_12 | BlockNode | B12 | 0x8035b0 | — |
| block_13 | BlockNode | B13 | 0x8035c4 | — |
| block_14 | BlockNode | B14 | 0x8035c8 | — |
| block_15 | BlockNode | B15 | 0x8035e4 | — |
| block_16 | BlockNode | B16 | 0x803618 | — |
| block_17 | BlockNode | B17 | 0x803620 | — |
| block_18 | BlockNode | B18 | 0x803620 | — |
| block_19 | BlockNode | B19 | 0x803648 | — |
| block_20 | BlockNode | B20 | 0x803660 | — |
| block_21 | BlockNode | B21 | 0x803678 | — |
| block_22 | BlockNode | B22 | 0x803698 | — |
| block_23 | BlockNode | B23 | 0x8032c4 | — |
| block_24 | BlockNode | B24 | 0x8032d0 | — |
| block_25 | BlockNode | B25 | 0x8032d0 | — |
| block_26 | BlockNode | B26 | 0x8032f0 | — |
| block_27 | BlockNode | B27 | 0x8033d0 | — |
| block_28 | BlockNode | B28 | 0x8033d8 | — |
| block_29 | BlockNode | B29 | 0x8033f0 | — |
| block_30 | BlockNode | B30 | 0x8032fc | — |
| block_31 | BlockNode | B31 | 0x8039ec | — |
| block_32 | BlockNode | B32 | 0x803324 | — |
| block_33 | BlockNode | B33 | 0x8039ec | — |
| block_34 | BlockNode | B34 | 0x803340 | — |
| block_35 | BlockNode | B35 | 0x8033f4 | — |
| block_36 | BlockNode | B36 | 0x803430 | — |
| block_37 | BlockNode | B37 | 0x803538 | — |
| block_38 | BlockNode | B38 | 0x80353c | — |
| block_39 | BlockNode | B39 | 0x8036b8 | — |
| block_40 | BlockNode | B40 | 0x8036c0 | — |
| block_41 | BlockNode | B41 | 0x8036d0 | — |
| block_42 | BlockNode | B42 | 0x8036d4 | — |
| block_43 | BlockNode | B43 | 0x8039ec | — |
| block_44 | BlockNode | B44 | 0x803540 | — |
| block_45 | BlockNode | B45 | 0x80343c | — |
| block_46 | BlockNode | B46 | 0x803448 | — |
| block_47 | BlockNode | B47 | 0x80345c | — |
| block_48 | BlockNode | B48 | 0x803464 | — |
| block_49 | BlockNode | B49 | 0x803474 | — |
| block_50 | BlockNode | B50 | 0x803474 | — |
| block_51 | BlockNode | B51 | 0x803484 | — |
| block_52 | BlockNode | B52 | 0x80349c | — |
| block_53 | BlockNode | B53 | 0x8034cc | — |
| block_54 | BlockNode | B54 | 0x8034e0 | — |
| block_55 | BlockNode | B55 | 0x8034fc | — |
| block_56 | BlockNode | B56 | 0x80354c | — |
| block_57 | BlockNode | B57 | 0x803770 | — |
| block_58 | BlockNode | B58 | 0x803780 | — |
| block_59 | BlockNode | B59 | 0x8037e4 | — |
| block_60 | BlockNode | B60 | 0x8037ec | — |
| block_61 | BlockNode | B61 | 0x8037f4 | — |
| block_62 | BlockNode | B62 | 0x803804 | — |
| block_63 | BlockNode | B63 | 0x80381c | — |
| block_64 | BlockNode | B64 | 0x803834 | — |
| block_65 | BlockNode | B65 | 0x803a14 | — |
| block_66 | BlockNode | B66 | 0x803890 | — |
| block_67 | BlockNode | B67 | 0x8037b8 | — |
| block_68 | BlockNode | B68 | 0x8037c0 | — |
| block_69 | BlockNode | B69 | 0x8037c4 | — |
| block_70 | BlockNode | B70 | 0x8037c8 | — |
| block_71 | BlockNode | B71 | 0x8037dc | — |
| block_72 | BlockNode | B72 | 0x8038a8 | — |
| block_73 | BlockNode | B73 | 0x8038b0 | — |
| block_74 | BlockNode | B74 | 0x8038c0 | — |
| block_75 | BlockNode | B75 | 0x8038c4 | — |
| block_76 | BlockNode | B76 | 0x803908 | — |
| block_77 | BlockNode | B77 | 0x803910 | — |
| block_78 | BlockNode | B78 | 0x803950 | — |
| block_79 | BlockNode | B79 | 0x803958 | — |
| block_80 | BlockNode | B80 | 0x803924 | — |
| block_81 | BlockNode | B81 | 0x80392c | — |
| block_82 | BlockNode | B82 | 0x803974 | — |
| block_83 | BlockNode | B83 | 0x803978 | — |
| block_84 | BlockNode | B84 | 0x803994 | — |
| block_85 | BlockNode | B85 | 0x803998 | — |
| block_86 | BlockNode | B86 | 0x80397c | — |
| block_87 | BlockNode | B87 | 0x80398c | — |
| block_88 | BlockNode | B88 | 0x80399c | — |
| stmt_0 | StmtNode | load | 0x8032a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x8032a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x8032b0 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x8032c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x8032c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x803350, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x8032c4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x8032c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000319, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x8032c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x8032c8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x8032d0 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x8032d0 | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 4) (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x8032d0 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x8032d0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x13, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x8032d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000d75, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x8032d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000d7d, 8) (unique, 0x10000d75, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x8032d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000d85, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x8032d8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000d8d, 8) (unique, 0x10000d85, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x8032d8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | load | 0x8032d8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000d7d, 8) | — | — |
| stmt_38 | StmtNode | load | 0x8032d8 | 19 |
| expr_39 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000d8d, 8) | — | — |
| stmt_40 | StmtNode | load | 0x8032e0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x8032e0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x8032e4 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000fad, 1), (const, 0x7, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x8032e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000fad, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x8032e8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x8032ec | 25 |
| expr_51 | ExprNode | None (ram, 0x8033d0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x8032f4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x10000fae, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x8032f4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x8032f4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x76, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x8032f4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x76, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x8032f4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0x76, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x8032f4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x76, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x8032f4 | 32 |
| expr_65 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x8032f4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x8032f4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x8032f4 | 35 |
| expr_71 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x8032f4 | 36 |
| expr_73 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x8032f4 | 37 |
| expr_75 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x8032f4 | 38 |
| expr_77 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x8032f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000fae, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x8032f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x8033d0, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x80330c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_84 | StmtNode | load | 0x803318 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x803318 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x803318 | 44 |
| expr_89 | ExprNode | (unique, 0x100002e9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x803318 | 45 |
| expr_91 | ExprNode | (unique, 0x10000989, 8) (unique, 0x100002e9, 8), (const, 0x178, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x803318 | 46 |
| expr_93 | ExprNode | (unique, 0x100009bb, 8) (unique, 0x10000989, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x803318 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009bb, 8), (const, 0xe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x803320 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 2), (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x803320 | 49 |
| expr_99 | ExprNode | None (ram, 0x8039ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x803328 | 50 |
| expr_101 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x803328 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x803338 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x18058400000180, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x80333c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x80333c | 54 |
| expr_109 | ExprNode | None (ram, 0x8039ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x803348 | 55 |
| expr_111 | ExprNode | (unique, 0x100002f9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x803348 | 56 |
| expr_113 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x100002f9, 8), (const, 0x178, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x803348 | 57 |
| expr_115 | ExprNode | (unique, 0x100009cb, 8) (unique, 0x100009a1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x803348 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009cb, 8), (const, 0x168, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x80334c | 59 |
| expr_119 | ExprNode | None (ram, 0x8033f4, 1) | — | — |
| stmt_120 | StmtNode | load | 0x803350 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x803350 | 61 |
| expr_123 | ExprNode | (unique, 0x10000349, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x803350 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000349, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x803354 | 63 |
| expr_127 | ExprNode | (unique, 0x10000359, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x803354 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000359, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x803358 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009eb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x803358 | 66 |
| expr_133 | ExprNode | (unique, 0x10000369, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x803358 | 67 |
| expr_135 | ExprNode | (unique, 0x100009eb, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x80335c | 68 |
| expr_137 | ExprNode | (unique, 0x10000d95, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x80335c | 69 |
| expr_139 | ExprNode | (unique, 0x10000d9d, 8) (unique, 0x10000d95, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x80335c | 70 |
| expr_141 | ExprNode | (unique, 0x10000da5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x80335c | 71 |
| expr_143 | ExprNode | (unique, 0x10000dad, 8) (unique, 0x10000da5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x80335c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000d9d, 8) | — | — |
| stmt_146 | StmtNode | load | 0x80335c | 73 |
| expr_147 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000dad, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x803360 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x803364 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x803368 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x803368 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000e55, 8), (unique, 0x10000e5d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x803368 | 78 |
| expr_157 | ExprNode | (unique, 0x10000e55, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x803368 | 79 |
| expr_159 | ExprNode | (unique, 0x10000e5d, 8) (unique, 0x10000f45, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x803368 | 80 |
| expr_161 | ExprNode | (unique, 0x10000f45, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x80336c | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000cb3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x80336c | 82 |
| expr_165 | ExprNode | (unique, 0x10000389, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x80336c | 83 |
| expr_167 | ExprNode | (unique, 0x100009fb, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x80336c | 84 |
| expr_169 | ExprNode | (unique, 0x10000cb3, 8) (unique, 0x100009fb, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x803370 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000f4d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x803370 | 86 |
| expr_173 | ExprNode | (unique, 0x10000391, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x803370 | 87 |
| expr_175 | ExprNode | (unique, 0x10000a03, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x803370 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a03, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x803370 | 89 |
| expr_179 | ExprNode | (unique, 0x10000f4d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x803374 | 90 |
| expr_181 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x803378 | 91 |
| expr_183 | ExprNode | (register, 0x5140, 4) (unique, 0x10000f55, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x803378 | 92 |
| expr_185 | ExprNode | (register, 0x5144, 4) (unique, 0x10000f61, 4), (register, 0x5064, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x803378 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x803378 | 94 |
| expr_189 | ExprNode | (register, 0x5064, 4) (unique, 0x10000db5, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x803378 | 95 |
| expr_191 | ExprNode | (unique, 0x10000db5, 8) (unique, 0x10000f59, 8), (const, 0x20, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x803378 | 96 |
| expr_193 | ExprNode | (unique, 0x10000f55, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x803378 | 97 |
| expr_195 | ExprNode | (unique, 0x10000f59, 8) (register, 0x5060, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x803378 | 98 |
| expr_197 | ExprNode | (unique, 0x10000f61, 4) (register, 0x5024, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80337c | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x80337c | 100 |
| expr_201 | ExprNode | None (ram, 0x803398, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | call | 0x803384 | 101 |
| expr_203 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000f65, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x803384 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5b6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x803384 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x5b6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x803384 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5b6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x803384 | 105 |
| expr_211 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5b6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x803384 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x803384 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5b6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x803384 | 108 |
| expr_217 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x5b6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x803384 | 109 |
| expr_219 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x5b6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x803384 | 110 |
| expr_221 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x5b6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x803384 | 111 |
| expr_223 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x5b6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x803384 | 112 |
| expr_225 | ExprNode | (unique, 0x10000f65, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x803388 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x803388 | 114 |
| expr_229 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x803388 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a1, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | call | 0x803390 | 116 |
| expr_233 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x803390 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5bb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x803390 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x5bb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x803390 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5bb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x803390 | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5bb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x803390 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5bb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x803390 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5bb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x803390 | 123 |
| expr_247 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x5bb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x803390 | 124 |
| expr_249 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x5bb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x803390 | 125 |
| expr_251 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x5bb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x803390 | 126 |
| expr_253 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x5bb, 4) | — | — |
| stmt_254 | StmtNode | load | 0x803394 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x803394 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x803394 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b1, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x803398 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x803398 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x803398 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x803398 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x803398 | 134 |
| expr_269 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x803398 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x803398 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x803398 | 137 |
| expr_275 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x803398 | 138 |
| expr_277 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x803398 | 139 |
| expr_279 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x803398 | 140 |
| expr_281 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x803398 | 141 |
| expr_283 | ExprNode | (unique, 0x10000dbd, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x803398 | 142 |
| expr_285 | ExprNode | (unique, 0x10000dc5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x803398 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | load | 0x803398 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000dbd, 8) | — | — |
| stmt_290 | StmtNode | load | 0x803398 | 145 |
| expr_291 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000dc5, 8) | — | — |
| stmt_292 | StmtNode | load | 0x80339c | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x80339c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x8033a8 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (unique, 0x10000f6d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x8033a8 | 149 |
| expr_299 | ExprNode | (register, 0x5064, 4) (register, 0x5144, 4), (unique, 0x10000f71, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x8033a8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000f6d, 4) (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x8033a8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000f71, 4) (register, 0x5024, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x8033ac | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x8033ac | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x8033b4 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5064, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x8033b8 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (const, 0x3e99999a, 4), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x8033bc | 156 |
| expr_313 | ExprNode | None (ram, 0x803528, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x8033c0 | 157 |
| expr_315 | ExprNode | (register, 0x5120, 4) (const, 0x3e99999a, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x8033c4 | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x8033c4 | 159 |
| expr_319 | ExprNode | None (ram, 0x803558, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x8033c4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000efd, 4) (unique, 0x10000f75, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x8033c4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000f75, 4) (register, 0x5024, 4) | — | — |
| stmt_324 | StmtNode | load | 0x8033d0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x8033d0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x8033d0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x8033d0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x8033d0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x8033d0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x8033d0 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x8033d0 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x8033d0 | 170 |
| expr_341 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x8033d0 | 171 |
| expr_343 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x8033d0 | 172 |
| expr_345 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x8033d0 | 173 |
| expr_347 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x8033d0 | 174 |
| expr_349 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x8033d0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x8033d0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d1, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x8033d4 | 177 |
| expr_355 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x8033d4 | 178 |
| expr_357 | ExprNode | None (ram, 0x8033f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_358 | StmtNode | call | 0x8033dc | 179 |
| expr_359 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000fb6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x8033dc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x55f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x8033dc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x55f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x8033dc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x55f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x8033dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x55f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x8033dc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x55f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x8033dc | 185 |
| expr_371 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x55f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x8033dc | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x8033dc | 187 |
| expr_375 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x55f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x8033dc | 188 |
| expr_377 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x55f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x8033dc | 189 |
| expr_379 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x55f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x8033dc | 190 |
| expr_381 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x55f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x8033dc | 191 |
| expr_383 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x55f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x8033dc | 192 |
| expr_385 | ExprNode | (unique, 0x10000fb6, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | load | 0x8033e0 | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x8033e0 | 194 |
| expr_389 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x8033e0 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e1, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x8033e4 | 196 |
| expr_393 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x8033e4 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f1, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | call | 0x8033e8 | 198 |
| expr_397 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x8033e8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x56a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x8033e8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x56a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x8033e8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x56a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x8033e8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x56a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x8033e8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x56a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x8033e8 | 204 |
| expr_409 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8032a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 1 | 0x8032a0 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x8032b0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x23, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x23, 4) | exact |
| 3 | 0x8032c0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x8032c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x803350, 1) |  | (ram, 0x803350, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x8032c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x8032c4 | (unique, 0x10000319, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x8032c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 8 | 0x8032c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x24, 4) | inferred |
| 9 | 0x8032d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x8032d0 | (unique, 0x34700, 4) = copy((const, 0x14, 4)) | (unique, 0x34700, 4) | (const, 0x14, 4) | inferred |
| 11 | 0x8032d0 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 12 | 0x8032d0 | (register, 0x4048, 4) = copy((const, 0x13, 4)) | (register, 0x4048, 4) | (const, 0x13, 4) | inferred |
| 13 | 0x8032d8 | (unique, 0x10000d75, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000d75, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x8032d8 | (unique, 0x10000d7d, 8) = ptrsub((unique, 0x10000d75, 8), (const, 0x0, 8)) | (unique, 0x10000d7d, 8) | (unique, 0x10000d75, 8), (const, 0x0, 8) | inferred |
| 15 | 0x8032d8 | (unique, 0x10000d85, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000d85, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x8032d8 | (unique, 0x10000d8d, 8) = ptrsub((unique, 0x10000d85, 8), (const, 0x4, 8)) | (unique, 0x10000d8d, 8) | (unique, 0x10000d85, 8), (const, 0x4, 8) | inferred |
| 17 | 0x8032d8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x8032d8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000d7d, 8) | exact |
| 19 | 0x8032d8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000d8d, 8) | exact |
| 20 | 0x8032e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x8032e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 22 | 0x8032e4 | (unique, 0x24300, 1) = int_and((unique, 0x10000fad, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000fad, 1), (const, 0x7, 1) | inferred |
| 23 | 0x8032e4 | (unique, 0x10000fad, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fad, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x8032e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 25 | 0x8032ec | if ((register, 0x108, 1)) goto (ram, 0x8033d0, 1) |  | (ram, 0x8033d0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x8032f4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x10000fae, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x10000fae, 8) | inferred |
| 27 | 0x8032f4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x76, 4) | inferred |
| 28 | 0x8032f4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x76, 4) | inferred |
| 29 | 0x8032f4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x76, 4) | inferred |
| 30 | 0x8032f4 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x76, 4) | inferred |
| 31 | 0x8032f4 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x76, 4) | inferred |
| 32 | 0x8032f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x76, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x76, 4) | inferred |
| 33 | 0x8032f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 34 | 0x8032f4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x76, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x76, 4) | inferred |
| 35 | 0x8032f4 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x76, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x76, 4) | inferred |
| 36 | 0x8032f4 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x76, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x76, 4) | inferred |
| 37 | 0x8032f4 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x76, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x76, 4) | inferred |
| 38 | 0x8032f4 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x76, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x76, 4) | inferred |
| 39 | 0x8032f4 | (unique, 0x10000fae, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000fae, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x8032f8 | if ((register, 0x4000, 1)) goto (ram, 0x8033d0, 1) |  | (ram, 0x8033d0, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x80330c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 42 | 0x803318 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x803318 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x803318 | (unique, 0x100002e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002e9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 45 | 0x803318 | (unique, 0x10000989, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x178, 8)) | (unique, 0x10000989, 8) | (unique, 0x100002e9, 8), (const, 0x178, 8) | inferred |
| 46 | 0x803318 | (unique, 0x100009bb, 8) = ptradd((unique, 0x10000989, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100009bb, 8) | (unique, 0x10000989, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 47 | 0x803318 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009bb, 8), (const, 0xe, 8) | inferred |
| 48 | 0x803320 | (unique, 0x1d00, 1) = int_less((const, 0x34, 2), (unique, 0x4a500, 2)) | (unique, 0x1d00, 1) | (const, 0x34, 2), (unique, 0x4a500, 2) | inferred |
| 49 | 0x803320 | if ((unique, 0x1d00, 1)) goto (ram, 0x8039ec, 1) |  | (ram, 0x8039ec, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x803328 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 51 | 0x803328 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 52 | 0x803338 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x18058400000180, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x18058400000180, 8) | inferred |
| 53 | 0x80333c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 54 | 0x80333c | if ((unique, 0x31600, 1)) goto (ram, 0x8039ec, 1) |  | (ram, 0x8039ec, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x803348 | (unique, 0x100002f9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002f9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 56 | 0x803348 | (unique, 0x100009a1, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x178, 8)) | (unique, 0x100009a1, 8) | (unique, 0x100002f9, 8), (const, 0x178, 8) | inferred |
| 57 | 0x803348 | (unique, 0x100009cb, 8) = ptradd((unique, 0x100009a1, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100009cb, 8) | (unique, 0x100009a1, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 58 | 0x803348 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009cb, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (unique, 0x100009cb, 8), (const, 0x168, 8) | inferred |
| 59 | 0x80334c | branch((ram, 0x8033f4, 1)) |  | (ram, 0x8033f4, 1) | inferred |
| 60 | 0x803350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x803350 | (unique, 0x10000349, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x803350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x18, 8) | inferred |
| 63 | 0x803354 | (unique, 0x10000359, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x803354 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 65 | 0x803358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009eb, 8) | exact |
| 66 | 0x803358 | (unique, 0x10000369, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x803358 | (unique, 0x100009eb, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x100009eb, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 68 | 0x80335c | (unique, 0x10000d95, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000d95, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 69 | 0x80335c | (unique, 0x10000d9d, 8) = ptrsub((unique, 0x10000d95, 8), (const, 0x4, 8)) | (unique, 0x10000d9d, 8) | (unique, 0x10000d95, 8), (const, 0x4, 8) | inferred |
| 70 | 0x80335c | (unique, 0x10000da5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000da5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x80335c | (unique, 0x10000dad, 8) = ptrsub((unique, 0x10000da5, 8), (const, 0x8, 8)) | (unique, 0x10000dad, 8) | (unique, 0x10000da5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x80335c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d9d, 8) | exact |
| 73 | 0x80335c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000dad, 8) | exact |
| 74 | 0x803360 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x803364 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x803368 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x803368 | (unique, 0x3b500, 8) = phi((unique, 0x10000e55, 8), (unique, 0x10000e5d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e55, 8), (unique, 0x10000e5d, 8) | inferred |
| 78 | 0x803368 | (unique, 0x10000e55, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e55, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x803368 | (unique, 0x10000e5d, 8) = copy((unique, 0x10000f45, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x10000f45, 8) | inferred |
| 80 | 0x803368 | (unique, 0x10000f45, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f45, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x80336c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000cb3, 8) | exact |
| 82 | 0x80336c | (unique, 0x10000389, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x80336c | (unique, 0x100009fb, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100009fb, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 84 | 0x80336c | (unique, 0x10000cb3, 8) = ptrsub((unique, 0x100009fb, 8), (const, 0x0, 8)) | (unique, 0x10000cb3, 8) | (unique, 0x100009fb, 8), (const, 0x0, 8) | inferred |
| 85 | 0x803370 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000f4d, 8) | exact |
| 86 | 0x803370 | (unique, 0x10000391, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x803370 | (unique, 0x10000a03, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000a03, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 88 | 0x803370 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000a03, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a03, 8), (const, 0x4, 8) | inferred |
| 89 | 0x803370 | (unique, 0x10000f4d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000f4d, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x803374 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x803378 | (register, 0x5140, 4) = float_sub((unique, 0x10000f55, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (unique, 0x10000f55, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x803378 | (register, 0x5144, 4) = float_sub((unique, 0x10000f61, 4), (register, 0x5064, 4)) | (register, 0x5144, 4) | (unique, 0x10000f61, 4), (register, 0x5064, 4) | inferred |
| 93 | 0x803378 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 94 | 0x803378 | (register, 0x5064, 4) = subpiece((unique, 0x10000db5, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000db5, 8), (const, 0x0, 4) | inferred |
| 95 | 0x803378 | (unique, 0x10000db5, 8) = int_right((unique, 0x10000f59, 8), (const, 0x20, 4)) | (unique, 0x10000db5, 8) | (unique, 0x10000f59, 8), (const, 0x20, 4) | inferred |
| 96 | 0x803378 | (unique, 0x10000f55, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000f55, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x803378 | (unique, 0x10000f59, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000f59, 8) | (register, 0x5060, 8) | inferred |
| 98 | 0x803378 | (unique, 0x10000f61, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000f61, 4) | (register, 0x5024, 4) | inferred |
| 99 | 0x80337c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x80337c | if ((unique, 0x31400, 1)) goto (ram, 0x803398, 1) |  | (ram, 0x803398, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x803384 | (ram, 0x325610, 8)((unique, 0x10000f65, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000f65, 8) | inferred |
| 102 | 0x803384 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5b6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5b6, 4) | inferred |
| 103 | 0x803384 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5b6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5b6, 4) | inferred |
| 104 | 0x803384 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5b6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5b6, 4) | inferred |
| 105 | 0x803384 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5b6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5b6, 4) | inferred |
| 106 | 0x803384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b6, 4) | inferred |
| 107 | 0x803384 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5b6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5b6, 4) | inferred |
| 108 | 0x803384 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x5b6, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x5b6, 4) | inferred |
| 109 | 0x803384 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x5b6, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x5b6, 4) | inferred |
| 110 | 0x803384 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x5b6, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x5b6, 4) | inferred |
| 111 | 0x803384 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x5b6, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x5b6, 4) | inferred |
| 112 | 0x803384 | (unique, 0x10000f65, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000f65, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 113 | 0x803388 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x803388 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x803388 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a1, 8), (const, 0x18, 8) | inferred |
| 116 | 0x803390 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x803390 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5bb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5bb, 4) | inferred |
| 118 | 0x803390 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5bb, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5bb, 4) | inferred |
| 119 | 0x803390 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5bb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5bb, 4) | inferred |
| 120 | 0x803390 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5bb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5bb, 4) | inferred |
| 121 | 0x803390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5bb, 4) | inferred |
| 122 | 0x803390 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5bb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5bb, 4) | inferred |
| 123 | 0x803390 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x5bb, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x5bb, 4) | inferred |
| 124 | 0x803390 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x5bb, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x5bb, 4) | inferred |
| 125 | 0x803390 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x5bb, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x5bb, 4) | inferred |
| 126 | 0x803390 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x5bb, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x5bb, 4) | inferred |
| 127 | 0x803394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x803394 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x803394 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b1, 8), (const, 0x18, 8) | inferred |
| 130 | 0x803398 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x803398 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 132 | 0x803398 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 133 | 0x803398 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 134 | 0x803398 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 135 | 0x803398 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x803398 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 137 | 0x803398 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 138 | 0x803398 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 139 | 0x803398 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 140 | 0x803398 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 141 | 0x803398 | (unique, 0x10000dbd, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000dbd, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 142 | 0x803398 | (unique, 0x10000dc5, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000dc5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 143 | 0x803398 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x803398 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000dbd, 8) | exact |
| 145 | 0x803398 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000dc5, 8) | exact |
| 146 | 0x80339c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x80339c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 148 | 0x8033a8 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (unique, 0x10000f6d, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (unique, 0x10000f6d, 4) | inferred |
| 149 | 0x8033a8 | (register, 0x5064, 4) = float_mult((register, 0x5144, 4), (unique, 0x10000f71, 4)) | (register, 0x5064, 4) | (register, 0x5144, 4), (unique, 0x10000f71, 4) | inferred |
| 150 | 0x8033a8 | (unique, 0x10000f6d, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000f6d, 4) | (register, 0x5020, 4) | inferred |
| 151 | 0x8033a8 | (unique, 0x10000f71, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000f71, 4) | (register, 0x5024, 4) | inferred |
| 152 | 0x8033ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 153 | 0x8033ac | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x8033b4 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5064, 4) | inferred |
| 155 | 0x8033b8 | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5060, 4) | inferred |
| 156 | 0x8033bc | if ((register, 0x100, 1)) goto (ram, 0x803528, 1) |  | (ram, 0x803528, 1), (register, 0x100, 1) | inferred |
| 157 | 0x8033c0 | (register, 0x5120, 4) = float_sub((const, 0x3e99999a, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (const, 0x3e99999a, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x8033c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x8033c4 | if ((unique, 0x31600, 1)) goto (ram, 0x803558, 1) |  | (ram, 0x803558, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x8033c4 | (unique, 0x10000efd, 4) = copy((unique, 0x10000f75, 4)) | (unique, 0x10000efd, 4) | (unique, 0x10000f75, 4) | inferred |
| 161 | 0x8033c4 | (unique, 0x10000f75, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000f75, 4) | (register, 0x5024, 4) | inferred |
| 162 | 0x8033d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x8033d0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 164 | 0x8033d0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 165 | 0x8033d0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 166 | 0x8033d0 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 167 | 0x8033d0 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 168 | 0x8033d0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 169 | 0x8033d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 170 | 0x8033d0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 171 | 0x8033d0 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 172 | 0x8033d0 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 173 | 0x8033d0 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 174 | 0x8033d0 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 175 | 0x8033d0 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x8033d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d1, 8), (const, 0x18, 8) | inferred |
| 177 | 0x8033d4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x8033d4 | if ((unique, 0x31400, 1)) goto (ram, 0x8033f0, 1) |  | (ram, 0x8033f0, 1), (unique, 0x31400, 1) | inferred |
| 179 | 0x8033dc | (ram, 0x325610, 8)((unique, 0x10000fb6, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000fb6, 8) | inferred |
| 180 | 0x8033dc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x55f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x55f, 4) | inferred |
| 181 | 0x8033dc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x55f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x55f, 4) | inferred |
| 182 | 0x8033dc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x55f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x55f, 4) | inferred |
| 183 | 0x8033dc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x55f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x55f, 4) | inferred |
| 184 | 0x8033dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x55f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x55f, 4) | inferred |
| 185 | 0x8033dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x55f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x55f, 4) | inferred |
| 186 | 0x8033dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55f, 4) | inferred |
| 187 | 0x8033dc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x55f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x55f, 4) | inferred |
| 188 | 0x8033dc | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x55f, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x55f, 4) | inferred |
| 189 | 0x8033dc | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x55f, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x55f, 4) | inferred |
| 190 | 0x8033dc | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x55f, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x55f, 4) | inferred |
| 191 | 0x8033dc | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x55f, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x55f, 4) | inferred |
| 192 | 0x8033dc | (unique, 0x10000fb6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000fb6, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 193 | 0x8033e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x8033e0 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x8033e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e1, 8), (const, 0x18, 8) | inferred |
| 196 | 0x8033e4 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x8033e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 198 | 0x8033e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x8033e8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x56a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x56a, 4) | inferred |
| 200 | 0x8033e8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x56a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x56a, 4) | inferred |
| 201 | 0x8033e8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x56a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x56a, 4) | inferred |
| 202 | 0x8033e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x56a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x56a, 4) | inferred |
| 203 | 0x8033e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x56a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x56a, 4) | inferred |
| 204 | 0x8033e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56a, 4) | inferred |
| 205 | 0x8033e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56a, 4) | inferred |
| 206 | 0x8033e8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x56a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x56a, 4) | inferred |
| 207 | 0x8033e8 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x56a, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x56a, 4) | inferred |
| 208 | 0x8033e8 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x56a, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x56a, 4) | inferred |
| 209 | 0x8033e8 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x56a, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x56a, 4) | inferred |
| 210 | 0x8033e8 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x56a, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x56a, 4) | inferred |
| 211 | 0x8033ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x8033ec | (unique, 0x10000401, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 213 | 0x8033ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x18, 8) | inferred |
| 214 | 0x8033f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 215 | 0x8033f0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 216 | 0x8033f0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 217 | 0x8033f0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 218 | 0x8033f0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 219 | 0x8033f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 220 | 0x8033f0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 221 | 0x8033f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 222 | 0x8033f0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 223 | 0x8033f0 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 224 | 0x8033f0 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 225 | 0x8033f0 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 226 | 0x8033f0 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 227 | 0x8033f0 | (unique, 0x10000fbe, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000fbe, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 228 | 0x8033f0 | (unique, 0x23700, 8) = cast((unique, 0x10000fbe, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fbe, 8) | inferred |
| 229 | 0x8033f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d5b, 8) | exact |
| 230 | 0x8033f4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 231 | 0x8033f4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 232 | 0x8033f4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 233 | 0x8033f4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 234 | 0x8033f4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 235 | 0x8033f4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 236 | 0x8033f4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 237 | 0x8033f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 238 | 0x8033f4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 239 | 0x8033f4 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 240 | 0x8033f4 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 241 | 0x8033f4 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 242 | 0x8033f4 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 243 | 0x8033f4 | (unique, 0x10000cc3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000cc3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x8033f4 | (unique, 0x10000d5b, 8) = ptrsub((unique, 0x10000cc3, 8), (const, 0x0, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x10000cc3, 8), (const, 0x0, 8) | inferred |
| 245 | 0x8033f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a43, 8) | exact |
| 246 | 0x8033f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 247 | 0x8033f8 | (unique, 0x10000419, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 248 | 0x8033f8 | (unique, 0x10000421, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 249 | 0x8033f8 | (unique, 0x10000a43, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000a43, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 250 | 0x8033f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000421, 8), (const, 0x4, 8) | inferred |
| 251 | 0x8033fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x803400 | *((unique, 0x10000a53, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a53, 8), (register, 0x5000, 4) | exact |
| 253 | 0x803400 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc5, 4) | inferred |
| 254 | 0x803400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 255 | 0x803400 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc5, 4) | inferred |
| 256 | 0x803400 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xc5, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xc5, 4) | inferred |
| 257 | 0x803400 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xc5, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xc5, 4) | inferred |
| 258 | 0x803400 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xc5, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xc5, 4) | inferred |
| 259 | 0x803400 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xc5, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xc5, 4) | inferred |
| 260 | 0x803400 | (unique, 0x10000431, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 261 | 0x803400 | (unique, 0x10000a53, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000a53, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 262 | 0x803404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x803404 | (unique, 0x10000ccb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000ccb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x803404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ccb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ccb, 8), (const, 0x4, 8) | inferred |
| 265 | 0x803408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x803408 | (unique, 0x10000441, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 267 | 0x803408 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000441, 8), (const, 0x8, 8) | inferred |
| 268 | 0x80340c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 269 | 0x803410 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 270 | 0x803410 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd8, 4) | inferred |
| 271 | 0x803410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 272 | 0x803410 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd8, 4) | inferred |
| 273 | 0x803410 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xd8, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xd8, 4) | inferred |
| 274 | 0x803410 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xd8, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xd8, 4) | inferred |
| 275 | 0x803410 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xd8, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xd8, 4) | inferred |
| 276 | 0x803410 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xd8, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xd8, 4) | inferred |
| 277 | 0x803410 | (unique, 0x10000451, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 278 | 0x803410 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000451, 8), (const, 0x4, 8) | inferred |
| 279 | 0x803414 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x803414 | (unique, 0x10000cdb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000cdb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x803414 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cdb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cdb, 8), (const, 0x8, 8) | inferred |
| 282 | 0x803418 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x80341c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 284 | 0x80341c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe5, 4) | inferred |
| 285 | 0x80341c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 286 | 0x80341c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe5, 4) | inferred |
| 287 | 0x80341c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xe5, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xe5, 4) | inferred |
| 288 | 0x80341c | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xe5, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xe5, 4) | inferred |
| 289 | 0x80341c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xe5, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xe5, 4) | inferred |
| 290 | 0x80341c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xe5, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xe5, 4) | inferred |
| 291 | 0x80341c | (unique, 0x10000469, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 292 | 0x80341c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000469, 8), (const, 0x8, 8) | inferred |
| 293 | 0x803420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x803420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 295 | 0x803424 | (unique, 0x24300, 1) = int_and((unique, 0x10000fc6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000fc6, 1), (const, 0x7, 1) | inferred |
| 296 | 0x803424 | (unique, 0x10000fc6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fc6, 1) | (unique, 0x4a100, 1) | inferred |
| 297 | 0x803428 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 298 | 0x80342c | if ((register, 0x108, 1)) goto (ram, 0x803530, 1) |  | (ram, 0x803530, 1), (register, 0x108, 1) | inferred |
| 299 | 0x80342c | (unique, 0x10000ef5, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000ef5, 4) | (unique, 0x34700, 4) | inferred |
| 300 | 0x803434 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x10000fc7, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x10000fc7, 8) | inferred |
| 301 | 0x803434 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xf9, 4) | inferred |
| 302 | 0x803434 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xf9, 4) | inferred |
| 303 | 0x803434 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf9, 4) | inferred |
| 304 | 0x803434 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | inferred |
| 305 | 0x803434 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf9, 4) | inferred |
| 306 | 0x803434 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf9, 4) | inferred |
| 307 | 0x803434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 308 | 0x803434 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf9, 4) | inferred |
| 309 | 0x803434 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xf9, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xf9, 4) | inferred |
| 310 | 0x803434 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xf9, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xf9, 4) | inferred |
| 311 | 0x803434 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xf9, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xf9, 4) | inferred |
| 312 | 0x803434 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xf9, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xf9, 4) | inferred |
| 313 | 0x803434 | (unique, 0x10000fc7, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000fc7, 8) | (register, 0x4008, 8) | inferred |
| 314 | 0x803438 | if ((register, 0x4000, 1)) goto (ram, 0x803538, 1) |  | (ram, 0x803538, 1), (register, 0x4000, 1) | inferred |
| 315 | 0x80343c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 316 | 0x80343c | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x803440 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x24, 4) | inferred |
| 318 | 0x803444 | if ((register, 0x108, 1)) goto (ram, 0x80354c, 1) |  | (ram, 0x80354c, 1), (register, 0x108, 1) | inferred |
| 319 | 0x803448 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000a73, 8) | exact |
| 320 | 0x803448 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 321 | 0x803448 | (unique, 0x10000491, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 322 | 0x803448 | (unique, 0x10000a73, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000a73, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 323 | 0x803450 | (register, 0x4000, 1) = (ram, 0x32c680, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32c680, 8), (const, 0x0, 4) | inferred |
| 324 | 0x803450 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x113, 4) | inferred |
| 325 | 0x803450 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x113, 4) | inferred |
| 326 | 0x803450 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x113, 4) | inferred |
| 327 | 0x803450 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x113, 4) | inferred |
| 328 | 0x803450 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x113, 4) | inferred |
| 329 | 0x803450 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x113, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x113, 4) | inferred |
| 330 | 0x803450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 331 | 0x803450 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x113, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x113, 4) | inferred |
| 332 | 0x803450 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x113, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x113, 4) | inferred |
| 333 | 0x803450 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x113, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x113, 4) | inferred |
| 334 | 0x803450 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x113, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x113, 4) | inferred |
| 335 | 0x803450 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x113, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x113, 4) | inferred |
| 336 | 0x803458 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 337 | 0x803458 | if ((unique, 0x31500, 1)) goto (ram, 0x80354c, 1) |  | (ram, 0x80354c, 1), (unique, 0x31500, 1) | inferred |
| 338 | 0x80345c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000fff, 8) | exact |
| 339 | 0x80345c | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 340 | 0x80345c | (unique, 0x10000fff, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000fff, 8) | (unique, 0xc000, 8) | inferred |
| 341 | 0x803460 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 342 | 0x803460 | if ((unique, 0x31500, 1)) goto (ram, 0x80354c, 1) |  | (ram, 0x80354c, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x803464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x803464 | (unique, 0x10000499, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 345 | 0x803464 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000499, 8), (const, 0x18, 8) | inferred |
| 346 | 0x803468 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 347 | 0x803468 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 348 | 0x80346c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 349 | 0x803470 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 350 | 0x803474 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 351 | 0x803474 | (unique, 0x3b500, 8) = phi((unique, 0x10000e35, 8), (unique, 0x10000e3d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e35, 8), (unique, 0x10000e3d, 8) | inferred |
| 352 | 0x803474 | (unique, 0x10000e35, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e35, 8) | (unique, 0x23700, 8) | inferred |
| 353 | 0x803474 | (unique, 0x10000e3d, 8) = copy((unique, 0x10001007, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x10001007, 8) | inferred |
| 354 | 0x803474 | (unique, 0x10001007, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001007, 8) | (unique, 0x23700, 8) | inferred |
| 355 | 0x80347c | (unique, 0x1000028f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000028f, 12) | (const, 0x1b1, 4), (unique, 0x10000a8b, 8) | exact |
| 356 | 0x80347c | (unique, 0x100004c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 357 | 0x80347c | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 358 | 0x803480 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 359 | 0x803480 | if ((unique, 0x31400, 1)) goto (ram, 0x80349c, 1) |  | (ram, 0x80349c, 1), (unique, 0x31400, 1) | inferred |
| 360 | 0x803488 | (ram, 0x325610, 8)((unique, 0x1000100f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000100f, 8) | inferred |
| 361 | 0x803488 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x151, 4) | inferred |
| 362 | 0x803488 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x151, 4) | inferred |
| 363 | 0x803488 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x151, 4) | inferred |
| 364 | 0x803488 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x151, 4) | inferred |
| 365 | 0x803488 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x151, 4) | inferred |
| 366 | 0x803488 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x151, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x151, 4) | inferred |
| 367 | 0x803488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 368 | 0x803488 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x151, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x151, 4) | inferred |
| 369 | 0x803488 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x151, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x151, 4) | inferred |
| 370 | 0x803488 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x151, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x151, 4) | inferred |
| 371 | 0x803488 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x151, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x151, 4) | inferred |
| 372 | 0x803488 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x151, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x151, 4) | inferred |
| 373 | 0x803488 | (unique, 0x1000100f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000100f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 374 | 0x80348c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x80348c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 376 | 0x80348c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c9, 8), (const, 0x18, 8) | inferred |
| 377 | 0x803494 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 378 | 0x803494 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x156, 4) | inferred |
| 379 | 0x803494 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x156, 4) | inferred |
| 380 | 0x803494 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x156, 4) | inferred |
| 381 | 0x803494 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x156, 4) | inferred |
| 382 | 0x803494 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x156, 4) | inferred |
| 383 | 0x803494 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x156, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x156, 4) | inferred |
| 384 | 0x803494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 385 | 0x803494 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x156, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x156, 4) | inferred |
| 386 | 0x803494 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x156, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x156, 4) | inferred |
| 387 | 0x803494 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x156, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x156, 4) | inferred |
| 388 | 0x803494 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x156, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x156, 4) | inferred |
| 389 | 0x803494 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x156, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x156, 4) | inferred |
| 390 | 0x803498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x803498 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 392 | 0x803498 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d9, 8), (const, 0x18, 8) | inferred |
| 393 | 0x80349c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 394 | 0x80349c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 395 | 0x80349c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 396 | 0x80349c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 397 | 0x80349c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 398 | 0x80349c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 399 | 0x80349c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 400 | 0x80349c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 401 | 0x80349c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 402 | 0x80349c | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 403 | 0x80349c | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 404 | 0x80349c | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 405 | 0x80349c | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 406 | 0x8034a0 | (unique, 0x10000dcd, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000dcd, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 407 | 0x8034a0 | (unique, 0x10000dd5, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000dd5, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 408 | 0x8034a0 | (unique, 0x10000ddd, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000ddd, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 409 | 0x8034a0 | (unique, 0x1000026b, 8) = piece((unique, 0x1000026f, 4), (unique, 0x1000026b, 4)) | (unique, 0x1000026b, 8) | (unique, 0x1000026f, 4), (unique, 0x1000026b, 4) | inferred |
| 410 | 0x8034a0 | (unique, 0x10000267, 12) = piece((unique, 0x1000026b, 8), (unique, 0x10000267, 4)) | (unique, 0x10000267, 12) | (unique, 0x1000026b, 8), (unique, 0x10000267, 4) | inferred |
| 411 | 0x8034a0 | (unique, 0x10000267, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000267, 4) | (const, 0x1b1, 4), (unique, 0x10000dcd, 8) | exact |
| 412 | 0x8034a0 | (unique, 0x1000026b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026b, 4) | (const, 0x1b1, 4), (unique, 0x10000dd5, 8) | exact |
| 413 | 0x8034a0 | (unique, 0x1000026f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026f, 4) | (const, 0x1b1, 4), (unique, 0x10000ddd, 8) | exact |
| 414 | 0x8034a8 | (unique, 0x10001017, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001017, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x8034a8 | (unique, 0xc200, 8) = ptradd((register, 0x40d0, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 416 | 0x8034a8 | (register, 0x4010, 8) = cast((unique, 0x10001017, 8)) | (register, 0x4010, 8) | (unique, 0x10001017, 8) | inferred |
| 417 | 0x8034c4 | (register, 0x4000, 8) = (ram, 0x806c08, 8)((unique, 0x1000101f, 12), (unique, 0x10000267, 12), (const, 0x3f99999a, 4), (register, 0x4008, 8), (const, 0x0, 1), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x806c08, 8), (unique, 0x1000101f, 12), (unique, 0x10000267, ... | inferred |
| 418 | 0x8034c4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x181, 4) | inferred |
| 419 | 0x8034c4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x181, 4) | inferred |
| 420 | 0x8034c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x181, 4) | inferred |
| 421 | 0x8034c4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x181, 4) | inferred |
| 422 | 0x8034c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x181, 4) | inferred |
| 423 | 0x8034c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x181, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x181, 4) | inferred |
| 424 | 0x8034c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 425 | 0x8034c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x181, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x181, 4) | inferred |
| 426 | 0x8034c4 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x181, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x181, 4) | inferred |
| 427 | 0x8034c4 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x181, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x181, 4) | inferred |
| 428 | 0x8034c4 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x181, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x181, 4) | inferred |
| 429 | 0x8034c4 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x181, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x181, 4) | inferred |
| 430 | 0x8034c4 | (unique, 0x1000101f, 12) = cast((unique, 0x1000028f, 12)) | (unique, 0x1000101f, 12) | (unique, 0x1000028f, 12) | inferred |
| 431 | 0x8034c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x8034c8 | if ((unique, 0x31600, 1)) goto (ram, 0x80354c, 1) |  | (ram, 0x80354c, 1), (unique, 0x31600, 1) | inferred |
| 433 | 0x8034cc | (unique, 0x1000102b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000102b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x8034cc | (unique, 0xc200, 8) = ptradd((register, 0x40d0, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 435 | 0x8034cc | (register, 0x4040, 8) = cast((unique, 0x1000102b, 8)) | (register, 0x4040, 8) | (unique, 0x1000102b, 8) | inferred |
| 436 | 0x8034d0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 437 | 0x8034d4 | (register, 0x40c0, 4) = copy((const, 0x13, 4)) | (register, 0x40c0, 4) | (const, 0x13, 4) | inferred |
| 438 | 0x8034d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 439 | 0x8034dc | if ((register, 0x108, 1)) goto (ram, 0x803770, 1) |  | (ram, 0x803770, 1), (register, 0x108, 1) | inferred |
| 440 | 0x8034dc | (unique, 0x10000ec5, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000ec5, 8) | (register, 0x40b8, 8) | inferred |
| 441 | 0x8034dc | (unique, 0x10000edd, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000edd, 4) | (register, 0x40c0, 4) | inferred |
| 442 | 0x8034e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001033, 8) | exact |
| 443 | 0x8034e8 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 444 | 0x8034e8 | (unique, 0x10001033, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001033, 8) | (unique, 0xc000, 8) | inferred |
| 445 | 0x8034f0 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 446 | 0x8034f4 | (register, 0x105, 1) = int_less((const, 0x5dc, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x5dc, 4), (unique, 0x79a00, 4) | inferred |
| 447 | 0x8034f8 | if ((register, 0x105, 1)) goto (ram, 0x803770, 1) |  | (ram, 0x803770, 1), (register, 0x105, 1) | inferred |
| 448 | 0x803510 | (ram, 0xe2b084, 2) = piece((ram, 0xe2b085, 1), (ram, 0xe2b084, 1)) | (ram, 0xe2b084, 2) | (ram, 0xe2b085, 1), (ram, 0xe2b084, 1) | inferred |
| 449 | 0x803510 | (ram, 0xe2b084, 1) = copy((const, 0xff, 1)) | (ram, 0xe2b084, 1) | (const, 0xff, 1) | inferred |
| 450 | 0x803510 | (ram, 0xe2b085, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b085, 1) | (const, 0x0, 1) | inferred |
| 451 | 0x803514 | (ram, 0xe2b086, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b086, 1) | (const, 0x0, 1) | inferred |
| 452 | 0x803518 | (ram, 0xe2b094, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2b094, 4) | (const, 0x3f800000, 4) | inferred |
| 453 | 0x80351c | (ram, 0xe2b074, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b074, 4) | (const, 0x0, 4) | inferred |
| 454 | 0x803524 | branch((ram, 0x803770, 1)) |  | (ram, 0x803770, 1) | inferred |
| 455 | 0x803524 | (unique, 0x10000ed5, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000ed5, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x803524 | (unique, 0x10000ee5, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000ee5, 4) | (unique, 0x34700, 4) | inferred |
| 457 | 0x803528 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x803528 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 459 | 0x803528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f1, 8), (const, 0x8, 8) | inferred |
| 460 | 0x80352c | branch((ram, 0x803598, 1)) |  | (ram, 0x803598, 1) | inferred |
| 461 | 0x803538 | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 462 | 0x803538 | if ((unique, 0x31400, 1)) goto (ram, 0x8036b8, 1) |  | (ram, 0x8036b8, 1), (unique, 0x31400, 1) | inferred |
| 463 | 0x80353c | (unique, 0x31400, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 464 | 0x80353c | if ((unique, 0x31400, 1)) goto (ram, 0x8036b8, 1) |  | (ram, 0x8036b8, 1), (unique, 0x31400, 1) | inferred |
| 465 | 0x803540 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 466 | 0x803548 | branch((ram, 0x803770, 1)) |  | (ram, 0x803770, 1) | inferred |
| 467 | 0x80354c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 468 | 0x80354c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 469 | 0x80354c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 470 | 0x80354c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 471 | 0x80354c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 472 | 0x80354c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 473 | 0x80354c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 474 | 0x80354c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 475 | 0x80354c | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0... | inferred |
| 476 | 0x80354c | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0... | inferred |
| 477 | 0x80354c | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0... | inferred |
| 478 | 0x80354c | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0... | inferred |
| 479 | 0x803550 | (register, 0x40c0, 4) = copy((const, 0x13, 4)) | (register, 0x40c0, 4) | (const, 0x13, 4) | inferred |
| 480 | 0x803554 | branch((ram, 0x803770, 1)) |  | (ram, 0x803770, 1) | inferred |
| 481 | 0x803554 | (unique, 0x10000ee9, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000ee9, 4) | (register, 0x40c0, 4) | inferred |
| 482 | 0x80355c | (ram, 0x325610, 8)((unique, 0x10000f79, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000f79, 8) | inferred |
| 483 | 0x80355c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x75e, 4) | inferred |
| 484 | 0x80355c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x75e, 4) | inferred |
| 485 | 0x80355c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x75e, 4) | inferred |
| 486 | 0x80355c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x75e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x75e, 4) | inferred |
| 487 | 0x80355c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75e, 4) | inferred |
| 488 | 0x80355c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x75e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x75e, 4) | inferred |
| 489 | 0x80355c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x75e, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x75e, 4) | inferred |
| 490 | 0x80355c | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x75e, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x75e, 4) | inferred |
| 491 | 0x80355c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x75e, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x75e, 4) | inferred |
| 492 | 0x80355c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x75e, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x75e, 4) | inferred |
| 493 | 0x80355c | (unique, 0x10000f79, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000f79, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 494 | 0x803560 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x803560 | (unique, 0x10000501, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 496 | 0x803560 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000501, 8), (const, 0x18, 8) | inferred |
| 497 | 0x803564 | (unique, 0x10000511, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 498 | 0x803564 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000511, 8), (const, 0x8, 8) | inferred |
| 499 | 0x803568 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x803274\n0x8032c0"]
    BB1["Block 1\n0x803350\n0x803368"]
    BB2["Block 2\n0x803368\n0x803368"]
    BB3["Block 3\n0x803368\n0x80337c"]
    BB4["Block 4\n0x803380\n0x803394"]
    BB5["Block 5\n0x803398\n0x8033bc"]
    BB6["Block 6\n0x803528\n0x80352c"]
    BB7["Block 7\n0x8033c0\n0x8033c4"]
    BB8["Block 8\n0x803558\n0x803574"]
    BB9["Block 9\n0x803578\n0x803594"]
    BB10["Block 10\n0x803598\n0x8035b0"]
    BB11["Block 11\n0x8035b0\n0x8035b0"]
    BB12["Block 12\n0x8035b0\n0x8035c0"]
    BB13["Block 13\n0x8035c4\n0x8035c4"]
    BB14["Block 14\n0x8035c8\n0x8035e0"]
    BB15["Block 15\n0x8035e4\n0x803614"]
    BB16["Block 16\n0x803618\n0x803620"]
    BB17["Block 17\n0x803620\n0x803620"]
    BB18["Block 18\n0x803620\n0x803644"]
    BB19["Block 19\n0x803648\n0x80365c"]
    BB20["Block 20\n0x803660\n0x803674"]
    BB21["Block 21\n0x803678\n0x803694"]
    BB22["Block 22\n0x803698\n0x8036b4"]
    BB23["Block 23\n0x8032c4\n0x8032d0"]
    BB24["Block 24\n0x8032d0\n0x8032d0"]
    BB25["Block 25\n0x8032d0\n0x8032ec"]
    BB26["Block 26\n0x8032f0\n0x8032f8"]
    BB27["Block 27\n0x8033d0\n0x8033d4"]
    BB28["Block 28\n0x8033d8\n0x8033ec"]
    BB29["Block 29\n0x8033f0\n0x8033f0"]
    BB30["Block 30\n0x8032fc\n0x803320"]
    BB31["Block 31\n0x8039ec\n0x803a10"]
    BB32["Block 32\n0x803324\n0x80333c"]
    BB33["Block 33\n0x8039ec\n0x803a10"]
    BB34["Block 34\n0x803340\n0x80334c"]
    BB35["Block 35\n0x8033f4\n0x80342c"]
    BB36["Block 36\n0x803430\n0x803438"]
    BB37["Block 37\n0x803538\n0x803538"]
    BB38["Block 38\n0x80353c\n0x80353c"]
    BB39["Block 39\n0x8036b8\n0x8036bc"]
    BB40["Block 40\n0x8036c0\n0x8036d0"]
    BB41["Block 41\n0x8036d0\n0x8036d0"]
    BB42["Block 42\n0x8036d4\n0x80376c"]
    BB43["Block 43\n0x8039ec\n0x803a10"]
    BB44["Block 44\n0x803540\n0x803548"]
    BB45["Block 45\n0x80343c\n0x803444"]
    BB46["Block 46\n0x803448\n0x803458"]
    BB47["Block 47\n0x80345c\n0x803460"]
    BB48["Block 48\n0x803464\n0x803474"]
    BB49["Block 49\n0x803474\n0x803474"]
    BB50["Block 50\n0x803474\n0x803480"]
    BB51["Block 51\n0x803484\n0x803498"]
    BB52["Block 52\n0x80349c\n0x8034c8"]
    BB53["Block 53\n0x8034cc\n0x8034dc"]
    BB54["Block 54\n0x8034e0\n0x8034f8"]
    BB55["Block 55\n0x8034fc\n0x803524"]
    BB56["Block 56\n0x80354c\n0x803554"]
    BB57["Block 57\n0x803770\n0x80377c"]
    BB58["Block 58\n0x803780\n0x8037b4"]
    BB59["Block 59\n0x8037e4\n0x8037e8"]
    BB60["Block 60\n0x8037ec\n0x8037f0"]
    BB61["Block 61\n0x8037f4\n0x803800"]
    BB62["Block 62\n0x803804\n0x803814"]
    BB63["Block 63\n0x80381c\n0x803830"]
    BB64["Block 64\n0x803834\n0x80388c"]
    BB65["Block 65\n0x803a14\n0x803a28"]
    BB66["Block 66\n0x803890\n0x8038a4"]
    BB67["Block 67\n0x8037b8\n0x8037bc"]
    BB68["Block 68\n0x8037c0\n0x8037c0"]
    BB69["Block 69\n0x8037c4\n0x8037c4"]
    BB70["Block 70\n0x8037c8\n0x8037d8"]
    BB71["Block 71\n0x8037dc\n0x8037e0"]
    BB72["Block 72\n0x8038a8\n0x8038ac"]
    BB73["Block 73\n0x8038b0\n0x8038c0"]
    BB74["Block 74\n0x8038c0\n0x8038c0"]
    BB75["Block 75\n0x8038c4\n0x803904"]
    BB76["Block 76\n0x803908\n0x80390c"]
    BB77["Block 77\n0x803910\n0x803920"]
    BB78["Block 78\n0x803950\n0x803954"]
    BB79["Block 79\n0x803958\n0x803970"]
    BB80["Block 80\n0x803924\n0x803928"]
    BB81["Block 81\n0x80392c\n0x80394c"]
    BB82["Block 82\n0x803974\n0x803974"]
    BB83["Block 83\n0x803978\n0x803978"]
    BB84["Block 84\n0x803994\n0x803998"]
    BB85["Block 85\n0x803998\n0x803998"]
    BB86["Block 86\n0x80397c\n0x80398c"]
    BB87["Block 87\n0x80398c\n0x80398c"]
    BB88["Block 88\n0x80399c\n0x803a10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB58
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB43
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB43
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB57
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB45
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB57
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB57
    BB45 -->|"branch false"| BB56
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB56
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB67
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB66
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB77
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB71
    BB66 -->|"fallthrough"| BB77
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB72
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB72
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB76
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB83
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB83
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB88
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803274 | 0x8032c0 | 0 | 2 |
| 1 | 0x803350 | 0x803368 | 1 | 2 |
| 2 | 0x803368 | 0x803368 | 1 | 1 |
| 3 | 0x803368 | 0x80337c | 2 | 2 |
| 4 | 0x803380 | 0x803394 | 1 | 1 |
| 5 | 0x803398 | 0x8033bc | 2 | 2 |
| 6 | 0x803528 | 0x80352c | 1 | 1 |
| 7 | 0x8033c0 | 0x8033c4 | 1 | 2 |
| 8 | 0x803558 | 0x803574 | 1 | 1 |
| 9 | 0x803578 | 0x803594 | 2 | 1 |
| 10 | 0x803598 | 0x8035b0 | 2 | 2 |
| 11 | 0x8035b0 | 0x8035b0 | 1 | 1 |
| 12 | 0x8035b0 | 0x8035c0 | 2 | 2 |
| 13 | 0x8035c4 | 0x8035c4 | 1 | 2 |
| 14 | 0x8035c8 | 0x8035e0 | 1 | 1 |
| 15 | 0x8035e4 | 0x803614 | 2 | 1 |
| 16 | 0x803618 | 0x803620 | 2 | 2 |
| 17 | 0x803620 | 0x803620 | 1 | 1 |
| 18 | 0x803620 | 0x803644 | 2 | 2 |
| 19 | 0x803648 | 0x80365c | 1 | 1 |
| 20 | 0x803660 | 0x803674 | 2 | 2 |
| 21 | 0x803678 | 0x803694 | 1 | 1 |
| 22 | 0x803698 | 0x8036b4 | 2 | 1 |
| 23 | 0x8032c4 | 0x8032d0 | 1 | 2 |
| 24 | 0x8032d0 | 0x8032d0 | 1 | 1 |
| 25 | 0x8032d0 | 0x8032ec | 2 | 2 |
| 26 | 0x8032f0 | 0x8032f8 | 1 | 2 |
| 27 | 0x8033d0 | 0x8033d4 | 2 | 2 |
| 28 | 0x8033d8 | 0x8033ec | 1 | 1 |
| 29 | 0x8033f0 | 0x8033f0 | 2 | 1 |
| 30 | 0x8032fc | 0x803320 | 1 | 2 |
| 31 | 0x8039ec | 0x803a10 | 1 | 0 |
| 32 | 0x803324 | 0x80333c | 1 | 2 |
| 33 | 0x8039ec | 0x803a10 | 1 | 0 |
| 34 | 0x803340 | 0x80334c | 1 | 1 |
| 35 | 0x8033f4 | 0x80342c | 2 | 2 |
| 36 | 0x803430 | 0x803438 | 1 | 2 |
| 37 | 0x803538 | 0x803538 | 1 | 2 |
| 38 | 0x80353c | 0x80353c | 1 | 2 |
| 39 | 0x8036b8 | 0x8036bc | 2 | 2 |
| 40 | 0x8036c0 | 0x8036d0 | 1 | 2 |
| 41 | 0x8036d0 | 0x8036d0 | 1 | 1 |
| 42 | 0x8036d4 | 0x80376c | 3 | 2 |
| 43 | 0x8039ec | 0x803a10 | 1 | 0 |
| 44 | 0x803540 | 0x803548 | 1 | 1 |
| 45 | 0x80343c | 0x803444 | 1 | 2 |
| 46 | 0x803448 | 0x803458 | 1 | 2 |
| 47 | 0x80345c | 0x803460 | 1 | 2 |
| 48 | 0x803464 | 0x803474 | 1 | 2 |
| 49 | 0x803474 | 0x803474 | 1 | 1 |
| 50 | 0x803474 | 0x803480 | 2 | 2 |
| 51 | 0x803484 | 0x803498 | 1 | 1 |
| 52 | 0x80349c | 0x8034c8 | 2 | 2 |
| 53 | 0x8034cc | 0x8034dc | 1 | 2 |
| 54 | 0x8034e0 | 0x8034f8 | 1 | 2 |
| 55 | 0x8034fc | 0x803524 | 1 | 1 |
| 56 | 0x80354c | 0x803554 | 4 | 1 |
| 57 | 0x803770 | 0x80377c | 7 | 1 |
| 58 | 0x803780 | 0x8037b4 | 2 | 2 |
| 59 | 0x8037e4 | 0x8037e8 | 1 | 2 |
| 60 | 0x8037ec | 0x8037f0 | 1 | 2 |
| 61 | 0x8037f4 | 0x803800 | 2 | 2 |
| 62 | 0x803804 | 0x803814 | 1 | 2 |
| 63 | 0x80381c | 0x803830 | 1 | 1 |
| 64 | 0x803834 | 0x80388c | 2 | 2 |
| 65 | 0x803a14 | 0x803a28 | 1 | 1 |
| 66 | 0x803890 | 0x8038a4 | 2 | 1 |
| 67 | 0x8037b8 | 0x8037bc | 1 | 2 |
| 68 | 0x8037c0 | 0x8037c0 | 1 | 2 |
| 69 | 0x8037c4 | 0x8037c4 | 1 | 2 |
| 70 | 0x8037c8 | 0x8037d8 | 2 | 1 |
| 71 | 0x8037dc | 0x8037e0 | 2 | 1 |
| 72 | 0x8038a8 | 0x8038ac | 2 | 2 |
| 73 | 0x8038b0 | 0x8038c0 | 1 | 2 |
| 74 | 0x8038c0 | 0x8038c0 | 1 | 1 |
| 75 | 0x8038c4 | 0x803904 | 3 | 1 |
| 76 | 0x803908 | 0x80390c | 2 | 1 |
| 77 | 0x803910 | 0x803920 | 3 | 2 |
| 78 | 0x803950 | 0x803954 | 1 | 2 |
| 79 | 0x803958 | 0x803970 | 1 | 1 |
| 80 | 0x803924 | 0x803928 | 1 | 2 |
| 81 | 0x80392c | 0x80394c | 1 | 1 |
| 82 | 0x803974 | 0x803974 | 2 | 1 |
| 83 | 0x803978 | 0x803978 | 3 | 2 |
| 84 | 0x803994 | 0x803998 | 1 | 2 |
| 85 | 0x803998 | 0x803998 | 1 | 1 |
| 86 | 0x80397c | 0x80398c | 1 | 2 |
| 87 | 0x80398c | 0x80398c | 1 | 1 |
| 88 | 0x80399c | 0x803a10 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x803274\n0x8032c3"]
    BB1["Block 1\n0x8032c4\n0x8032ef"]
    BB2["Block 2\n0x8032f0\n0x8032fb"]
    BB3["Block 3\n0x8032fc\n0x803323"]
    BB4["Block 4\n0x803324\n0x80333f"]
    BB5["Block 5\n0x803340\n0x80334f"]
    BB6["Block 6\n0x803350\n0x80337f"]
    BB7["Block 7\n0x803380\n0x803397"]
    BB8["Block 8\n0x803398\n0x8033bf"]
    BB9["Block 9\n0x8033c0\n0x8033c7"]
    BB10["Block 10\n0x8033c8\n0x8033cf"]
    BB11["Block 11\n0x8033d0\n0x8033d7"]
    BB12["Block 12\n0x8033d8\n0x8033ef"]
    BB13["Block 13\n0x8033f0\n0x8033f3"]
    BB14["Block 14\n0x8033f4\n0x80342f"]
    BB15["Block 15\n0x803430\n0x80343b"]
    BB16["Block 16\n0x80343c\n0x803447"]
    BB17["Block 17\n0x803448\n0x80345b"]
    BB18["Block 18\n0x80345c\n0x803463"]
    BB19["Block 19\n0x803464\n0x803483"]
    BB20["Block 20\n0x803484\n0x80349b"]
    BB21["Block 21\n0x80349c\n0x8034cb"]
    BB22["Block 22\n0x8034cc\n0x8034df"]
    BB23["Block 23\n0x8034e0\n0x8034fb"]
    BB24["Block 24\n0x8034fc\n0x803527"]
    BB25["Block 25\n0x803528\n0x80352f"]
    BB26["Block 26\n0x803530\n0x803537"]
    BB27["Block 27\n0x803538\n0x80353b"]
    BB28["Block 28\n0x80353c\n0x80353f"]
    BB29["Block 29\n0x803540\n0x80354b"]
    BB30["Block 30\n0x80354c\n0x803557"]
    BB31["Block 31\n0x803558\n0x803577"]
    BB32["Block 32\n0x803578\n0x803597"]
    BB33["Block 33\n0x803598\n0x8035c3"]
    BB34["Block 34\n0x8035c4\n0x8035c7"]
    BB35["Block 35\n0x8035c8\n0x8035e3"]
    BB36["Block 36\n0x8035e4\n0x803617"]
    BB37["Block 37\n0x803618\n0x803647"]
    BB38["Block 38\n0x803648\n0x80365f"]
    BB39["Block 39\n0x803660\n0x803677"]
    BB40["Block 40\n0x803678\n0x803697"]
    BB41["Block 41\n0x803698\n0x8036b7"]
    BB42["Block 42\n0x8036b8\n0x8036bf"]
    BB43["Block 43\n0x8036c0\n0x8036d3"]
    BB44["Block 44\n0x8036d4\n0x80376f"]
    BB45["Block 45\n0x803770\n0x80377f"]
    BB46["Block 46\n0x803780\n0x8037b7"]
    BB47["Block 47\n0x8037b8\n0x8037bf"]
    BB48["Block 48\n0x8037c0\n0x8037c3"]
    BB49["Block 49\n0x8037c4\n0x8037c7"]
    BB50["Block 50\n0x8037c8\n0x8037db"]
    BB51["Block 51\n0x8037dc\n0x8037e3"]
    BB52["Block 52\n0x8037e4\n0x8037eb"]
    BB53["Block 53\n0x8037ec\n0x8037f3"]
    BB54["Block 54\n0x8037f4\n0x803803"]
    BB55["Block 55\n0x803804\n0x80381b"]
    BB56["Block 56\n0x80381c\n0x803833"]
    BB57["Block 57\n0x803834\n0x80388f"]
    BB58["Block 58\n0x803890\n0x8038a7"]
    BB59["Block 59\n0x8038a8\n0x8038af"]
    BB60["Block 60\n0x8038b0\n0x8038c3"]
    BB61["Block 61\n0x8038c4\n0x803907"]
    BB62["Block 62\n0x803908\n0x80390f"]
    BB63["Block 63\n0x803910\n0x803923"]
    BB64["Block 64\n0x803924\n0x80392b"]
    BB65["Block 65\n0x80392c\n0x80394f"]
    BB66["Block 66\n0x803950\n0x803957"]
    BB67["Block 67\n0x803958\n0x803973"]
    BB68["Block 68\n0x803974\n0x803977"]
    BB69["Block 69\n0x803978\n0x80397b"]
    BB70["Block 70\n0x80397c\n0x803993"]
    BB71["Block 71\n0x803994\n0x80399b"]
    BB72["Block 72\n0x80399c\n0x8039eb"]
    BB73["Block 73\n0x8039ec\n0x803a13"]
    BB74["Block 74\n0x803a14\n0x803a2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB73
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB73
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB32
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB45
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB45
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB45
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"UNCONDITIONAL JUMP"| BB45
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB42
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB45
    BB30 -->|"UNCONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB73
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB59
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB62
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB63
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB74
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB68
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB74 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x803274 | 0x8032c3 | 20 |
| 1 | 0x8032c4 | 0x8032ef | 11 |
| 2 | 0x8032f0 | 0x8032fb | 3 |
| 3 | 0x8032fc | 0x803323 | 10 |
| 4 | 0x803324 | 0x80333f | 7 |
| 5 | 0x803340 | 0x80334f | 4 |
| 6 | 0x803350 | 0x80337f | 12 |
| 7 | 0x803380 | 0x803397 | 6 |
| 8 | 0x803398 | 0x8033bf | 10 |
| 9 | 0x8033c0 | 0x8033c7 | 2 |
| 10 | 0x8033c8 | 0x8033cf | 2 |
| 11 | 0x8033d0 | 0x8033d7 | 2 |
| 12 | 0x8033d8 | 0x8033ef | 6 |
| 13 | 0x8033f0 | 0x8033f3 | 1 |
| 14 | 0x8033f4 | 0x80342f | 15 |
| 15 | 0x803430 | 0x80343b | 3 |
| 16 | 0x80343c | 0x803447 | 3 |
| 17 | 0x803448 | 0x80345b | 5 |
| 18 | 0x80345c | 0x803463 | 2 |
| 19 | 0x803464 | 0x803483 | 8 |
| 20 | 0x803484 | 0x80349b | 6 |
| 21 | 0x80349c | 0x8034cb | 12 |
| 22 | 0x8034cc | 0x8034df | 5 |
| 23 | 0x8034e0 | 0x8034fb | 7 |
| 24 | 0x8034fc | 0x803527 | 11 |
| 25 | 0x803528 | 0x80352f | 2 |
| 26 | 0x803530 | 0x803537 | 2 |
| 27 | 0x803538 | 0x80353b | 1 |
| 28 | 0x80353c | 0x80353f | 1 |
| 29 | 0x803540 | 0x80354b | 3 |
| 30 | 0x80354c | 0x803557 | 3 |
| 31 | 0x803558 | 0x803577 | 8 |
| 32 | 0x803578 | 0x803597 | 8 |
| 33 | 0x803598 | 0x8035c3 | 11 |
| 34 | 0x8035c4 | 0x8035c7 | 1 |
| 35 | 0x8035c8 | 0x8035e3 | 7 |
| 36 | 0x8035e4 | 0x803617 | 13 |
| 37 | 0x803618 | 0x803647 | 12 |
| 38 | 0x803648 | 0x80365f | 6 |
| 39 | 0x803660 | 0x803677 | 6 |
| 40 | 0x803678 | 0x803697 | 8 |
| 41 | 0x803698 | 0x8036b7 | 8 |
| 42 | 0x8036b8 | 0x8036bf | 2 |
| 43 | 0x8036c0 | 0x8036d3 | 5 |
| 44 | 0x8036d4 | 0x80376f | 39 |
| 45 | 0x803770 | 0x80377f | 4 |
| 46 | 0x803780 | 0x8037b7 | 14 |
| 47 | 0x8037b8 | 0x8037bf | 2 |
| 48 | 0x8037c0 | 0x8037c3 | 1 |
| 49 | 0x8037c4 | 0x8037c7 | 1 |
| 50 | 0x8037c8 | 0x8037db | 5 |
| 51 | 0x8037dc | 0x8037e3 | 2 |
| 52 | 0x8037e4 | 0x8037eb | 2 |
| 53 | 0x8037ec | 0x8037f3 | 2 |
| 54 | 0x8037f4 | 0x803803 | 4 |
| 55 | 0x803804 | 0x80381b | 6 |
| 56 | 0x80381c | 0x803833 | 6 |
| 57 | 0x803834 | 0x80388f | 23 |
| 58 | 0x803890 | 0x8038a7 | 6 |
| 59 | 0x8038a8 | 0x8038af | 2 |
| 60 | 0x8038b0 | 0x8038c3 | 5 |
| 61 | 0x8038c4 | 0x803907 | 17 |
| 62 | 0x803908 | 0x80390f | 2 |
| 63 | 0x803910 | 0x803923 | 5 |
| 64 | 0x803924 | 0x80392b | 2 |
| 65 | 0x80392c | 0x80394f | 9 |
| 66 | 0x803950 | 0x803957 | 2 |
| 67 | 0x803958 | 0x803973 | 7 |
| 68 | 0x803974 | 0x803977 | 1 |
| 69 | 0x803978 | 0x80397b | 1 |
| 70 | 0x80397c | 0x803993 | 6 |
| 71 | 0x803994 | 0x80399b | 2 |
| 72 | 0x80399c | 0x8039eb | 20 |
| 73 | 0x8039ec | 0x803a13 | 10 |
| 74 | 0x803a14 | 0x803a2b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 30 | 32 |
| 32 | 34 |
| 25 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 25 | 43 |
| 38 | 44 |
| 36 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 59 | 66 |
| 58 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 58 | 71 |
| 68 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 58 | 76 |
| 58 | 77 |
| 77 | 78 |
| 78 | 79 |
| 77 | 80 |
| 80 | 81 |
| 77 | 82 |
| 77 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 86 | 87 |
| 83 | 88 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pEntity | CEntity * |
| parameter | pTargetEnt | CEntity * |
| parameter | pPosn | CVector * |
| parameter | fThrowForce | float |
| parameter | pTargetPosn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x10000a53, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c680, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x806c08, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x10000adb, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |

## Call Graph

```mermaid
flowchart LR
    FireProjectile["FireProjectile"]
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> FireProjectile
    Fire_caller["Fire"]
    Fire_caller --> FireProjectile
    IsPlayer_callee["IsPlayer"]
    FireProjectile -->|"call"| IsPlayer_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    IsPlayer_callee["IsPlayer"]
    FireProjectile -->|"call"| IsPlayer_callee
    IsLockedOn_callee["IsLockedOn"]
    FireProjectile -->|"call"| IsLockedOn_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    PickTargetForHeatSeekingMissile_callee["PickTargetForHeatSeekingMissile"]
    FireProjectile -->|"call"| PickTargetForHeatSeekingMissile_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    FireProjectile -->|"call"| Normalise_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    FireProjectile -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    FireProjectile -->|"call"| GetIsLineOfSightClear_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FireProjectile -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FireProjectile -->|"call"| UpdateMatrix_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    FireProjectile -->|"call"| TestSphereAgainstWorld_callee
    RemoveNotAdd_callee["RemoveNotAdd"]
    FireProjectile -->|"call"| RemoveNotAdd_callee
    Normalise_callee["Normalise"]
    FireProjectile -->|"call"| Normalise_callee
    AddProjectile_callee["AddProjectile"]
    FireProjectile -->|"call"| AddProjectile_callee
    ReportCrime_callee["ReportCrime"]
    FireProjectile -->|"call"| ReportCrime_callee
    ReportCrime_callee["ReportCrime"]
    FireProjectile -->|"call"| ReportCrime_callee
    Add_callee["Add"]
    FireProjectile -->|"call"| Add_callee
    CEventGunShot_callee["CEventGunShot"]
    FireProjectile -->|"call"| CEventGunShot_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    FireProjectile -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    FireProjectile -->|"call"| Add_callee
    _CEventGunShot_callee["~CEventGunShot"]
    FireProjectile -->|"call"| _CEventGunShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireProjectile` | `CWeapon` | `0x327640` |
| `Fire` | `CWeapon` | `0x800c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x8032f4` | No | Yes | IsPlayer |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x803384` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x803390` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8033dc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8033e8` | No | Yes | UpdateMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x803434` | No | Yes | IsPlayer |
| `IsLockedOn` | `CWeaponEffects` | `0x32c680` | `0x803450` | No | Yes | IsLockedOn |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x803488` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x803494` | No | Yes | UpdateMatrix |
| `PickTargetForHeatSeekingMissile` | `CWeapon` | `0x806c08` | `0x8034c4` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80355c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x803568` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8035cc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8035d8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80364c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x803658` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80367c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x803688` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x8036fc` | No | Yes | Normalise |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x803758` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x8037b0` | No | Yes | GetIsLineOfSightClear |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x803820` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x80382c` | No | Yes | UpdateMatrix |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x803888` | No | Yes | TestSphereAgainstWorld |
| `RemoveNotAdd` | `CProjectileInfo` | `0x3278b0` | `0x8038a0` | No | Yes | RemoveNotAdd |
| `Normalise` | `CVector` | `0x32b8a0` | `0x8038ec` | No | Yes | Normalise |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x80390c` | No | Yes | AddProjectile |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x803938` | No | Yes | ReportCrime |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x803960` | No | Yes | ReportCrime |
| `Add` | `CInterestingEvents` | `0x329860` | `0x803974` | No | Yes | Add |
| `CEventGunShot` | `CEventGunShot` | `0x325cc0` | `0x8039cc` | No | Yes | CEventGunShot |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x8039d0` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x8039dc` | No | Yes | Add |
| `~CEventGunShot` | `CEventGunShot` | `0x328470` | `0x8039e4` | No | Yes | ~CEventGunShot |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944bd0` | — | — | DATA | No | Yes |
| `0x32764c` | CWeapon::FireProjectile | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887af0` | — | — | INDIRECTION | No | Yes |
| `0x910088` | — | — | DATA | No | Yes |
| `0x801068` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80114c` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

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

