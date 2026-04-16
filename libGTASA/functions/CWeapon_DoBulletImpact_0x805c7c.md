# Function: `DoBulletImpact`

> **Qualified Name:** `CWeapon::DoBulletImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805c7c` |
| **Signature** | `void DoBulletImpact(CWeapon * this, CEntity * pEntity, CEntity * pHitEntity, CVector * pShotOrigin, CVector * pShotTarget, CColPoint * pColPoint, int nIncrementalHit)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 771 |
| **Body Range** | `0x805c7c` .. `0x806887` |

## Function Metadata

**Comment:**

Weapon.cpp:1519
DWARF DIE: 132b8a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoBulletImpact(CWeapon * this, CEntity * pEntity, CEntity * pHitEntity, CVector * pShotOrigin, CVector * pShotTarget, CColPoint * pColPoint, int nIncrementalHit)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x805c7c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void DoBulletImpact(CWeapon * this, CEntity * pEntity, CEntity * pHitEntity, CVector * pShotOrigin, CVector * pShotTarget, CColPoint * pColPoint, int nIncrementalHit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: AddTrace @ 0x32ba00 | CBulletTraces
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: UpdateStatsWhenWeaponHit @ 0x31f010 | CStats
 * CALLEE: WasGlassHitByBullet @ 0x324190 | CGlass
 * CALLEE: AddTyreBurst @ 0x324700 | Fx_c
 * CALLEE: CEventVehicleDamage @ 0x327600 | CEventVehicleDamage
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleDamage @ 0x3297a0 | CEventVehicleDamage
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: AddBulletImpact @ 0x319b10 | Fx_c
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: ReportBulletHit @ 0x32f610 | CAudioEngine
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: GenerateDamageEvent @ 0x806888 | CWeapon
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: InflictDamage @ 0x322d80 | CVehicle
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * CALLEE: AddBlood @ 0x319970 | Fx_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: StartShake_Distance @ 0x32d880 | CPad
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CWeapon * | CWeapon
 * TYPE: int | int
 * TYPE: CColPoint * | CColPoint
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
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
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: long | long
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
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Weapon.cpp:1519
   DWARF DIE: 132b8a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoBulletImpact(CWeapon * this, CEntity * pEntity, CEntity *
   pHitEntity, CVector * pShotOrigin, CVector * pShotTarget, CColPoint * pColPoint, int
   nIncrementalHit) */

void __thiscall
CWeapon::DoBulletImpact
          (CWeapon *this,CEntity *pEntity,CEntity *pHitEntity,CVector *pShotOrigin,
          CVector *pShotTarget,CColPoint *pColPoint,int nIncrementalHit)

{
  CPed *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  CEntity *pCVar5;
  int8 nSkillLevel;
  bool bVar6;
  bool bVar7;
  bool8 bVar8;
  bool8 bVar9;
  uint uVar10;
  int32 iVar11;
  CWeaponInfo *pCVar12;
  CPad *this_00;
  CPlayerPed *pCVar13;
  eWeaponType eVar14;
  CEntityInfo CVar15;
  ulong uVar16;
  _func_int **pp_Var17;
  CFlags CVar18;
  CMatrix *pCVar19;
  int iVar20;
  long lVar21;
  int WeaponDamage;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset;
  CVector vecOffset_00;
  undefined1[4] local_b8 [4];
  float fStack_b4;
  float fStack_b0;
  CVector2D local_88;
  RwV3d local_80;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CVector Temp@[???] */
  pCVar12 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  if (pEntity == (CEntity *)0x0) {
LAB_00805d4c:
    pCVar5 = (CEntity *)0x0;
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    CVar15 = pEntity->m_info;
    if (((byte)CVar15 & 7) == 3) {
      eVar14 = this->m_eWeaponType;
      nSkillLevel = CPed::GetWeaponSkill((CPed *)pEntity);
      pCVar12 = CWeaponInfo::GetWeaponInfo(eVar14,nSkillLevel);
      CVar15 = pEntity->m_info;
    }
    if ((((byte)CVar15 & 7) != 3) || (bVar6 = CPed::IsPlayer((CPed *)pEntity), !bVar6))
    goto LAB_00805d4c;
    CCrime::ReportCrime(CRIME_POSSESSION_GUN,pHitEntity,(CPed *)pEntity);
    pCVar5 = pEntity;
  }
  if (pHitEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector VecTarget@[???] */
    CBulletTraces::AddTrace(pShotOrigin,pShotTarget,this->m_eWeaponType,pEntity);
    goto joined_r0x00806668;
  }
  if (nIncrementalHit == 0) {
    local_80.z = (pShotOrigin->super_RwV3d).z;
    local_80.x = (pShotOrigin->super_RwV3d).x;
    local_80.y = (pShotOrigin->super_RwV3d).y;
  }
  else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar31 = (pShotOrigin->super_RwV3d).x;
    fVar32 = (pShotOrigin->super_RwV3d).y;
    fVar30 = (pShotOrigin->super_RwV3d).z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_80.z = fVar30 + ((pColPoint->m_vecPosition).super_RwV3d.z - fVar30) * 0.4;
    local_80.y = fVar32 + ((pColPoint->m_vecPosition).super_RwV3d.y - fVar32) * 0.4;
    local_80.x = fVar31 + ((pColPoint->m_vecPosition).super_RwV3d.x - fVar31) * 0.4;
  }
  CBulletTraces::AddTrace
            ((CVector *)&local_80,&pColPoint->m_vecPosition,this->m_eWeaponType,pEntity);
  if (((pHitEntity != pEntity) && (pCVar5 != (CEntity *)0x0)) || ((byte)pEntity->m_info < 8)) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((byte)(((byte)pHitEntity->m_info & 7) - 2) < 3) {
      fVar31 = CStats::GetStatValue(0x80);
      fVar32 = CStats::GetStatValue(0x7e);
      if (fVar31 <= fVar32) {
        CStats::IncrementStat(0x80,1.0);
      }
    }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: bool8 bValidShot@[???]
                       Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((this->m_eWeaponType - WEAPONTYPE_PISTOL < 0xb) && (((byte)pEntity->m_info & 7) == 3)) {
                    /* Begin: lexical_block_8_1 - Disjoint
                       Unresolved local var: CEntity * pTestEntityHealth@[???]
                       Unresolved local var: CPed * pPed@[???] */
      pCVar1 = (CPed *)pHitEntity;
      if ((CPed *)pEntity[0x17].m_pLastRenderedLink != (CPed *)0x0) {
        pCVar1 = (CPed *)pEntity[0x17].m_pLastRenderedLink;
      }
      CVar15 = (pCVar1->super_CPhysical).super_CEntity.m_info;
      bVar4 = (byte)CVar15 & 7;
      if (bVar4 == 2) {
        if ((*(byte *)((long)&(pCVar1->m_storedCollPoly).V2.super_RwV3d.z + 2) >> 5 & 1) == 0) {
          bVar6 = false;
        }
        else {
          bVar6 = ((pCVar1->super_CPhysical).m_nPhysicalFlags.field_0x2 & 4) == 0 &&
                  (0.0 < (pCVar1->m_extractedVelocity).x && ((byte)CVar15 & 0xf8) != 0x28);
        }
        bVar4 = (pColPoint->m_dataB).m_nPieceType;
        if (bVar4 - 0xd < 4) {
          uVar10 = (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2d]
                   )(pCVar1,(ulong)bVar4,1);
          CVar15 = (pCVar1->super_CPhysical).super_CEntity.m_info;
          if ((uVar10 & 1) == 0) {
            bVar6 = false;
          }
        }
      }
      else {
        if (bVar4 == 4) {
          if (((0.0 < *(float *)&(pCVar1->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                                 m_pPhysicalEntity) &&
              ((char)(pCVar1->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.m_BankSlotID !=
               '\0')) &&
             (0.5 <= *(float *)(*(long *)&(pCVar1->m_PedAudioEntity).super_CAEAudioEntity.
                                          ScratchSound.m_ClientVariable + 0x18))) goto LAB_00805ec4;
        }
        else if ((bVar4 == 3) && (0.0 < pCVar1->m_nHealth)) {
LAB_00805ec4:
          bVar6 = true;
          goto LAB_00805f28;
        }
        bVar6 = false;
      }
LAB_00805f28:
      if (((byte)CVar15 & 7) == 3) {
        bVar7 = CPedGroups::AreInSameGroup(pCVar1,(CPed *)pEntity);
        if ((bVar6) && (!bVar7)) {
LAB_00805f58:
          CStats::UpdateStatsWhenWeaponHit(this->m_eWeaponType);
        }
      }
      else if (bVar6) goto LAB_00805f58;
    }
  }
  if (((byte)pHitEntity->m_info & 7) == 3) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CPed * pThisPed@[???]
                       Unresolved local var: bool8 damageEventAccepted@[???]
                       Unresolved local var: CPed * pHitPed@[???]
                       Begin: inline bool GetIsTypePed(CEntity * this) */
    pCVar1 = (CPed *)pEntity;
    if (((byte)pEntity->m_info & 7) != 3) {
      pCVar1 = (CPed *)0x0;
    }
    if (((pCVar1 == (CPed *)0x0) ||
        (pCVar1->m_nPedType != *(uint *)&pHitEntity[0x13].super_CPlaceable._vptr_CPlaceable)) ||
       ((pCVar1->m_nPedType & 0xfffffffeU) == 4)) {
      if (pCVar1 == (CPed *)pHitEntity) {
        return;
      }
    }
    else {
      bVar6 = CPed::IsPlayer(pCVar1);
      if (pCVar1 == (CPed *)pHitEntity) {
        return;
      }
      if (!bVar6) {
        return;
      }
    }
    if (nIncrementalHit < 1) {
                    /* Begin: lexical_block_10_3
                       Unresolved local var: CVector vBulletPath@[???]
                       Unresolved local var: float fDotP@[???]
                       Unresolved local var: CVector vecTarget@[???]
                       Unresolved local var: CVector2D vec2DPedDist@[???]
                       Unresolved local var: Int32 DamageDone@[???]
                       Unresolved local var: int32 dir@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_b8 = (undefined1  [4])((pShotTarget->super_RwV3d).x - (pShotOrigin->super_RwV3d).x);
      fStack_b4 = (pShotTarget->super_RwV3d).y - (pShotOrigin->super_RwV3d).y;
      fStack_b0 = (pShotTarget->super_RwV3d).z - (pShotOrigin->super_RwV3d).z;
      CVector::Normalise((CVector *)local_b8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar24 = (pColPoint->m_vecNormal).super_RwV3d.y;
      uVar26 = (pColPoint->m_vecNormal).super_RwV3d.z;
      fVar31 = fStack_b4 * (float)uVar24 + (pColPoint->m_vecNormal).super_RwV3d.x * (float)local_b8
               + fStack_b0 * (float)uVar26;
      if (fVar31 < 0.0) {
                    /* Begin: lexical_block_10_3_2
                       Unresolved local var: float fAngleOfIncidence@[???] */
                    /* Begin: inline float ASin(float f) */
        fVar31 = asinf(-fVar31);
        CAudioEngine::ReportBulletHit
                  (&AudioEngine,pHitEntity,(pColPoint->m_dataB).m_nSurfaceType,
                   &pColPoint->m_vecPosition,(fVar31 * 180.0) / 3.1415927);
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar19 = (pHitEntity->super_CPlaceable).m_pMat;
      pCVar3 = &(pHitEntity->super_CPlaceable).m_transform;
      pCVar2 = pCVar3;
      if (pCVar19 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar19->tx;
      }
      local_88.x = (pShotOrigin->super_RwV3d).x - (pCVar2->m_translate).super_RwV3d.x;
      local_88.y = (pShotOrigin->super_RwV3d).y - (pCVar2->m_translate).super_RwV3d.y;
      iVar11 = CPed::GetLocalDirection((CPed *)pHitEntity,&local_88);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      iVar20 = 1;
      if (nIncrementalHit < 0) {
        iVar20 = -nIncrementalHit;
      }
      iVar20 = iVar20 * pCVar12->m_nDamage;
      WeaponDamage = iVar20;
      if ((((byte)pEntity->m_info & 7) == 3) && (bVar6 = CPed::IsPlayer((CPed *)pEntity), bVar6)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar19 = (pHitEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar22 = (pShotOrigin->super_RwV3d).y;
        uVar23 = (pShotOrigin->super_RwV3d).z;
        if (pCVar19 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar19->tx;
        }
        uVar28 = (pCVar3->m_translate).super_RwV3d.y;
        uVar29 = (pCVar3->m_translate).super_RwV3d.z;
        fVar31 = (pCVar3->m_translate).super_RwV3d.x - (pShotOrigin->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        if (((SQRT(((float)uVar28 - (float)uVar22) * ((float)uVar28 - (float)uVar22) +
                   fVar31 * fVar31 +
                   ((float)uVar29 - (float)uVar23) * ((float)uVar29 - (float)uVar23)) < 1.0) &&
            ((*(byte *)((long)&pHitEntity[0xe].m_nScanCode + 1) >> 4 & 1) == 0)) &&
           (WeaponDamage = 0x96,
           this->m_eWeaponType == WEAPONTYPE_SHOTGUN ||
           this->m_eWeaponType == WEAPONTYPE_SPAS12_SHOTGUN)) {
          WeaponDamage = iVar20;
        }
      }
      bVar8 = GenerateDamageEvent((CPed *)pHitEntity,pEntity,this->m_eWeaponType,WeaponDamage,
                                  (uint)(pColPoint->m_dataB).m_nPieceType,iVar11);
    }
    else {
      bVar8 = '\x01';
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((((byte)pEntity->m_info & 7) == 3) && (bVar6 = CPed::IsPlayer((CPed *)pEntity), bVar6)) {
      CCrime::ReportCrime(CRIME_SHOOT_PED,pHitEntity,(CPed *)pEntity);
    }
    bVar9 = CLocalisation::Blood();
    if ((bVar8 != '\0') && (bVar9 != '\0')) {
                    /* Begin: lexical_block_10_5 - Disjoint
                       Unresolved local var: uint8 magBlood@[???] */
      iVar11 = 4;
      if (nIncrementalHit == 0) {
        iVar11 = 8;
      }
      if ((pColPoint->m_dataB).m_nPieceType == '\t') {
        if (0.0 <= *(float *)&pHitEntity[0x11].field_0x4c) {
          iVar11 = 0x10;
        }
        else {
          iVar11 = 0x20;
        }
      }
      Fx_c::AddBlood(&g_fx,&pColPoint->m_vecPosition,&pColPoint->m_vecNormal,iVar11,
                     pHitEntity[4].super_CPlaceable.m_transform.m_translate.super_RwV3d.x);
    }
    goto joined_r0x00806668;
  }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: uint8 nNumParticles@[???] */
  CGlass::WasGlassHitByBullet(pHitEntity,(CVector)(pColPoint->m_vecPosition).super_RwV3d);
  bVar4 = (byte)pHitEntity->m_info & 7;
  iVar11 = 2;
  if (nIncrementalHit == 0) {
    iVar11 = 8;
  }
  if (bVar4 == 1) {
    bVar6 = CCamera::IsSphereVisible(&TheCamera,&pColPoint->m_vecPosition,1.0);
    if (bVar6) {
                    /* Begin: lexical_block_11_6
                       Unresolved local var: float lightMult@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
      bVar4 = (pColPoint->m_dataB).m_lighting;
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
      fVar31 = ((float)(bVar4 & 0xf) * 0.5) / 15.0;
      Fx_c::AddBulletImpact
                (&g_fx,&pColPoint->m_vecPosition,&pColPoint->m_vecNormal,
                 (uint)(pColPoint->m_dataB).m_nSurfaceType,iVar11,
                 (fVar31 - fVar31 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                 (((float)(bVar4 >> 4) * 0.5) / 15.0) * CCustomBuildingDNPipeline::m_fDNBalanceParam
                );
    }
    if ((pCVar5 != (CEntity *)0x0) &&
       (pp_Var17 = pCVar5[0xe].super_CPlaceable._vptr_CPlaceable, pp_Var17 != (_func_int **)0x0)) {
      *(int *)(pp_Var17 + 0x18) = (int)pHitEntity->m_nModelIndex;
    }
  }
  else if (bVar4 == 4) {
                    /* Begin: lexical_block_11_9 - Disjoint
                       Unresolved local var: CObject * pObj@[???] */
    bVar6 = CCamera::IsSphereVisible(&TheCamera,&pColPoint->m_vecPosition,1.0);
    if (bVar6) {
                    /* Begin: lexical_block_11_9_0
                       Unresolved local var: float lightMult@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
      bVar4 = (pColPoint->m_dataB).m_lighting;
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
      fVar31 = ((float)(bVar4 & 0xf) * 0.5) / 15.0;
      Fx_c::AddBulletImpact
                (&g_fx,&pColPoint->m_vecPosition,&pColPoint->m_vecNormal,
                 (uint)(pColPoint->m_dataB).m_nSurfaceType,iVar11,
                 (fVar31 - fVar31 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                 (((float)(bVar4 >> 4) * 0.5) / 15.0) * CCustomBuildingDNPipeline::m_fDNBalanceParam
                );
    }
    if (*(byte *)&pHitEntity[4].m_nFlags < 200) {
      if (((*(byte *)((long)&pHitEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) == 0) &&
         (lVar21 = *(long *)((long)&pHitEntity[4].m_pLastRenderedLink + 4),
         *(float *)(lVar21 + 0x18) < 99.9)) {
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
        CVar18 = pHitEntity->m_nFlags;
        if ((((ulong)CVar18 & 0x40004) != 0) && (*(float *)(lVar21 + 0x14) <= 0.0)) {
          (*(pHitEntity->super_CPlaceable)._vptr_CPlaceable[5])(pHitEntity,0);
          CPhysical::AddToMovingList((CPhysical *)pHitEntity);
          CVar18 = pHitEntity->m_nFlags;
        }
        if (((ulong)CVar18 & 0x40004) == 0) {
                    /* Begin: lexical_block_11_9_5
                       Unresolved local var: float fShootForce@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar19 = (pHitEntity->super_CPlaceable).m_pMat;
          fVar31 = -2.0;
          if (((ulong)pHitEntity[1].super_CPlaceable._vptr_CPlaceable & 0xa000000000) != 0) {
            fVar31 = -0.2;
          }
          fVar32 = fVar31 * 0.2;
          if (nIncrementalHit == 0) {
            fVar32 = fVar31;
          }
          pCVar3 = &(pHitEntity->super_CPlaceable).m_transform;
          if (pCVar19 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar19->tx;
          }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          vecForce.super_RwV3d.x = (pColPoint->m_vecNormal).super_RwV3d.x * fVar32;
          vecForce.super_RwV3d.y = (pColPoint->m_vecNormal).super_RwV3d.y * fVar32;
          vecForce.super_RwV3d.z = (pColPoint->m_vecNormal).super_RwV3d.z * fVar32;
          vecOffset.super_RwV3d.x =
               (pColPoint->m_vecPosition).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
          vecOffset.super_RwV3d.y =
               (pColPoint->m_vecPosition).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
          vecOffset.super_RwV3d.z =
               (pColPoint->m_vecPosition).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
          CPhysical::ApplyForce((CPhysical *)pHitEntity,vecForce,vecOffset,true);
        }
      }
LAB_00806638:
      eVar14 = this->m_eWeaponType;
      fVar31 = 50.0;
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
    }
    else {
      lVar21 = *(long *)((long)&pHitEntity[4].m_pLastRenderedLink + 4);
      iVar20 = *(int *)(lVar21 + 0x4c);
      if (iVar20 == 2) {
        eVar14 = this->m_eWeaponType;
        fVar31 = *(float *)(lVar21 + 0x38) * 151.0;
      }
      else {
        if (iVar20 != 1) goto LAB_00806638;
        eVar14 = this->m_eWeaponType;
        fVar31 = 151.0;
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
      }
    }
    CObject::ObjectDamage
              ((CObject *)pHitEntity,fVar31,&pColPoint->m_vecPosition,&pColPoint->m_vecNormal,
               pEntity,eVar14);
  }
  else if (bVar4 == 2) {
    bVar4 = (pColPoint->m_dataB).m_nPieceType;
    if (bVar4 - 0xd < 4) {
      (*(pHitEntity->super_CPlaceable)._vptr_CPlaceable[0x2d])(pHitEntity,(ulong)bVar4,1);
      Fx_c::AddTyreBurst(&g_fx,&pColPoint->m_vecPosition,&pColPoint->m_vecNormal);
                    /* Begin: inline int32 GetType(CEntity * this) */
      if ((pEntity != (CEntity *)0x0) && (((byte)pEntity->m_info & 7) == 3)) {
                    /* Begin: lexical_block_11_4
                       Unresolved local var: CVehicle * pVeh@[???] */
        if (pHitEntity[0xf].super_CPlaceable._vptr_CPlaceable != (_func_int **)0x0) {
                    /* Begin: lexical_block_11_4_0
                       Unresolved local var: CEventVehicleDamageWeapon event@[???] */
                    /* Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
          CEventVehicleDamage::CEventVehicleDamage
                    ((CEventVehicleDamage *)local_b8,(CVehicle *)pHitEntity,pEntity,
                     this->m_eWeaponType);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_b8 = (undefined1  [4])0x934368;
          fStack_b4 = 0.0;
          CEventGroup::Add((CEventGroup *)
                           (pHitEntity[0xf].super_CPlaceable._vptr_CPlaceable[0xa7] + 200),
                           (CEvent *)local_b8,false);
          CEventVehicleDamage::~CEventVehicleDamage((CEventVehicleDamage *)local_b8);
        }
                    /* Begin: lexical_block_11_4_1
                       Unresolved local var: int loop@[???] */
        uVar16 = (ulong)(byte)pHitEntity[0xf].field_0x4c;
        if (pHitEntity[0xf].field_0x4c != 0) {
          lVar21 = 0;
          do {
            if (*(long *)(&pHitEntity[0xf].super_CPlaceable.m_transform.m_translate.super_RwV3d.x +
                         lVar21 * 2) != 0) {
                    /* Begin: lexical_block_11_4_1_0
                       Unresolved local var: CEventVehicleDamageWeapon event@[???] */
                    /* Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
              CEventVehicleDamage::CEventVehicleDamage
                        ((CEventVehicleDamage *)local_b8,(CVehicle *)pHitEntity,pEntity,
                         this->m_eWeaponType);
              local_b8 = (undefined1  [4])0x934368;
              fStack_b4 = 0.0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add((CEventGroup *)
                               (*(long *)(*(long *)(&pHitEntity[0xf].super_CPlaceable.m_transform.
                                                     m_translate.super_RwV3d.x + lVar21 * 2) + 0x538
                                         ) + 200),(CEvent *)local_b8,false);
              CEventVehicleDamage::~CEventVehicleDamage((CEventVehicleDamage *)local_b8);
              uVar16 = (ulong)(byte)pHitEntity[0xf].field_0x4c;
            }
            lVar21 = lVar21 + 1;
          } while (lVar21 < (long)uVar16);
        }
      }
    }
    else {
                    /* Begin: lexical_block_11_5 - Disjoint
                       Unresolved local var: float fDamage@[???]
                       Unresolved local var: float fShootForce@[???] */
      fVar32 = (float)(int)pCVar12->m_nDamage;
      fVar31 = fVar32;
      if ((pCVar5 != (CEntity *)0x0) &&
         (fVar31 = fVar32 + fVar32, TheCamera.Cams[TheCamera.ActiveCam].Mode != 0x31)) {
        fVar31 = fVar32;
      }
      CVehicle::InflictDamage
                ((CVehicle *)pHitEntity,pEntity,this->m_eWeaponType,fVar31,
                 (CVector)(pColPoint->m_vecPosition).super_RwV3d);
      bVar6 = CCamera::IsSphereVisible(&TheCamera,&pColPoint->m_vecPosition,1.0);
      if (bVar6) {
                    /* Begin: lexical_block_11_5_0
                       Unresolved local var: float lightMult@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
        bVar4 = (pColPoint->m_dataB).m_lighting;
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
        fVar31 = ((float)(bVar4 & 0xf) * 0.5) / 15.0;
        Fx_c::AddBulletImpact
                  (&g_fx,&pColPoint->m_vecPosition,&pColPoint->m_vecNormal,
                   (uint)(pColPoint->m_dataB).m_nSurfaceType,iVar11,
                   (fVar31 - fVar31 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                   (((float)(bVar4 >> 4) * 0.5) / 15.0) *
                   CCustomBuildingDNPipeline::m_fDNBalanceParam);
      }
      fVar31 = -10.0;
      switch(this->m_eWeaponType) {
      case WEAPONTYPE_DESERT_EAGLE:
      case WEAPONTYPE_MINIGUN:
        fVar31 = -20.0;
        break;
      case WEAPONTYPE_SHOTGUN:
      case WEAPONTYPE_SPAS12_SHOTGUN:
        fVar31 = -4.0;
      }
                    /* Begin: inline EProcessingLevel GetProcLevel(CLoadMonitor * this) */
      if ((int)g_LoadMonitor.m_eProcLevel < 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar19 = (pHitEntity->super_CPlaceable).m_pMat;
        pCVar3 = &(pHitEntity->super_CPlaceable).m_transform;
        if (pCVar19 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar19->tx;
        }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar32 = (float)NEON_fminnm(*(float *)&pHitEntity[1].m_pLod / 1000.0,0x3f800000);
        fVar31 = fVar31 * fVar32;
        vecForce_00.super_RwV3d.x = (pColPoint->m_vecNormal).super_RwV3d.x * fVar31;
        vecForce_00.super_RwV3d.y = (pColPoint->m_vecNormal).super_RwV3d.y * fVar31;
        vecForce_00.super_RwV3d.z = (pColPoint->m_vecNormal).super_RwV3d.z * fVar31;
        vecOffset_00.super_RwV3d.x =
             (pColPoint->m_vecPosition).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
        vecOffset_00.super_RwV3d.y =
             (pColPoint->m_vecPosition).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
        vecOffset_00.super_RwV3d.z =
             (pColPoint->m_vecPosition).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
        CPhysical::ApplyForce((CPhysical *)pHitEntity,vecForce_00,vecOffset_00,true);
      }
    }
  }
  if (nIncrementalHit < 1) {
                    /* Begin: lexical_block_11_10
                       Unresolved local var: CVector vBulletPath@[???]
                       Unresolved local var: float fDotP@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_b8 = (undefined1  [4])((pShotTarget->super_RwV3d).x - (pShotOrigin->super_RwV3d).x);
    fStack_b4 = (pShotTarget->super_RwV3d).y - (pShotOrigin->super_RwV3d).y;
    fStack_b0 = (pShotTarget->super_RwV3d).z - (pShotOrigin->super_RwV3d).z;
    CVector::Normalise((CVector *)local_b8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar25 = (pColPoint->m_vecNormal).super_RwV3d.y;
    uVar27 = (pColPoint->m_vecNormal).super_RwV3d.z;
    fVar31 = fStack_b4 * (float)uVar25 + (pColPoint->m_vecNormal).super_RwV3d.x * (float)local_b8 +
             fStack_b0 * (float)uVar27;
    if (fVar31 < 0.0) {
                    /* Begin: lexical_block_11_10_2
                       Unresolved local var: float fAngleOfIncidence@[???] */
                    /* Begin: inline float ASin(float f) */
      fVar31 = asinf(-fVar31);
      CAudioEngine::ReportBulletHit
                (&AudioEngine,pHitEntity,(pColPoint->m_dataB).m_nSurfaceType,
                 &pColPoint->m_vecPosition,(fVar31 * 180.0) / 3.1415927);
    }
  }
joined_r0x00806668:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: lexical_block_13
                       Unresolved local var: CPed * pPed@[???] */
  if (((pEntity != (CEntity *)0x0) && (((byte)pEntity->m_info & 7) == 3)) &&
     (uVar10 = *(uint *)&pEntity[0x13].super_CPlaceable._vptr_CPlaceable, uVar10 < 2)) {
    this_00 = CPad::GetPad(uVar10);
    pCVar13 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar13->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar13->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar31 = (pCVar3->m_translate).super_RwV3d.x;
    pCVar13 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar13->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar13->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar32 = (pCVar3->m_translate).super_RwV3d.y;
    pCVar13 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar13->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar13->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar19->tx;
    }
    CPad::StartShake_Distance(this_00,0xf0,0x80,fVar31,fVar32,(pCVar3->m_translate).super_RwV3d.z);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x805ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 1 | `0x805ca4` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x805cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 3 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x805cc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x805cc4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x805cc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x805cc4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x805ccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x805ccc` | **CBRANCH** | `` | `(ram, 0x805d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x805cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x805cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x805cd4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001733, 1), (const, 0x7, 1)` | Bitwise AND |
| 18 | `0x805cd4` | **CAST** | `(unique, 0x10001733, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x805cd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 20 | `0x805cdc` | **CBRANCH** | `` | `(ram, 0x805d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x805ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 22 | `0x805ce0` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x805ce8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10001734, 8)` | Direct function call |
| 24 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x805ce8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x805ce8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x805ce8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x805ce8` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x805ce8` | **CAST** | `(unique, 0x10001734, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x805cf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 36 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x805cf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x805cf4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x805cf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x805cf4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x805cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x805cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x805d00` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x805d00` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x805d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x805d00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000173c, 1), (const, 0x7, 1)` | Bitwise AND |
| 58 | `0x805d00` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x805d00` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x805d00` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x805d00` | **CAST** | `(unique, 0x1000173c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x805d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 63 | `0x805d08` | **CBRANCH** | `` | `(ram, 0x805d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x805d10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000173d, 8)` | Direct function call |
| 65 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x805d10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x805d10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x805d10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x805d10` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x805d10` | **CAST** | `(unique, 0x1000173d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 76 | `0x805d14` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 77 | `0x805d14` | **CBRANCH** | `` | `(ram, 0x805d4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x805d24` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique, ...` | Direct function call |
| 79 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x805d24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x805d24` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x805d24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x805d24` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x805d24` | **CAST** | `(unique, 0x10001745, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 90 | `0x805d2c` | **COPY** | `(unique, 0x1000172b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 91 | `0x805d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 92 | `0x805d30` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x805d40` | **CALL** | `` | `(ram, 0x32ba00, 8), (register, 0x4018, 8), (register, 0x4020, 8), (un...` | Direct function call |
| 94 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001563, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10001567, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000156b, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000156f, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001573, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001577, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x805d40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000157f, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x805d40` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001583, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x805d40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001587, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x805d40` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(unique, 0x10001588, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x805d4c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x805d4c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x805d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x805d4c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x805d4c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x805d4c` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x805d50` | **INT_EQUAL** | `(unique, 0x1000155a, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x805d50` | **CBRANCH** | `` | `(ram, 0x805d30, 1), (unique, 0x1000155a, 1)` | Conditional branch based on boolean condition |
| 118 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001552, 8)` | `(unique, 0x10001723, 8), (unique, 0x1000172b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x1000155b, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001563, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001567, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x1000156b, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x1000156f, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001573, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001577, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x1000157f, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001583, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001587, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x805d50` | **MULTIEQUAL** | `(unique, 0x10001588, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x805d50` | **COPY** | `(unique, 0x10001723, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 131 | `0x805d54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x805d54` | **CBRANCH** | `` | `(ram, 0x805d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x805d58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000149e, 8)` | Load value from memory address |
| 134 | `0x805d58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x805d58` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x805d58` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x805d58` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x805d58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x805d58` | **PTRSUB** | `(unique, 0x10001380, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x805d58` | **PTRSUB** | `(unique, 0x1000149e, 8)` | `(unique, 0x10001380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x805d5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001388, 8)` | Load value from memory address |
| 142 | `0x805d5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 143 | `0x805d5c` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x805d5c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x805d5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000533, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x805d5c` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x805d60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x805d60` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x805d60` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x805d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x805d64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x805d64` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x805d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000573, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x805d70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 155 | `0x805d74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 156 | `0x805d78` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 157 | `0x805d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 158 | `0x805d7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x805d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 160 | `0x805d80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x805d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 162 | `0x805d84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x805d88` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 164 | `0x805d88` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 165 | `0x805d88` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 166 | `0x805d90` | **BRANCH** | `` | `(ram, 0x805da4, 1)` | Unconditional jump to target address |
| 167 | `0x805d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x805d94` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x805d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x805d9c` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x805d9c` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x1000158d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x805d9c` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x805d9c` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(unique, 0x1000159d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x805d9c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 175 | `0x805d9c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001595, 8)` | Load value from memory address |
| 176 | `0x805d9c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100015a5, 8)` | Load value from memory address |
| 177 | `0x805da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 178 | `0x805da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x805da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x805da4` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x805da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x805db4` | **CALL** | `` | `(ram, 0x32ba00, 8), (unique, 0x1000174d, 8), (unique, 0x10001755, 8),...` | Direct function call |
| 183 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001563, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10001567, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000156b, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000156f, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001573, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x805db4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x805db4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001583, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x805db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001587, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x805db4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(unique, 0x10001588, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x805db4` | **CAST** | `(unique, 0x1000174d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 194 | `0x805db4` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x805db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 196 | `0x805dbc` | **CBRANCH** | `` | `(ram, 0x805dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x805dc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10001552, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x805dc0` | **CBRANCH** | `` | `(ram, 0x805dd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x805dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x805dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x805dc8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000175d, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 202 | `0x805dc8` | **CAST** | `(unique, 0x1000175d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 203 | `0x805dcc` | **CBRANCH** | `` | `(ram, 0x805e78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 204 | `0x805dd4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 205 | `0x805dd4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x805dd8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000175e, 1), (const, 0x7, 1)` | Bitwise AND |
| 207 | `0x805dd8` | **CAST** | `(unique, 0x1000175e, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 208 | `0x805ddc` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 209 | `0x805de8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000175f, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 210 | `0x805de8` | **CBRANCH** | `` | `(ram, 0x805e14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x805de8` | **CAST** | `(unique, 0x1000175f, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 212 | `0x805df0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x80, 2)` | Direct function call |
| 213 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x805df0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x805df0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x805df0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x805df0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x805dfc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x7e, 2)` | Direct function call |
| 224 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x805dfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x805dfc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x805dfc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x805dfc` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x805e04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 235 | `0x805e04` | **CBRANCH** | `` | `(ram, 0x805e14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 236 | `0x805e10` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x80, 2), (const, 0x3f800000, 4)` | Direct function call |
| 237 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x805e10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x805e10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x805e10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x805e10` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x805e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 248 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x805e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x805e14` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x805e14` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x805e14` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x805e14` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x805e18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer subtraction |
| 260 | `0x805e20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 261 | `0x805e20` | **CBRANCH** | `` | `(ram, 0x805f64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x805e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x805e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x805e28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001760, 1), (const, 0x7, 1)` | Bitwise AND |
| 265 | `0x805e28` | **CAST** | `(unique, 0x10001760, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 266 | `0x805e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 267 | `0x805e30` | **CBRANCH** | `` | `(ram, 0x805f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x805e38` | **LOAD** | `(unique, 0x10001761, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x805e38` | **PTRADD** | `(unique, 0x100005db, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x805e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005db, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x805e38` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001761, 8)` | Type cast without changing bit representation |
| 272 | `0x805e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 273 | `0x805e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x805e40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016a7, 8), (unique, 0x100016af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x805e40` | **COPY** | `(unique, 0x100016a7, 8)` | `(unique, 0x10001769, 8)` | Direct copy/assignment of a value |
| 276 | `0x805e40` | **COPY** | `(unique, 0x100016af, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 277 | `0x805e40` | **CAST** | `(unique, 0x10001769, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 278 | `0x805e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 279 | `0x805e44` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x805e44` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x805e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x805e4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001771, 1), (const, 0x7, 1)` | Bitwise AND |
| 283 | `0x805e4c` | **CAST** | `(unique, 0x10001771, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 284 | `0x805e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 285 | `0x805e54` | **CBRANCH** | `` | `(ram, 0x805e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x805e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 287 | `0x805e5c` | **CBRANCH** | `` | `(ram, 0x805e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x805e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 289 | `0x805e64` | **CBRANCH** | `` | `(ram, 0x805ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x805e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x805e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x805e70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 293 | `0x805e70` | **CBRANCH** | `` | `(ram, 0x805ebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x805e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x805e80` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x3b500, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x805e80` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x1000061b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x805e80` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x805e80` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000063b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x805e80` | **INT_ADD** | `(unique, 0x1000177a, 8)` | `(unique, 0x10001772, 8), (const, 0x2, 8)` | Integer addition |
| 300 | `0x805e80` | **CAST** | `(unique, 0x10001772, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 301 | `0x805e80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000177a, 8)` | Type cast without changing bit representation |
| 302 | `0x805e84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000399, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 303 | `0x805e84` | **CBRANCH** | `` | `(ram, 0x805ecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x805e84` | **INT_RIGHT** | `(unique, 0x10000398, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 305 | `0x805e84` | **INT_AND** | `(unique, 0x10000399, 1)` | `(unique, 0x10000398, 1), (const, 0x1, 1)` | Bitwise AND |
| 306 | `0x805e88` | **COPY** | `(unique, 0x1000042a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x805e8c` | **BRANCH** | `` | `(ram, 0x805ef8, 1)` | Unconditional jump to target address |
| 308 | `0x805e90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001783, 8)` | Load value from memory address |
| 309 | `0x805e90` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x3b500, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x805e90` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x805e90` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x1000066b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x805e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x805e90` | **CAST** | `(unique, 0x10001783, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 314 | `0x805e98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 315 | `0x805e98` | **CBRANCH** | `` | `(ram, 0x805ebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x805e9c` | **LOAD** | `(unique, 0x100015ad, 2)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 317 | `0x805e9c` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x3b500, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x805e9c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x805e9c` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x805e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x805e9c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100015ad, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x805ea0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 323 | `0x805ea0` | **CBRANCH** | `` | `(ram, 0x805ebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 324 | `0x805ea4` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x3b500, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x805ea4` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x805ea4` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x805ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x805ea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000178b, 8)` | Load value from memory address |
| 329 | `0x805ea8` | **CAST** | `(unique, 0x1000178b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 330 | `0x805eb0` | **INT_ADD** | `(unique, 0x10001793, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 331 | `0x805eb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x805eb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001793, 8)` | Type cast without changing bit representation |
| 333 | `0x805eb4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 334 | `0x805eb8` | **CBRANCH** | `` | `(ram, 0x805ec4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x805ebc` | **COPY** | `(unique, 0x1000042b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 336 | `0x805ec0` | **BRANCH** | `` | `(ram, 0x805f28, 1)` | Unconditional jump to target address |
| 337 | `0x805ec4` | **COPY** | `(unique, 0x1000042c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 338 | `0x805ec8` | **BRANCH** | `` | `(ram, 0x805f28, 1)` | Unconditional jump to target address |
| 339 | `0x805ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000703, 8)` | Load value from memory address |
| 340 | `0x805ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x805ecc` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x805ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x805ed0` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x805ed0` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000070b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x805ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x805ed4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001782, 1), (const, 0xf8, 1)` | Bitwise AND |
| 347 | `0x805ed4` | **CAST** | `(unique, 0x10001782, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 348 | `0x805ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 349 | `0x805ee4` | **FLOAT_LESS** | `(unique, 0x100003e7, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 350 | `0x805ee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000039e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 351 | `0x805ee8` | **INT_AND** | `(unique, 0x1000039e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 352 | `0x805eec` | **BOOL_AND** | `(unique, 0x1000039f, 1)` | `(unique, 0x100003e7, 1), (register, 0x108, 1)` | Boolean AND |
| 353 | `0x805ef4` | **BOOL_AND** | `(unique, 0x100003a0, 1)` | `(register, 0x108, 1), (unique, 0x1000039f, 1)` | Boolean AND |
| 354 | `0x805ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x805ef8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x805ef8` | **MULTIEQUAL** | `(unique, 0x10000428, 1)` | `(unique, 0x1000042a, 1), (unique, 0x100003a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x805ef8` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x805ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000733, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x805efc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xd, 4)` | Integer subtraction |
| 360 | `0x805efc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 361 | `0x805f04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 362 | `0x805f04` | **CBRANCH** | `` | `(ram, 0x805f28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 363 | `0x805f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001539, 8)` | Load value from memory address |
| 364 | `0x805f08` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x805f08` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x805f08` | **PTRSUB** | `(unique, 0x100014a6, 8)` | `(unique, 0x10001390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x805f08` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(unique, 0x100014a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x805f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x805f14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x805f18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 371 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x805f18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x805f18` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x805f18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x805f18` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x805f1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x805f1c` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x805f1c` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x805f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000763, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x805f20` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 386 | `0x805f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 387 | `0x805f24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x805f24` | **COPY** | `(unique, 0x10000427, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x805f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x805f28` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x805f28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000179b, 1), (const, 0x7, 1)` | Bitwise AND |
| 398 | `0x805f28` | **MULTIEQUAL** | `(unique, 0x10000423, 1)` | `(unique, 0x1000042c, 1), (unique, 0x1000042b, 1), (unique, 0x10000428...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x805f28` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x805f28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x805f28` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x805f28` | **CAST** | `(unique, 0x1000179b, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 403 | `0x805f2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 404 | `0x805f30` | **CBRANCH** | `` | `(ram, 0x805f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x805f3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x3b500, 8), (unique, 0x1000179c, 8)` | Direct function call |
| 406 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x805f3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x805f3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x805f3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x805f3c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x805f3c` | **CAST** | `(unique, 0x1000179c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 417 | `0x805f40` | **CBRANCH** | `` | `(ram, 0x8066fc, 1), (unique, 0x10000423, 1)` | Conditional branch based on boolean condition |
| 418 | `0x805f48` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 419 | `0x805f48` | **CBRANCH** | `` | `(ram, 0x805f58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x805f54` | **CBRANCH** | `` | `(ram, 0x805f60, 1), (unique, 0x10000423, 1)` | Conditional branch based on boolean condition |
| 421 | `0x805f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 422 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x805f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x805f58` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x805f58` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x805f58` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x805f58` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x805f5c` | **CALL** | `` | `(ram, 0x31f010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 434 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x805f5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x805f5c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x805f5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x805f5c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x805f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 445 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x805f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x805f64` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x805f64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x805f64` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x805f64` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x805f68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017a4, 1), (const, 0x7, 1)` | Bitwise AND |
| 457 | `0x805f68` | **CAST** | `(unique, 0x100017a4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 458 | `0x805f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 459 | `0x805f70` | **CBRANCH** | `` | `(ram, 0x805fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x805f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 461 | `0x805f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x805f7c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017a5, 1), (const, 0x7, 1)` | Bitwise AND |
| 463 | `0x805f7c` | **CAST** | `(unique, 0x100017a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 464 | `0x805f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 465 | `0x805f84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x805f84` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 467 | `0x805f84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016d7, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x805f84` | **COPY** | `(unique, 0x100016d7, 8)` | `(unique, 0x100017a6, 8)` | Direct copy/assignment of a value |
| 469 | `0x805f84` | **CAST** | `(unique, 0x100017a6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 470 | `0x805f88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 471 | `0x805f88` | **CBRANCH** | `` | `(ram, 0x806110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x805f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x805f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x805f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ae, 8)` | Load value from memory address |
| 475 | `0x805f90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x805f90` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x805f90` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x805f90` | **CAST** | `(unique, 0x100017ae, 8)` | `(unique, 0x10001398, 8)` | Type cast without changing bit representation |
| 479 | `0x805f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 480 | `0x805f98` | **CBRANCH** | `` | `(ram, 0x806110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x805f9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 482 | `0x805fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 483 | `0x805fa4` | **CBRANCH** | `` | `(ram, 0x806110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x805fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x3b500, 8)` | Direct function call |
| 485 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x805fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x805fac` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x805fac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x805fac` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x805fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (unique, 0x100017be, 8)` | Integer equality comparison (==) |
| 496 | `0x805fb0` | **CAST** | `(unique, 0x100017be, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 497 | `0x805fb4` | **CBRANCH** | `` | `(ram, 0x806864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x805fb8` | **CBRANCH** | `` | `(ram, 0x806118, 1), (unique, 0x1000042f, 1)` | Conditional branch based on boolean condition |
| 499 | `0x805fb8` | **BOOL_NEGATE** | `(unique, 0x1000042f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 500 | `0x805fc4` | **LOAD** | `(unique, 0x100003bf, 12)` | `(const, 0x1b1, 4), (unique, 0x100013a0, 8)` | Load value from memory address |
| 501 | `0x805fc4` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x805fc4` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x805fcc` | **CALL** | `` | `(ram, 0x324190, 8), (register, 0x4010, 8), (unique, 0x10001850, 12)` | Direct function call |
| 504 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x805fcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x805fcc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x805fcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x805fcc` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x805fcc` | **CAST** | `(unique, 0x10001850, 12)` | `(unique, 0x100003bf, 12)` | Type cast without changing bit representation |
| 515 | `0x805fd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 516 | `0x805fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 517 | `0x805fe0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000185c, 1), (const, 0x7, 1)` | Bitwise AND |
| 518 | `0x805fe0` | **CAST** | `(unique, 0x1000185c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 519 | `0x805fe4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x805fe4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x805fe4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 522 | `0x805fe4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 523 | `0x805fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 524 | `0x805ff0` | **CBRANCH** | `` | `(ram, 0x80612c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x805ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 526 | `0x805ff8` | **CBRANCH** | `` | `(ram, 0x8061c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x805ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 528 | `0x806000` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x806004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 530 | `0x806004` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 531 | `0x806004` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x806004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x806008` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xd, 4)` | Integer subtraction |
| 534 | `0x806008` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 535 | `0x806010` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 536 | `0x806010` | **CBRANCH** | `` | `(ram, 0x806458, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 537 | `0x806014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013a8, 8)` | Load value from memory address |
| 538 | `0x806014` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x806014` | **PTRSUB** | `(unique, 0x100013a8, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x806020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 541 | `0x806020` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x806024` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 543 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x806024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x806024` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x806024` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x806024` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x806030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x806038` | **CALL** | `` | `(ram, 0x324700, 8), (unique, 0x10000473, 8), (unique, 0x1000191d, 8),...` | Direct function call |
| 555 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x806038` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x806038` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x806038` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x806038` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x806038` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x806038` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x80603c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 568 | `0x80603c` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 569 | `0x806040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 570 | `0x806040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x806044` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001925, 1), (const, 0x7, 1)` | Bitwise AND |
| 572 | `0x806044` | **CAST** | `(unique, 0x10001925, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 573 | `0x806048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 574 | `0x80604c` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 575 | `0x806050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013b0, 8)` | Load value from memory address |
| 576 | `0x806050` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x806050` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x806050` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x806054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 580 | `0x806054` | **CBRANCH** | `` | `(ram, 0x80609c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 581 | `0x806058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 582 | `0x806058` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x80605c` | **PTRSUB** | `(unique, 0x10001926, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x80605c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001926, 8)` | Type cast without changing bit representation |
| 585 | `0x806068` | **CALL** | `` | `(ram, 0x327600, 8), (unique, 0x23700, 8), (unique, 0x1000192e, 8), (r...` | Direct function call |
| 586 | `0x806068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x806068` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x806068` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x806068` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x806068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x806068` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x806068` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x806068` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x806068` | **CAST** | `(unique, 0x1000192e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 595 | `0x806074` | **PTRSUB** | `(unique, 0x10001936, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x806074` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001936, 8)` | Type cast without changing bit representation |
| 597 | `0x806080` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x934368, 4)` | Direct copy/assignment of a value |
| 598 | `0x806080` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 599 | `0x806084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013b8, 8)` | Load value from memory address |
| 600 | `0x806084` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x806084` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x806084` | **PTRSUB** | `(unique, 0x100013b8, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x806088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x806088` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x80608c` | **PTRADD** | `(unique, 0x1000193e, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x80608c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000193e, 8)` | Type cast without changing bit representation |
| 607 | `0x806090` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 608 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x806090` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x806090` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x806090` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x806090` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x806094` | **PTRSUB** | `(unique, 0x10001946, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x806094` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001946, 8)` | Type cast without changing bit representation |
| 620 | `0x806098` | **CALL** | `` | `(ram, 0x3297a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 621 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x806098` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x806098` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x806098` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x806098` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x80609c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 632 | `0x80609c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000194e, 1)` | Zero-extend integer to a larger bit-width |
| 633 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x80609c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x80609c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x80609c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x80609c` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x80609c` | **PTRADD** | `(unique, 0x10000823, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x80609c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000823, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x80609c` | **CAST** | `(unique, 0x1000194e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 646 | `0x8060a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 647 | `0x8060a0` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 648 | `0x8060ac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 649 | `0x8060b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000194f, 8)` | Load value from memory address |
| 650 | `0x8060b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x8060b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x8060b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x8060b8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x8060b8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x8060b8` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x8060b8` | **PTRADD** | `(unique, 0x1000084b, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x8060b8` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x1000084b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x8060b8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x8060b8` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x8060b8` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x1000087b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x8060b8` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x8060b8` | **INT_MULT** | `(unique, 0x100008ab, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer multiplication |
| 669 | `0x8060b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000089b, 8), (unique, 0x100008ab, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x8060b8` | **CAST** | `(unique, 0x1000194f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 671 | `0x8060bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 672 | `0x8060bc` | **CBRANCH** | `` | `(ram, 0x8060fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 673 | `0x8060c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8)` | Load value from memory address |
| 674 | `0x8060c0` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x8060c4` | **PTRSUB** | `(unique, 0x10001957, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x8060c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001957, 8)` | Type cast without changing bit representation |
| 677 | `0x8060d0` | **CALL** | `` | `(ram, 0x327600, 8), (unique, 0x23700, 8), (unique, 0x1000195f, 8), (r...` | Direct function call |
| 678 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x8060d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x8060d0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x8060d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x8060d0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x8060d0` | **CAST** | `(unique, 0x1000195f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 689 | `0x8060d4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x934368, 4)` | Direct copy/assignment of a value |
| 690 | `0x8060d4` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 691 | `0x8060d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001967, 8)` | Load value from memory address |
| 692 | `0x8060d8` | **PTRADD** | `(unique, 0x100008d3, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x8060d8` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x8060d8` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x8060d8` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x8060d8` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x8060d8` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x8060d8` | **INT_MULT** | `(unique, 0x10000933, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer multiplication |
| 699 | `0x8060d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000923, 8), (unique, 0x10000933, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x8060d8` | **CAST** | `(unique, 0x10001967, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 701 | `0x8060dc` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x8060dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000196f, 8)` | Type cast without changing bit representation |
| 703 | `0x8060e4` | **INT_ADD** | `(unique, 0x10001977, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Integer addition |
| 704 | `0x8060e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x8060e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001977, 8)` | Type cast without changing bit representation |
| 706 | `0x8060e8` | **INT_ADD** | `(unique, 0x1000197f, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 707 | `0x8060e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000197f, 8)` | Type cast without changing bit representation |
| 708 | `0x8060ec` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 709 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x8060ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x8060ec` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x8060ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x8060ec` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x8060f0` | **PTRSUB** | `(unique, 0x10001987, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x8060f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001987, 8)` | Type cast without changing bit representation |
| 721 | `0x8060f4` | **CALL** | `` | `(ram, 0x3297a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 722 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x8060f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x8060f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x8060f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x8060f4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x8060f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 733 | `0x8060f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000198f, 1)` | Zero-extend integer to a larger bit-width |
| 734 | `0x8060f8` | **PTRADD** | `(unique, 0x10000953, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x8060f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000953, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x8060f8` | **CAST** | `(unique, 0x1000198f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 737 | `0x8060fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 738 | `0x8060fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x8060fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x8060fc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x8060fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x8060fc` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x806108` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10001990, 8)` | Signed integer less-than (<) |
| 750 | `0x806108` | **CBRANCH** | `` | `(ram, 0x8060b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 751 | `0x806108` | **CAST** | `(unique, 0x10001990, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 752 | `0x806110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (unique, 0x100017b6, 8)` | Integer equality comparison (==) |
| 753 | `0x806110` | **CAST** | `(unique, 0x100017b6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 754 | `0x806114` | **CBRANCH** | `` | `(ram, 0x806864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 755 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x806118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x806118` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x806118` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x806118` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x806120` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 766 | `0x806120` | **CBRANCH** | `` | `(ram, 0x806270, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 767 | `0x806124` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 768 | `0x806128` | **BRANCH** | `` | `(ram, 0x8063e8, 1)` | Unconditional jump to target address |
| 769 | `0x80613c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100004ab, 8), (unique, 0x1000185d, 8),...` | Direct function call |
| 770 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x80613c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x80613c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x80613c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x80613c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x80613c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x80613c` | **PTRSUB** | `(unique, 0x1000185d, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 782 | `0x806140` | **CBRANCH** | `` | `(ram, 0x8061a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 783 | `0x806144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 784 | `0x806144` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x806144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000963, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x806154` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 787 | `0x806158` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000438, 4)` | P-code operation |
| 788 | `0x806158` | **INT_ZEXT** | `(unique, 0x10000438, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 789 | `0x806164` | **INT_RIGHT** | `(unique, 0x100002f8, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 790 | `0x806168` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 791 | `0x806168` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002f8, 1)` | Zero-extend integer to a larger bit-width |
| 792 | `0x80616c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 793 | `0x806170` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 794 | `0x806178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000983, 8)` | Load value from memory address |
| 795 | `0x806178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x806178` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x806180` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 798 | `0x806184` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 799 | `0x806188` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 800 | `0x806188` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 801 | `0x80618c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x806190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 803 | `0x806190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 804 | `0x80619c` | **CALL** | `` | `(ram, 0x319b10, 8), (unique, 0x1000047b, 8), (unique, 0x10001865, 8),...` | Direct function call |
| 805 | `0x80619c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 806 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x80619c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x80619c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x80619c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x80619c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x80619c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x80619c` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 818 | `0x8061a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001552, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 819 | `0x8061a0` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 820 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x8061a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x8061a0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x8061a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x8061a0` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x8061a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013c0, 8)` | Load value from memory address |
| 831 | `0x8061a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001552, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x8061a4` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x8061a4` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x8061a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 835 | `0x8061a8` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 836 | `0x8061ac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 837 | `0x8061ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x8061b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000186d, 8), (register, 0x4048, 4)` | Store value to memory address |
| 839 | `0x8061b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 840 | `0x8061b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x8061b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x8061b0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x8061b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x8061b0` | **CAST** | `(unique, 0x1000186d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 845 | `0x8061b8` | **INT_SLESS** | `(unique, 0x1000150e, 1)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 846 | `0x8061b8` | **CBRANCH** | `` | `(ram, 0x8067c4, 1), (unique, 0x1000150e, 1)` | Conditional branch based on boolean condition |
| 847 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x1000150f, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x10001513, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x10001517, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x1000151b, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x1000151f, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x10001523, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x1000152b, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x1000152f, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x10001533, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x8061b8` | **MULTIEQUAL** | `(unique, 0x10001534, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x8061d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100004b3, 8), (unique, 0x10001875, 8),...` | Direct function call |
| 858 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x8061d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x8061d0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x8061d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x8061d0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x8061d0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x8061d0` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 870 | `0x8061d4` | **CBRANCH** | `` | `(ram, 0x806234, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 871 | `0x8061d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 872 | `0x8061d8` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x8061d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ab, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x8061e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 875 | `0x8061ec` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000043d, 4)` | P-code operation |
| 876 | `0x8061ec` | **INT_ZEXT** | `(unique, 0x1000043d, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 877 | `0x8061f8` | **INT_RIGHT** | `(unique, 0x100002fd, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 878 | `0x8061fc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 879 | `0x8061fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002fd, 1)` | Zero-extend integer to a larger bit-width |
| 880 | `0x806200` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 881 | `0x806204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 882 | `0x80620c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8)` | Load value from memory address |
| 883 | `0x80620c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x80620c` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x806214` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 886 | `0x806218` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 887 | `0x80621c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 888 | `0x80621c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 889 | `0x806220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x806224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 891 | `0x806224` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 892 | `0x806230` | **CALL** | `` | `(ram, 0x319b10, 8), (unique, 0x10000483, 8), (unique, 0x1000187d, 8),...` | Direct function call |
| 893 | `0x806230` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 894 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x806230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x806230` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x806230` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x806230` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x806230` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x806230` | **PTRSUB** | `(unique, 0x1000187d, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 906 | `0x806234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001885, 8)` | Load value from memory address |
| 907 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x806234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x806234` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x806234` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x806234` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x806234` | **PTRADD** | `(unique, 0x100009db, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x806234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009db, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x806234` | **CAST** | `(unique, 0x10001885, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 920 | `0x806238` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xc8, 1)` | Unsigned integer less-than (<) |
| 921 | `0x80623c` | **CBRANCH** | `` | `(ram, 0x806550, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 922 | `0x806240` | **PTRADD** | `(unique, 0x100009eb, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x806240` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009eb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x806240` | **INT_ADD** | `(unique, 0x100018f5, 8)` | `(unique, 0x100018ed, 8), (const, 0x4, 8)` | Integer addition |
| 925 | `0x806240` | **CAST** | `(unique, 0x100018ed, 8)` | `(unique, 0x100009f3, 8)` | Type cast without changing bit representation |
| 926 | `0x806240` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100018f5, 8)` | Type cast without changing bit representation |
| 927 | `0x806244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 928 | `0x806248` | **INT_ADD** | `(unique, 0x100018fd, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer addition |
| 929 | `0x806248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 930 | `0x806248` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018fd, 8)` | Type cast without changing bit representation |
| 931 | `0x80624c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 932 | `0x806250` | **CBRANCH** | `` | `(ram, 0x806704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 933 | `0x806254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 934 | `0x806258` | **CBRANCH** | `` | `(ram, 0x806638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 935 | `0x806260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a03, 8)` | Load value from memory address |
| 936 | `0x806260` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x806264` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43170000, 4)` | Direct copy/assignment of a value |
| 938 | `0x80626c` | **BRANCH** | `` | `(ram, 0x80671c, 1)` | Unconditional jump to target address |
| 939 | `0x806270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013c8, 8)` | Load value from memory address |
| 940 | `0x806270` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 941 | `0x806270` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x806270` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x806270` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a13, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x806270` | **PTRSUB** | `(unique, 0x100013c8, 8)` | `(unique, 0x10000a0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x806274` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d0, 8)` | Load value from memory address |
| 946 | `0x806274` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 947 | `0x806274` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x806274` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x806274` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x806274` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(unique, 0x10000a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x806278` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 952 | `0x806278` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x806278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x80627c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 955 | `0x80627c` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x80627c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x806280` | **PTRSUB** | `(unique, 0x100017c6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x806280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100017c6, 8)` | Type cast without changing bit representation |
| 959 | `0x806284` | **FLOAT_SUB** | `(unique, 0x100017ce, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 960 | `0x806284` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100017ce, 4)` | Type cast without changing bit representation |
| 961 | `0x806288` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 962 | `0x80628c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 963 | `0x806298` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 964 | `0x806298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x806298` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x806298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x806298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x806298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x806298` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x806298` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x806298` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x8062a0` | **PTRSUB** | `(unique, 0x100015af, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x8062a0` | **PTRSUB** | `(unique, 0x100015b7, 8)` | `(unique, 0x100015af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x8062a0` | **PTRSUB** | `(unique, 0x100015bf, 8)` | `(unique, 0x100015b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x8062a0` | **PTRSUB** | `(unique, 0x100015c7, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x8062a0` | **PTRSUB** | `(unique, 0x100015cf, 8)` | `(unique, 0x100015c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x8062a0` | **PTRSUB** | `(unique, 0x100015d7, 8)` | `(unique, 0x100015cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x8062a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100015bf, 8)` | Load value from memory address |
| 979 | `0x8062a0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d7, 8)` | Load value from memory address |
| 980 | `0x8062a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d8, 8)` | Load value from memory address |
| 981 | `0x8062a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x8062a8` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x8062a8` | **PTRSUB** | `(unique, 0x100013d8, 8)` | `(unique, 0x10000ab3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x8062ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x100017d2, 4)` | Floating-point multiplication |
| 985 | `0x8062ac` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100017d6, 4)` | Floating-point multiplication |
| 986 | `0x8062ac` | **CAST** | `(unique, 0x100017d2, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 987 | `0x8062ac` | **CAST** | `(unique, 0x100017d6, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 988 | `0x8062b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100017da, 4)` | Floating-point multiplication |
| 989 | `0x8062b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 990 | `0x8062b0` | **CAST** | `(unique, 0x100017da, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 991 | `0x8062b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 992 | `0x8062bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 993 | `0x8062c0` | **CBRANCH** | `` | `(ram, 0x8062fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 994 | `0x8062c4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 995 | `0x8062c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 996 | `0x8062c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x8062c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x8062c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x8062c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x8062c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x8062c8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x8062c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x8062c8` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x8062e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ac3, 8)` | Load value from memory address |
| 1005 | `0x8062e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x8062e0` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x8062e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1008 | `0x8062ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 1009 | `0x8062f8` | **CALL** | `` | `(ram, 0x32f610, 8), (unique, 0x1000049b, 8), (register, 0x4010, 8), (...` | Direct function call |
| 1010 | `0x8062f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x8062f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x8062f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x8062f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x8062f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x8062f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x8062f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x8062f8` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x8062f8` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x8062f8` | **PTRSUB** | `(unique, 0x100017de, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1020 | `0x8062fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1021 | `0x8062fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x8062fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x8062fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x8062fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x8062fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x8062fc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x8062fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x8062fc` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x8062fc` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x8062fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000acb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x806300` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x806300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ae3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x806304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013e0, 8)` | Load value from memory address |
| 1034 | `0x806304` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1035 | `0x806304` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x806304` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x806304` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x806304` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x806308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x80630c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x806310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1042 | `0x806314` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x806314` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001697, 8), (unique, 0x1000169f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x806314` | **COPY** | `(unique, 0x10001697, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1045 | `0x806314` | **COPY** | `(unique, 0x1000169f, 8)` | `(unique, 0x100017e6, 8)` | Direct copy/assignment of a value |
| 1046 | `0x806314` | **CAST** | `(unique, 0x100017e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1047 | `0x806318` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c6, 8)` | Load value from memory address |
| 1048 | `0x806318` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1049 | `0x806318` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x806318` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x806318` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x806318` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b43, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x806318` | **PTRSUB** | `(unique, 0x100013e8, 8)` | `(unique, 0x10000b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x806318` | **PTRSUB** | `(unique, 0x100014c6, 8)` | `(unique, 0x100013e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x806320` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1056 | `0x806324` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1057 | `0x80632c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (unique, 0x100017ee, 8), (unique, 0x23700, 8)` | Direct function call |
| 1058 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x80632c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x80632c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x80632c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x80632c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x80632c` | **CAST** | `(unique, 0x100017ee, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1069 | `0x806330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1070 | `0x806330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x806334` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1072 | `0x806334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000155b, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x806338` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1074 | `0x806340` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x806340` | **INT_2COMP** | `(unique, 0x3d300, 4)` | `(register, 0x4030, 4)` | Two's complement negation (unary minus) |
| 1076 | `0x806340` | **MULTIEQUAL** | `(unique, 0x3d300, 4)` | `(register, 0x4050, 4), (unique, 0x3d300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x806340` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1078 | `0x806344` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017f6, 1), (const, 0x7, 1)` | Bitwise AND |
| 1079 | `0x806344` | **CAST** | `(unique, 0x100017f6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1080 | `0x80634c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1081 | `0x806350` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3d300, 4), (register, 0x4040, 4)` | Integer multiplication |
| 1082 | `0x806350` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1083 | `0x806354` | **CBRANCH** | `` | `(ram, 0x8063c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x806354` | **COPY** | `(unique, 0x100016f7, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 1085 | `0x80635c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100017f7, 8)` | Direct function call |
| 1086 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x80635c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x80635c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x80635c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x80635c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x80635c` | **CAST** | `(unique, 0x100017f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1097 | `0x806360` | **CBRANCH** | `` | `(ram, 0x8063c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x806364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1099 | `0x806364` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x806364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x806368` | **PTRSUB** | `(unique, 0x100015df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x806368` | **PTRSUB** | `(unique, 0x100015e7, 8)` | `(unique, 0x100015df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x806368` | **PTRSUB** | `(unique, 0x100015ef, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x806368` | **PTRSUB** | `(unique, 0x100015f7, 8)` | `(unique, 0x100015ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x806368` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100015e7, 8)` | Load value from memory address |
| 1106 | `0x806368` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f7, 8)` | Load value from memory address |
| 1107 | `0x80636c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f0, 8)` | Load value from memory address |
| 1108 | `0x80636c` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x80636c` | **PTRSUB** | `(unique, 0x100013f0, 8)` | `(unique, 0x10000b9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x806370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x806374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1112 | `0x806378` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x806378` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001687, 8), (unique, 0x1000168f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x806378` | **COPY** | `(unique, 0x10001687, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1115 | `0x806378` | **COPY** | `(unique, 0x1000168f, 8)` | `(unique, 0x100017ff, 8)` | Direct copy/assignment of a value |
| 1116 | `0x806378` | **CAST** | `(unique, 0x100017ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1117 | `0x80637c` | **PTRSUB** | `(unique, 0x100015ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x80637c` | **PTRSUB** | `(unique, 0x10001607, 8)` | `(unique, 0x100015ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x80637c` | **PTRSUB** | `(unique, 0x1000160f, 8)` | `(unique, 0x10001607, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x80637c` | **PTRSUB** | `(unique, 0x10001617, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x80637c` | **PTRSUB** | `(unique, 0x1000161f, 8)` | `(unique, 0x10001617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x80637c` | **PTRSUB** | `(unique, 0x10001627, 8)` | `(unique, 0x1000161f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x80637c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000160f, 8)` | Load value from memory address |
| 1124 | `0x80637c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001627, 8)` | Load value from memory address |
| 1125 | `0x806380` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ce, 8)` | Load value from memory address |
| 1126 | `0x806380` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x806380` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x10000bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x806380` | **PTRSUB** | `(unique, 0x100014ce, 8)` | `(unique, 0x100013f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x806384` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001807, 4), (unique, 0x1000180b, 4)` | Floating-point subtraction |
| 1130 | `0x806384` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000180f, 4), (unique, 0x10001813, 4)` | Floating-point subtraction |
| 1131 | `0x806384` | **CAST** | `(unique, 0x10001807, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1132 | `0x806384` | **CAST** | `(unique, 0x1000180b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1133 | `0x806384` | **CAST** | `(unique, 0x1000180f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1134 | `0x806384` | **CAST** | `(unique, 0x10001813, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1135 | `0x806388` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1136 | `0x80638c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1137 | `0x80638c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1138 | `0x806390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1139 | `0x806390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1140 | `0x806398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1141 | `0x80639c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1142 | `0x8063a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1143 | `0x8063a8` | **CBRANCH** | `` | `(ram, 0x8063c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x8063ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1145 | `0x8063ac` | **PTRADD** | `(unique, 0x10000bdb, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x8063ac` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000bdb, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x8063ac` | **INT_ADD** | `(unique, 0x1000181f, 8)` | `(unique, 0x10001817, 8), (const, 0x1, 8)` | Integer addition |
| 1148 | `0x8063ac` | **CAST** | `(unique, 0x10001817, 8)` | `(unique, 0x10000be3, 8)` | Type cast without changing bit representation |
| 1149 | `0x8063ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000181f, 8)` | Type cast without changing bit representation |
| 1150 | `0x8063b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1151 | `0x8063b0` | **CBRANCH** | `` | `(ram, 0x8063c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x8063b0` | **INT_RIGHT** | `(unique, 0x100003a1, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1153 | `0x8063b0` | **INT_AND** | `(unique, 0x100003a2, 1)` | `(unique, 0x100003a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 1154 | `0x8063b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8)` | Load value from memory address |
| 1155 | `0x8063b4` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x8063b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| 1157 | `0x8063bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 1158 | `0x8063c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000044c, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x8063c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 1160 | `0x8063c4` | **BOOL_OR** | `(unique, 0x1000044c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1161 | `0x8063c4` | **COPY** | `(unique, 0x10001707, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1162 | `0x8063c4` | **COPY** | `(unique, 0x1000170b, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 1163 | `0x8063c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8)` | Load value from memory address |
| 1164 | `0x8063c8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100016f7, 4), (unique, 0x100016f7, 4), (unique, 0x100016f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x8063c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x8063c8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x8063c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x8063c8` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x8063c8` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x8063cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1177 | `0x8063cc` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x8063cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c03, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x8063e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x806888, 8), (unique, 0x10001827, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1180 | `0x8063e0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1181 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x8063e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x8063e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x8063e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x8063e0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x8063e0` | **CAST** | `(unique, 0x10001827, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1192 | `0x8063e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1193 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x8063e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x8063e8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x8063e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x8063e8` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x8063e8` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x8063e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x8063ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000182f, 1), (const, 0x7, 1)` | Bitwise AND |
| 1206 | `0x8063ec` | **CAST** | `(unique, 0x1000182f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1207 | `0x8063f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1208 | `0x8063f4` | **CBRANCH** | `` | `(ram, 0x806414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x8063fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10001830, 8)` | Direct function call |
| 1210 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x8063fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x8063fc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x8063fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x8063fc` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x8063fc` | **CAST** | `(unique, 0x10001830, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1221 | `0x806400` | **CBRANCH** | `` | `(ram, 0x806414, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x806410` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x4, 4), (register, 0x4010, 8), (unique, ...` | Direct function call |
| 1223 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x806410` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x806410` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x806410` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x806410` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x806410` | **CAST** | `(unique, 0x10001838, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1234 | `0x806414` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 1235 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x806414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x806414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x806414` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x806414` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x806414` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x806414` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x806414` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x806414` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x80641c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1256 | `0x80641c` | **CBRANCH** | `` | `(ram, 0x8067c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x806424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1258 | `0x806424` | **CBRANCH** | `` | `(ram, 0x8067c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x806428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1260 | `0x806428` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x806428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c23, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x80642c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1263 | `0x806438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x806438` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x806438` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1266 | `0x806438` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1267 | `0x80643c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 1268 | `0x806440` | **CBRANCH** | `` | `(ram, 0x806650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x806444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001840, 8)` | Load value from memory address |
| 1270 | `0x806444` | **PTRADD** | `(unique, 0x10000c3b, 8)` | `(register, 0x4010, 8), (const, 0x11, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x806444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3b, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x806444` | **CAST** | `(unique, 0x10001840, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1273 | `0x806448` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1274 | `0x80644c` | **CBRANCH** | `` | `(ram, 0x80664c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x806450` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 1276 | `0x806454` | **BRANCH** | `` | `(ram, 0x806650, 1)` | Unconditional jump to target address |
| 1277 | `0x806458` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1278 | `0x806458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000155b, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x80645c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1280 | `0x806460` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1281 | `0x806464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001552, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1282 | `0x806464` | **CBRANCH** | `` | `(ram, 0x806490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x806464` | **COPY** | `(unique, 0x1000170f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1284 | `0x806474` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1285 | `0x806478` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1286 | `0x806484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1287 | `0x806484` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x806484` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x100004c3, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x806484` | **PTRADD** | `(unique, 0x1000131b, 8)` | `(unique, 0x1000130b, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x806484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000131b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x806488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| 1292 | `0x80648c` | **CBRANCH** | `` | `(ram, 0x806490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1293 | `0x80648c` | **COPY** | `(unique, 0x10001713, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1294 | `0x80648c` | **COPY** | `(unique, 0x10001717, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1295 | `0x806490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5b, 8)` | Load value from memory address |
| 1296 | `0x806490` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000170f, 4), (unique, 0x10001713, 4), (unique, 0x10001717...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x806490` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x806498` | **LOAD** | `(unique, 0x100003d3, 12)` | `(const, 0x1b1, 4), (unique, 0x10001400, 8)` | Load value from memory address |
| 1299 | `0x806498` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x806498` | **PTRSUB** | `(unique, 0x10001400, 8)` | `(unique, 0x10000c63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x8064a4` | **CALL** | `` | `(ram, 0x322d80, 8), (unique, 0x10001998, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1302 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x8064a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x8064a4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x8064a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x8064a4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x8064a4` | **CAST** | `(unique, 0x10001998, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1313 | `0x8064a4` | **CAST** | `(unique, 0x100019a0, 12)` | `(unique, 0x100003d3, 12)` | Type cast without changing bit representation |
| 1314 | `0x8064bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100004bb, 8), (unique, 0x100019ac, 8),...` | Direct function call |
| 1315 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x8064bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x8064bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x8064bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x8064bc` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x8064bc` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x8064bc` | **PTRSUB** | `(unique, 0x100019ac, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1327 | `0x8064c0` | **CBRANCH** | `` | `(ram, 0x806520, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x8064c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1329 | `0x8064c4` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x8064c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c6b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x8064d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1332 | `0x8064d8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000457, 4)` | P-code operation |
| 1333 | `0x8064d8` | **INT_ZEXT** | `(unique, 0x10000457, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 1334 | `0x8064e4` | **INT_RIGHT** | `(unique, 0x1000033f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1335 | `0x8064e8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1336 | `0x8064e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000033f, 1)` | Zero-extend integer to a larger bit-width |
| 1337 | `0x8064ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1338 | `0x8064f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1339 | `0x8064f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c8b, 8)` | Load value from memory address |
| 1340 | `0x8064f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x8064f8` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x806500` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1343 | `0x806504` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1344 | `0x806508` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 1345 | `0x806508` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1346 | `0x80650c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x806510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 1348 | `0x806510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1349 | `0x80651c` | **CALL** | `` | `(ram, 0x319b10, 8), (unique, 0x1000048b, 8), (unique, 0x100019b4, 8),...` | Direct function call |
| 1350 | `0x80651c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1351 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x80651c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x80651c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x80651c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x80651c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x80651c` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x80651c` | **PTRSUB** | `(unique, 0x100019b4, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1363 | `0x806520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9b, 8)` | Load value from memory address |
| 1364 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x806520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x806520` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x806520` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x806520` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x806520` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x806524` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 1376 | `0x806544` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1377 | `0x806548` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1a00000, 4)` | Direct copy/assignment of a value |
| 1378 | `0x80654c` | **BRANCH** | `` | `(ram, 0x806674, 1)` | Unconditional jump to target address |
| 1379 | `0x806550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1380 | `0x806550` | **PTRADD** | `(unique, 0x10000ca3, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1381 | `0x806550` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000ca3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x806550` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(unique, 0x10000cab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x806550` | **INT_ADD** | `(unique, 0x10001895, 8)` | `(unique, 0x1000188d, 8), (const, 0x4, 8)` | Integer addition |
| 1384 | `0x806550` | **CAST** | `(unique, 0x1000188d, 8)` | `(unique, 0x10000cbb, 8)` | Type cast without changing bit representation |
| 1385 | `0x806550` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001895, 8)` | Type cast without changing bit representation |
| 1386 | `0x806554` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1387 | `0x806554` | **CBRANCH** | `` | `(ram, 0x806638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x806554` | **INT_RIGHT** | `(unique, 0x100003a5, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1389 | `0x806554` | **INT_AND** | `(unique, 0x100003a6, 1)` | `(unique, 0x100003a5, 1), (const, 0x1, 1)` | Bitwise AND |
| 1390 | `0x806558` | **PTRADD** | `(unique, 0x10000ccb, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x806558` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000ccb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x806558` | **INT_ADD** | `(unique, 0x100018a5, 8)` | `(unique, 0x1000189d, 8), (const, 0x4, 8)` | Integer addition |
| 1393 | `0x806558` | **CAST** | `(unique, 0x1000189d, 8)` | `(unique, 0x10000cd3, 8)` | Type cast without changing bit representation |
| 1394 | `0x806558` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100018a5, 8)` | Type cast without changing bit representation |
| 1395 | `0x80655c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1396 | `0x806568` | **INT_ADD** | `(unique, 0x100018ad, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 1397 | `0x806568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1398 | `0x806568` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018ad, 8)` | Type cast without changing bit representation |
| 1399 | `0x80656c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c7cccd, 4)` | Floating-point less-than |
| 1400 | `0x806570` | **CBRANCH** | `` | `(ram, 0x806638, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x806574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1402 | `0x806574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x80657c` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x100018b5, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1404 | `0x80657c` | **CAST** | `(unique, 0x100018b5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1405 | `0x806580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1406 | `0x806580` | **CBRANCH** | `` | `(ram, 0x8065b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x806584` | **INT_ADD** | `(unique, 0x100018bd, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1408 | `0x806584` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1409 | `0x806584` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018bd, 8)` | Type cast without changing bit representation |
| 1410 | `0x80658c` | **CBRANCH** | `` | `(ram, 0x8065b0, 1), (unique, 0x100003e8, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x80658c` | **FLOAT_LESSEQUAL** | `(unique, 0x100003e8, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1412 | `0x806590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001408, 8)` | Load value from memory address |
| 1413 | `0x806590` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x806590` | **PTRSUB** | `(unique, 0x10001408, 8)` | `(unique, 0x10000ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x80659c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1416 | `0x80659c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x8065a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 1418 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x8065a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x8065a0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x8065a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x8065a0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x8065a8` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100018c5, 8)` | Direct function call |
| 1429 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x8065a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x8065a8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x8065a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x8065a8` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x8065a8` | **CAST** | `(unique, 0x100018c5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1440 | `0x8065ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1441 | `0x8065ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x8065b0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100018cd, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1443 | `0x8065b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x8065b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x8065b0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x8065b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x8065b0` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x8065b0` | **CAST** | `(unique, 0x100018cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1455 | `0x8065b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1456 | `0x8065b4` | **CBRANCH** | `` | `(ram, 0x806638, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x8065b8` | **LOAD** | `(unique, 0x1000162f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8)` | Load value from memory address |
| 1458 | `0x8065b8` | **PTRADD** | `(unique, 0x10000cfb, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1459 | `0x8065b8` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x8065b8` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000d03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x8065c4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 1462 | `0x8065c8` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x100018d5, 8), (const, 0xa000000000, 8)` | Bitwise AND |
| 1463 | `0x8065c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1464 | `0x8065c8` | **CAST** | `(unique, 0x100018d5, 8)` | `(unique, 0x1000162f, 8)` | Type cast without changing bit representation |
| 1465 | `0x8065d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1466 | `0x8065d4` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x8065d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d23, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x8065d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 1469 | `0x8065dc` | **CBRANCH** | `` | `(ram, 0x8065e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x8065dc` | **COPY** | `(unique, 0x1000171b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1471 | `0x8065dc` | **COPY** | `(unique, 0x1000171f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1472 | `0x8065e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1473 | `0x8065e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000171b, 4), (unique, 0x1000171f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x8065e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1475 | `0x8065e8` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x8065e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x8065ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x8065f0` | **CBRANCH** | `` | `(ram, 0x8065f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1479 | `0x8065f0` | **COPY** | `(unique, 0x100016ef, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1480 | `0x8065f0` | **COPY** | `(unique, 0x100016f3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1481 | `0x8065f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1482 | `0x8065f4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100016ef, 4), (unique, 0x100016f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x8065f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x8065f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001667, 8), (unique, 0x1000166f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x8065f8` | **COPY** | `(unique, 0x10001667, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1486 | `0x8065f8` | **COPY** | `(unique, 0x1000166f, 8)` | `(unique, 0x100018dd, 8)` | Direct copy/assignment of a value |
| 1487 | `0x8065f8` | **CAST** | `(unique, 0x100018dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1488 | `0x8065fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001410, 8)` | Load value from memory address |
| 1489 | `0x8065fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1490 | `0x8065fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x8065fc` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x8065fc` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x8065fc` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x8065fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x8065fc` | **PTRSUB** | `(unique, 0x10001410, 8)` | `(unique, 0x10000d63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x806600` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1497 | `0x806600` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x806600` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x806600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x806604` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100014de, 8)` | Load value from memory address |
| 1501 | `0x806604` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1502 | `0x806604` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x806604` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x806604` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000dc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x806604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dd3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x806604` | **PTRSUB** | `(unique, 0x10001418, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x806604` | **PTRSUB** | `(unique, 0x100014de, 8)` | `(unique, 0x10001418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x806608` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1509 | `0x806608` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x806608` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x806608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x80660c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100014e6, 8)` | Load value from memory address |
| 1513 | `0x80660c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1514 | `0x80660c` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x80660c` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x80660c` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x80660c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x80660c` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(unique, 0x10000e13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x80660c` | **PTRSUB** | `(unique, 0x100014e6, 8)` | `(unique, 0x10001420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x806610` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1521 | `0x806610` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x806610` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0x10000e43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x806610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x806614` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1525 | `0x806618` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1526 | `0x80661c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1527 | `0x806620` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1528 | `0x806624` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1529 | `0x806628` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1530 | `0x806634` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x100018e5, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1531 | `0x806634` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1532 | `0x806634` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1533 | `0x806634` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1534 | `0x806634` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1535 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x806634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x806634` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x806634` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x806634` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x806634` | **CAST** | `(unique, 0x100018e5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1546 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x806638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x806638` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x806638` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x806638` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x80663c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e6b, 8)` | Load value from memory address |
| 1557 | `0x80663c` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x806640` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 1559 | `0x806648` | **BRANCH** | `` | `(ram, 0x80671c, 1)` | Unconditional jump to target address |
| 1560 | `0x80664c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1561 | `0x806650` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x3b200, 4), (register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x806654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ee, 8)` | Load value from memory address |
| 1563 | `0x806654` | **PTRADD** | `(unique, 0x10000e73, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1564 | `0x806654` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x806654` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x806654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x806654` | **PTRSUB** | `(unique, 0x10001428, 8)` | `(unique, 0x10000e8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x806654` | **PTRSUB** | `(unique, 0x100014ee, 8)` | `(unique, 0x10001428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x80665c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x806664` | **CALL** | `` | `(ram, 0x319970, 8), (unique, 0x10000493, 8), (unique, 0x10001848, 8),...` | Direct function call |
| 1571 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x806664` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x806664` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x806664` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x806664` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x806664` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x806664` | **PTRSUB** | `(unique, 0x10001848, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1583 | `0x806668` | **INT_NOTEQUAL** | `(unique, 0x10001470, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1584 | `0x806668` | **CBRANCH** | `` | `(ram, 0x8067c8, 1), (unique, 0x10001470, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001471, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001475, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001479, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x806668` | **MULTIEQUAL** | `(unique, 0x1000147d, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001481, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001485, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x806668` | **MULTIEQUAL** | `(unique, 0x1000148d, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001491, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001495, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x806668` | **MULTIEQUAL** | `(unique, 0x10001496, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x806670` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 1596 | `0x806674` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x806684` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100019bc, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1598 | `0x806684` | **CBRANCH** | `` | `(ram, 0x80672c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x806684` | **CAST** | `(unique, 0x100019bc, 4)` | `(ram, 0xcc24c4, 4)` | Type cast without changing bit representation |
| 1600 | `0x806688` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1601 | `0x806688` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x806688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x806690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100019c0, 8)` | Load value from memory address |
| 1604 | `0x806690` | **PTRADD** | `(unique, 0x10000ebb, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1605 | `0x806690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebb, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x806690` | **CAST** | `(unique, 0x100019c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1607 | `0x806698` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x806698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ecb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x80669c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x8066a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1611 | `0x8066a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1612 | `0x8066a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001677, 8), (unique, 0x1000167f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x8066a4` | **COPY** | `(unique, 0x10001677, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1614 | `0x8066a4` | **COPY** | `(unique, 0x1000167f, 8)` | `(unique, 0x100019c8, 8)` | Direct copy/assignment of a value |
| 1615 | `0x8066a4` | **CAST** | `(unique, 0x100019c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1616 | `0x8066a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001430, 8)` | Load value from memory address |
| 1617 | `0x8066a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1618 | `0x8066a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x8066a8` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x8066a8` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x8066a8` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(unique, 0x10000efb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x8066a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x8066a8` | **PTRSUB** | `(unique, 0x10001430, 8)` | `(unique, 0x10000ef3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x8066ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1625 | `0x8066ac` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x8066ac` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x8066ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f33, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x8066b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100014f6, 8)` | Load value from memory address |
| 1629 | `0x8066b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1630 | `0x8066b0` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x8066b0` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x8066b0` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000f53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x8066b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x8066b0` | **PTRSUB** | `(unique, 0x10001438, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x8066b0` | **PTRSUB** | `(unique, 0x100014f6, 8)` | `(unique, 0x10001438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x8066b4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1637 | `0x8066b4` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x8066b4` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000f7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x8066b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x8066b8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1641 | `0x8066bc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100014fe, 8)` | Load value from memory address |
| 1642 | `0x8066bc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1643 | `0x8066bc` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x8066bc` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x8066bc` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(unique, 0x10000fab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x8066bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fbb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x8066bc` | **PTRSUB** | `(unique, 0x10001440, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x8066bc` | **PTRSUB** | `(unique, 0x100014fe, 8)` | `(unique, 0x10001440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x8066c0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1650 | `0x8066c0` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x8066c0` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000fd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x8066c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x8066c4` | **CALLOTHER** | `(unique, 0x100019d0, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1654 | `0x8066c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100019d0, 4)` | Type cast without changing bit representation |
| 1655 | `0x8066c8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1656 | `0x8066cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1657 | `0x8066d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1658 | `0x8066d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1659 | `0x8066d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1660 | `0x8066dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1661 | `0x8066e0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 1662 | `0x8066ec` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x100019d4, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1663 | `0x8066ec` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1664 | `0x8066ec` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1665 | `0x8066ec` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1666 | `0x8066ec` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1667 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x8066ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x8066ec` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x8066ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x8066ec` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x8066ec` | **CAST** | `(unique, 0x100019d4, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1678 | `0x806704` | **INT_ADD** | `(unique, 0x10001905, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 1679 | `0x806704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1680 | `0x806704` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001905, 8)` | Type cast without changing bit representation |
| 1681 | `0x806710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ffb, 8)` | Load value from memory address |
| 1682 | `0x806710` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x806718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43170000, 4)` | Floating-point multiplication |
| 1684 | `0x80671c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x80671c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x80671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x80671c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x80671c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x80671c` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x80671c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x806728` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x1000190d, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1698 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x806728` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x806728` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x806728` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x806728` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x806728` | **CAST** | `(unique, 0x1000190d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1709 | `0x806728` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1710 | `0x806738` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001448, 8)` | Load value from memory address |
| 1711 | `0x806738` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1712 | `0x806738` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x806738` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x806738` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001013, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x806738` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(unique, 0x1000100b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x80673c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1717 | `0x80673c` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x80673c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x806740` | **PTRSUB** | `(unique, 0x100019dc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x806740` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019dc, 8)` | Type cast without changing bit representation |
| 1721 | `0x806744` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001450, 8)` | Load value from memory address |
| 1722 | `0x806744` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1723 | `0x806744` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x806744` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x806744` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x806744` | **PTRSUB** | `(unique, 0x10001450, 8)` | `(unique, 0x1000104b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x806748` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1728 | `0x806748` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x806748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000106b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x80674c` | **FLOAT_SUB** | `(unique, 0x100019e4, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1731 | `0x80674c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100019e4, 4)` | Type cast without changing bit representation |
| 1732 | `0x806750` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1733 | `0x806754` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1734 | `0x806760` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1735 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000151b, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000151f, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001523, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x806760` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000152b, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x806760` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x1000152f, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x806760` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001533, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x806760` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(unique, 0x10001534, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x806768` | **PTRSUB** | `(unique, 0x10001637, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x806768` | **PTRSUB** | `(unique, 0x1000163f, 8)` | `(unique, 0x10001637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x806768` | **PTRSUB** | `(unique, 0x10001647, 8)` | `(unique, 0x1000163f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x806768` | **PTRSUB** | `(unique, 0x1000164f, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x806768` | **PTRSUB** | `(unique, 0x10001657, 8)` | `(unique, 0x1000164f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x806768` | **PTRSUB** | `(unique, 0x1000165f, 8)` | `(unique, 0x10001657, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x806768` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001647, 8)` | Load value from memory address |
| 1752 | `0x806768` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000165f, 8)` | Load value from memory address |
| 1753 | `0x806770` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001458, 8)` | Load value from memory address |
| 1754 | `0x806770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x806770` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x806770` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x100010b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x806774` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x100019e8, 4)` | Floating-point multiplication |
| 1758 | `0x806774` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100019ec, 4)` | Floating-point multiplication |
| 1759 | `0x806774` | **CAST** | `(unique, 0x100019e8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1760 | `0x806774` | **CAST** | `(unique, 0x100019ec, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1761 | `0x806778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100019f0, 4)` | Floating-point multiplication |
| 1762 | `0x806778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1763 | `0x806778` | **CAST** | `(unique, 0x100019f0, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 1764 | `0x806780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1765 | `0x806784` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1766 | `0x806788` | **CBRANCH** | `` | `(ram, 0x8067c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1767 | `0x80678c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1768 | `0x806790` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 1769 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x806790` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x806790` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x806790` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x806790` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x8067a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100010c3, 8)` | Load value from memory address |
| 1780 | `0x8067a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x8067a8` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x8067b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1783 | `0x8067b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 1784 | `0x8067c0` | **CALL** | `` | `(ram, 0x32f610, 8), (unique, 0x100004a3, 8), (register, 0x4010, 8), (...` | Direct function call |
| 1785 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x8067c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x8067c0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x8067c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x8067c0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x8067c0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x8067c0` | **PTRSUB** | `(unique, 0x100019f4, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1797 | `0x8067c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1798 | `0x8067c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x8067cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100019fc, 1), (const, 0x7, 1)` | Bitwise AND |
| 1800 | `0x8067cc` | **CAST** | `(unique, 0x100019fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1801 | `0x8067d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1802 | `0x8067d4` | **CBRANCH** | `` | `(ram, 0x806864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1803 | `0x8067d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100019fd, 8)` | Load value from memory address |
| 1804 | `0x8067d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1805 | `0x8067d8` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x8067d8` | **PTRSUB** | `(unique, 0x10001460, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x8067d8` | **CAST** | `(unique, 0x100019fd, 8)` | `(unique, 0x10001460, 8)` | Type cast without changing bit representation |
| 1808 | `0x8067e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1809 | `0x8067e0` | **CBRANCH** | `` | `(ram, 0x806864, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1810 | `0x8067e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1811 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001471, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10001475, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001479, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000147d, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001481, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001485, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x8067e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000148d, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x8067e4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001491, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x8067e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001495, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x8067e4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(unique, 0x10001496, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x8067f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1822 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x8067f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x8067f0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x8067f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x8067f0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x8067f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1833 | `0x8067f4` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x8067f4` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0x100010e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x8067f4` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(unique, 0x100010f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x8067f4` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(unique, 0x10001103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x8067f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001113, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x8067f8` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x8067f8` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(unique, 0x1000112b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x8067f8` | **PTRSUB** | `(unique, 0x1000114b, 8)` | `(unique, 0x1000113b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x8067f8` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(unique, 0x1000114b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x8067f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000115b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x806800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x806804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1845 | `0x806808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1846 | `0x806808` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016df, 8), (unique, 0x100016e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x806808` | **COPY** | `(unique, 0x100016df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1848 | `0x806808` | **COPY** | `(unique, 0x100016e7, 8)` | `(unique, 0x10001a05, 8)` | Direct copy/assignment of a value |
| 1849 | `0x806808` | **CAST** | `(unique, 0x10001a05, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1850 | `0x80680c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001506, 8)` | Load value from memory address |
| 1851 | `0x80680c` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x80680c` | **PTRSUB** | `(unique, 0x10001468, 8)` | `(unique, 0x1000117b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x80680c` | **PTRSUB** | `(unique, 0x10001506, 8)` | `(unique, 0x10001468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x806810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1855 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x806810` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x806810` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x806810` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x806810` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x806814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1866 | `0x806814` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x806814` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(unique, 0x10001183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x806814` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(unique, 0x10001193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x806814` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x806814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x806818` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x806818` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(unique, 0x100011cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x806818` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(unique, 0x100011db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x806818` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(unique, 0x100011eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x806818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x806820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x806824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1878 | `0x806828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x806828` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016c7, 8), (unique, 0x100016cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x806828` | **COPY** | `(unique, 0x100016c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1881 | `0x806828` | **COPY** | `(unique, 0x100016cf, 8)` | `(unique, 0x10001a0d, 8)` | Direct copy/assignment of a value |
| 1882 | `0x806828` | **CAST** | `(unique, 0x10001a0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1883 | `0x80682c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1884 | `0x80682c` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x80682c` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(unique, 0x1000121b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x80682c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000122b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x806830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1888 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x806830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x806830` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x806830` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x806830` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x806834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1899 | `0x806834` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x806834` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(unique, 0x10001243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x806834` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(unique, 0x10001253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x806834` | **PTRSUB** | `(unique, 0x10001273, 8)` | `(unique, 0x10001263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x806834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x806838` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x806838` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(unique, 0x1000128b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x806838` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(unique, 0x1000129b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x806838` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(unique, 0x100012ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x806838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x806844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x806848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1911 | `0x80684c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x80684c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016b7, 8), (unique, 0x100016bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x80684c` | **COPY** | `(unique, 0x100016b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1914 | `0x80684c` | **COPY** | `(unique, 0x100016bf, 8)` | `(unique, 0x10001a15, 8)` | Direct copy/assignment of a value |
| 1915 | `0x80684c` | **CAST** | `(unique, 0x10001a15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1916 | `0x806850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1917 | `0x806850` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x806850` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(unique, 0x100012db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x806850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x806860` | **CALL** | `` | `(ram, 0x32d880, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const, ...` | Direct function call |
| 1921 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x806860` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x806860` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x806860` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x806860` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x806864` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001491, 4), (unique, 0x10001491, 4), (ram, 0x95ebbc, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x806864` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001495, 1), (unique, 0x10001495, 1), (ram, 0xcba92f, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x806864` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(unique, 0x10001496, 4), (unique, 0x10001496, 4), (ram, 0xcc24c4, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x806884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1935 | `0x806884` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1936 | `0x806884` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1937 | `0x806884` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 1938 | `0x806884` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1939 | `0x806884` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1940 | `0x806884` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 1941 | `0x806884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1942 | `0x806884` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1943 | `0x806884` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1944 | `0x806884` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 1945 | `0x806884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1946 | `0x806884` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1947 | `0x806884` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1948 | `0x806884` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 1949 | `0x806884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| BOOL_OR | Boolean OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHitEntity | (register, 0x4010, 8) | ? | — | 121 | 15846 | 15725 |
| pEntity | (register, 0x4008, 8) | ? | — | 62 | 15791 | 15729 |
| pShotTarget | (register, 0x4020, 8) | ? | — | 132 | 15439 | 15307 |
| this | (register, 0x4000, 8) | ? | — | 15068 | 15425 | 357 |
| pShotOrigin | (register, 0x4018, 8) | ? | — | 132 | 15688 | 15556 |
| nIncrementalHit | (register, 0x4030, 4) | ? | — | 357 | 2845 | 2488 |
| pColPoint | (register, 0x4028, 8) | ? | — | 15073 | 15852 | 779 |
| fStack_b0 | (unique, 0x10001479, 4) | ? | — | 13176 | 15583 | 2407 |
| fStack_b0 | (unique, 0x10001517, 4) | ? | — | 15583 | 15612 | 29 |
| fStack_b0 | (unique, 0x1000156b, 4) | ? | — | 13133 | 15658 | 2525 |
| fStack_b0 | (register, 0x5040, 4) | ? | — | 955 | 13165 | 12210 |
| fStack_b0 | (register, 0x5040, 4) | ? | — | 1726 | 13161 | 11435 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13128 | 13128 | 0 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13128 | 13208 | 80 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13129 | 13130 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13130 | 13208 | 78 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13131 | 13208 | 77 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13131 | 13207 | 76 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13132 | 15658 | 2526 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13175 | 15583 | 2408 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13207 | 15658 | 2451 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13133 | 13204 | 71 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13134 | 13135 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13135 | 13204 | 69 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13136 | 13204 | 68 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13137 | 13204 | 67 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13137 | 13194 | 57 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13138 | 13200 | 62 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13138 | 13200 | 62 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13139 | 13200 | 61 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13139 | 13199 | 60 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13140 | 13201 | 61 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13164 | 13201 | 37 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13140 | 15612 | 2472 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13153 | 13154 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13154 | 15612 | 2458 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13155 | 13156 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13156 | 13157 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13157 | 13192 | 35 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13183 | 15612 | 2429 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13158 | 13183 | 25 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13158 | 13159 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13159 | 13160 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13160 | 13182 | 22 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13182 | 15612 | 2430 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13190 | 13201 | 11 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13141 | 13203 | 62 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13142 | 13203 | 61 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13203 | 15612 | 2409 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13143 | 13202 | 59 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13144 | 13202 | 58 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13145 | 13202 | 57 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 991 | 13197 | 12206 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13166 | 13167 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13167 | 13197 | 30 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13168 | 13197 | 29 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13168 | 13191 | 23 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13169 | 13191 | 22 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13170 | 13191 | 21 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13170 | 13190 | 20 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13171 | 13196 | 25 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13171 | 13196 | 25 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13172 | 13196 | 24 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13173 | 15583 | 2410 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13173 | 13196 | 23 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13149 | 13150 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13150 | 13193 | 43 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13151 | 13193 | 42 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13152 | 15612 | 2460 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13145 | 13146 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13146 | 13185 | 39 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13147 | 13185 | 38 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13147 | 13181 | 34 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13181 | 13195 | 14 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13174 | 15583 | 2409 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13152 | 15612 | 2460 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13148 | 13195 | 47 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13148 | 15612 | 2464 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1762 | 15583 | 13821 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13162 | 13163 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13163 | 15583 | 2420 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13176 | 13177 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13177 | 13178 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13178 | 13179 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13179 | 13180 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13180 | 13180 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 664 | 15148 | 14484 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 715 | 15156 | 14441 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 713 | 3916 | 3203 |
| pCVar1 | (unique, 0x100016a7, 8) | ? | — | 3912 | 15719 | 11807 |
| pCVar1 | (unique, 0x100016af, 8) | ? | — | 3912 | 15720 | 11808 |
| pCVar1 | (unique, 0x100016d7, 8) | ? | — | 3916 | 15725 | 11809 |
| fStack_b4 | (unique, 0x10001475, 4) | ? | — | 13095 | 15582 | 2487 |
| fStack_b4 | (unique, 0x10001513, 4) | ? | — | 15582 | 15611 | 29 |
| fStack_b4 | (unique, 0x10001567, 4) | ? | — | 13052 | 15657 | 2605 |
| fStack_b4 | (register, 0x5020, 4) | ? | — | 950 | 13084 | 12134 |
| fStack_b4 | (register, 0x5020, 4) | ? | — | 1721 | 13080 | 11359 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13047 | 13047 | 0 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13047 | 13127 | 80 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13048 | 13049 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13049 | 13127 | 78 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13050 | 13127 | 77 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13050 | 13126 | 76 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13051 | 15657 | 2606 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13094 | 15582 | 2488 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13126 | 15657 | 2531 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13052 | 13123 | 71 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13053 | 13054 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13054 | 13123 | 69 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13055 | 13123 | 68 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13056 | 13123 | 67 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13056 | 13113 | 57 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13057 | 13119 | 62 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13057 | 13119 | 62 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13058 | 13119 | 61 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13058 | 13118 | 60 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13059 | 13120 | 61 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13083 | 13120 | 37 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13059 | 15611 | 2552 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13072 | 13073 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13073 | 15611 | 2538 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 12963 | 13075 | 112 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13075 | 13076 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13076 | 13111 | 35 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13103 | 15611 | 2508 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13077 | 13103 | 26 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13077 | 13077 | 0 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 12965 | 13078 | 113 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13078 | 13079 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13079 | 13102 | 23 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13102 | 15611 | 2509 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13109 | 13120 | 11 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13060 | 13122 | 62 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13061 | 13122 | 61 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13122 | 15611 | 2489 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13062 | 13121 | 59 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13063 | 13121 | 58 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13064 | 13121 | 57 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 990 | 13116 | 12126 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13085 | 13086 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13086 | 13116 | 30 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13087 | 13116 | 29 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13087 | 13110 | 23 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13088 | 13110 | 22 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13089 | 13110 | 21 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13089 | 13109 | 20 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13090 | 13115 | 25 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13090 | 13115 | 25 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13091 | 13115 | 24 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13092 | 15582 | 2490 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13092 | 13115 | 23 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13068 | 13069 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13069 | 13112 | 43 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13070 | 13112 | 42 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13071 | 15611 | 2540 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13064 | 13065 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13065 | 13101 | 36 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13066 | 13101 | 35 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13066 | 13100 | 34 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13100 | 13114 | 14 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13093 | 15582 | 2489 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13071 | 15611 | 2540 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13067 | 13114 | 47 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13067 | 15611 | 2544 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1761 | 15582 | 13821 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13081 | 13082 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13082 | 15582 | 2500 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13095 | 13096 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13096 | 13097 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13097 | 13098 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13098 | 13099 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 13099 | 13099 | 0 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 86 | 90 | 4 |
| bVar6 | (unique, 0x100003a0, 1) | ? | — | 12760 | 14718 | 1958 |
| bVar6 | (unique, 0x10000423, 1) | ? | — | 666 | 14713 | 14047 |
| bVar6 | (unique, 0x10000427, 1) | ? | — | 14713 | 14717 | 4 |
| bVar6 | (unique, 0x10000428, 1) | ? | — | 14713 | 14718 | 5 |
| bVar6 | (unique, 0x1000042a, 1) | ? | — | 14718 | 14720 | 2 |
| bVar6 | (unique, 0x1000042b, 1) | ? | — | 14713 | 14721 | 8 |
| bVar6 | (unique, 0x1000042c, 1) | ? | — | 14713 | 14722 | 9 |
| bVar6 | (register, 0x4000, 1) | ? | — | 111 | 114 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 749 | 14729 | 13980 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1182 | 1187 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 801 | 806 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2740 | 2745 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2246 | 2251 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1931 | 1936 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 664 | 672 | 8 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1344 | 15054 | 13710 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 816 | 15054 | 14238 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 15054 | 15055 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3907 | 15272 | 11365 |
| pCVar2 | (unique, 0x10001697, 8) | ? | — | 3907 | 15717 | 11810 |
| pCVar2 | (unique, 0x1000169f, 8) | ? | — | 3907 | 15718 | 11811 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 15264 | 15717 | 453 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3904 | 15696 | 11792 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3899 | 15370 | 11471 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3901 | 15420 | 11519 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3917 | 15473 | 11556 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3915 | 15493 | 11578 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3914 | 15517 | 11603 |
| pCVar3 | (unique, 0x10001667, 8) | ? | — | 3899 | 15711 | 11812 |
| pCVar3 | (unique, 0x1000166f, 8) | ? | — | 3899 | 15712 | 11813 |
| pCVar3 | (unique, 0x10001677, 8) | ? | — | 3901 | 15713 | 11812 |
| pCVar3 | (unique, 0x1000167f, 8) | ? | — | 3901 | 15714 | 11813 |
| pCVar3 | (unique, 0x10001687, 8) | ? | — | 3904 | 15715 | 11811 |
| pCVar3 | (unique, 0x1000168f, 8) | ? | — | 3904 | 15716 | 11812 |
| pCVar3 | (unique, 0x100016b7, 8) | ? | — | 3914 | 15721 | 11807 |
| pCVar3 | (unique, 0x100016bf, 8) | ? | — | 3914 | 15722 | 11808 |
| pCVar3 | (unique, 0x100016c7, 8) | ? | — | 3915 | 15723 | 11808 |
| pCVar3 | (unique, 0x100016cf, 8) | ? | — | 3915 | 15724 | 11809 |
| pCVar3 | (unique, 0x100016df, 8) | ? | — | 3917 | 15726 | 11809 |
| pCVar3 | (unique, 0x100016e7, 8) | ? | — | 3917 | 15727 | 11810 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 593 | 14701 | 14108 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 1404 | 14731 | 13327 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2938 | 5086 | 2148 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2747 | 14743 | 11996 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2253 | 14747 | 12494 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1436 | 5085 | 3649 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1938 | 14776 | 12838 |
| pCVar5 | (unique, 0x10001552, 8) | ? | — | 454 | 15653 | 15199 |
| pCVar5 | (unique, 0x10001723, 8) | ? | — | 15653 | 15741 | 88 |
| pCVar5 | (unique, 0x1000172b, 8) | ? | — | 15653 | 15742 | 89 |
| this_00 | (register, 0x4000, 8) | ? | — | 225 | 356 | 131 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 229 | 15463 | 15234 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 268 | 15483 | 15215 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 307 | 15507 | 15200 |
| eVar14 | (unique, 0x48f00, 4) | ? | — | 82 | 90 | 8 |
| eVar14 | (unique, 0x48f00, 4) | ? | — | 2382 | 12448 | 10066 |
| eVar14 | (unique, 0x48f00, 4) | ? | — | 2405 | 12448 | 10043 |
| eVar14 | (unique, 0x48f00, 4) | ? | — | 2435 | 12448 | 10013 |
| eVar14 | (register, 0x4020, 4) | ? | — | 2402 | 12448 | 10046 |
| CVar15 | (unique, 0x4a100, 1) | ? | — | 12747 | 15745 | 2998 |
| CVar15 | (unique, 0x4a100, 1) | ? | — | 65 | 15743 | 15678 |
| CVar15 | (unique, 0x4a100, 1) | ? | — | 92 | 12747 | 12655 |
| CVar15 | (unique, 0x4a100, 1) | ? | — | 582 | 15759 | 15177 |
| CVar15 | (unique, 0x4a100, 1) | ? | — | 2965 | 14697 | 11732 |
| CVar15 | (register, 0x4040, 1) | ? | — | 14697 | 15763 | 1066 |
| bVar9 | (register, 0x4000, 1) | ? | — | 813 | 820 | 7 |
| local_88 | (unique, 0x1000147d, 4) | ? | — | 13257 | 15584 | 2327 |
| local_88 | (unique, 0x1000151b, 4) | ? | — | 13242 | 15613 | 2371 |
| local_88 | (unique, 0x1000156f, 4) | ? | — | 13214 | 15659 | 2445 |
| local_88 | (register, 0x5000, 4) | ? | — | 1125 | 13249 | 12124 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13209 | 13209 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13209 | 13289 | 80 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13210 | 13211 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13211 | 13289 | 78 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13212 | 13289 | 77 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13212 | 13288 | 76 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13213 | 15659 | 2446 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13256 | 15584 | 2328 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13288 | 15659 | 2371 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13214 | 13285 | 71 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13215 | 13216 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13216 | 13285 | 69 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13217 | 13285 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13218 | 13285 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13218 | 13275 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13219 | 13281 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13219 | 13281 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13220 | 13281 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13220 | 13280 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13221 | 13282 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13245 | 13282 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13221 | 15613 | 2392 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13234 | 13235 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13235 | 15613 | 2378 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13236 | 13237 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13237 | 13238 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13238 | 13273 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13264 | 15613 | 2349 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13239 | 13264 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13239 | 13240 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13240 | 13241 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13241 | 13263 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13263 | 15613 | 2350 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13271 | 13282 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13222 | 13284 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13223 | 13284 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13284 | 15613 | 2329 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13224 | 13283 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13225 | 13283 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13226 | 13283 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13249 | 13272 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13250 | 13272 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13251 | 13272 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13251 | 13271 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13252 | 13277 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13252 | 13277 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13253 | 13277 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13254 | 15584 | 2330 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13254 | 13277 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13230 | 13231 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13231 | 13274 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13232 | 13274 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13233 | 15613 | 2380 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13226 | 13227 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13227 | 13266 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13228 | 13266 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13228 | 13262 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13262 | 13276 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13255 | 15584 | 2329 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13233 | 15613 | 2380 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13229 | 13276 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13229 | 15613 | 2384 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13242 | 15584 | 2342 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13243 | 13244 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13244 | 15584 | 2340 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13257 | 13258 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13258 | 13259 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13259 | 13260 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13260 | 13261 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 13261 | 13261 | 0 |
| local_80 | (unique, 0x10001485, 8) | ? | — | 13423 | 15586 | 2163 |
| local_80 | (unique, 0x10001523, 8) | ? | — | 13408 | 15615 | 2207 |
| local_80 | (unique, 0x10001577, 8) | ? | — | 13422 | 15661 | 2239 |
| local_80 | (register, 0x4040, 8) | ? | — | 13456 | 15673 | 2217 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13375 | 13375 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13375 | 13455 | 80 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13376 | 13377 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13377 | 13455 | 78 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13378 | 13455 | 77 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13378 | 13454 | 76 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13379 | 15661 | 2282 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13422 | 15586 | 2164 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13454 | 15661 | 2207 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13374 | 13456 | 82 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13380 | 13456 | 76 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13380 | 13451 | 71 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13381 | 13382 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13382 | 13451 | 69 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13383 | 13451 | 68 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13384 | 13451 | 67 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13384 | 13441 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13385 | 13447 | 62 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13385 | 13447 | 62 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13386 | 13447 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13386 | 13446 | 60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13387 | 13448 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13411 | 13448 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13387 | 15615 | 2228 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13400 | 13401 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13401 | 15615 | 2214 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13402 | 13403 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13403 | 13404 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13404 | 13439 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13430 | 15615 | 2185 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13405 | 13430 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13405 | 13406 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13406 | 13407 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13407 | 13429 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13429 | 15615 | 2186 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13412 | 13448 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13388 | 13450 | 62 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13389 | 13450 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13450 | 15615 | 2165 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13390 | 13449 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13391 | 13449 | 58 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13392 | 13449 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13412 | 13444 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13413 | 13414 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13414 | 13444 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13415 | 13444 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13415 | 13438 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13416 | 13438 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13417 | 13438 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13417 | 13437 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13418 | 13443 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13418 | 13443 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13419 | 13443 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13420 | 15586 | 2166 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13420 | 13443 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13396 | 13397 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13397 | 13440 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13398 | 13440 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13399 | 15615 | 2216 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13392 | 13393 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13393 | 13432 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13394 | 13432 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13394 | 13428 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13428 | 13442 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13421 | 15586 | 2165 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13399 | 15615 | 2216 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13395 | 13442 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13395 | 15615 | 2220 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13408 | 15586 | 2178 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13409 | 13410 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13410 | 15586 | 2176 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13423 | 13424 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13424 | 13425 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13425 | 13426 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13426 | 13427 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 13427 | 13427 | 0 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 209 | 225 | 16 |
| uVar10 | (register, 0x4000, 4) | ? | — | 2963 | 2967 | 4 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 3891 | 12552 | 8661 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 2014 | 3898 | 1884 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1140 | 1344 | 204 |
| iVar11 | (register, 0x4018, 4) | ? | — | 895 | 12552 | 11657 |
| iVar11 | (register, 0x4018, 4) | ? | — | 12552 | 12554 | 2 |
| iVar11 | (register, 0x4018, 4) | ? | — | 12552 | 12553 | 1 |
| iVar11 | (register, 0x4048, 4) | ? | — | 3891 | 5808 | 1917 |
| iVar11 | (register, 0x4048, 4) | ? | — | 3898 | 5813 | 1915 |
| iVar11 | (register, 0x4050, 4) | ? | — | 3891 | 5922 | 2031 |
| iVar11 | (register, 0x4050, 4) | ? | — | 3898 | 5925 | 2027 |
| local_b8 | (unique, 0x10001471, 4) | ? | — | 13014 | 15581 | 2567 |
| local_b8 | (unique, 0x1000150f, 4) | ? | — | 15581 | 15610 | 29 |
| local_b8 | (unique, 0x10001563, 4) | ? | — | 12971 | 15656 | 2685 |
| local_b8 | (register, 0x5000, 4) | ? | — | 13003 | 15772 | 2769 |
| local_b8 | (register, 0x5000, 4) | ? | — | 12999 | 15848 | 2849 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12966 | 12966 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12966 | 13046 | 80 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12967 | 12968 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12968 | 13046 | 78 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12969 | 13046 | 77 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12969 | 13045 | 76 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12970 | 15656 | 2686 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13013 | 15581 | 2568 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13045 | 15656 | 2611 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12971 | 13042 | 71 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12972 | 12973 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12973 | 13042 | 69 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12974 | 13042 | 68 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12975 | 13042 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12975 | 13032 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12976 | 13038 | 62 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12976 | 13038 | 62 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12977 | 13038 | 61 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12977 | 13037 | 60 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12978 | 13039 | 61 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13002 | 13039 | 37 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12978 | 15610 | 2632 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12991 | 12992 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12992 | 15610 | 2618 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12962 | 12994 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12994 | 12995 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12995 | 13030 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13022 | 15610 | 2588 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12996 | 13022 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12996 | 12996 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12964 | 12997 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12997 | 12998 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12998 | 13021 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13021 | 15610 | 2589 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13028 | 13039 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12979 | 13041 | 62 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12980 | 13041 | 61 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13041 | 15610 | 2569 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12981 | 13040 | 59 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12982 | 13040 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12983 | 13040 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13003 | 15775 | 2772 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13004 | 13005 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13005 | 13035 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13006 | 13035 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13006 | 13029 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13007 | 13029 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13008 | 13029 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13008 | 13028 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13009 | 13034 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13009 | 13034 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13010 | 13034 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13011 | 15581 | 2570 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13011 | 13034 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12987 | 12988 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12988 | 13031 | 43 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12989 | 13031 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12990 | 15610 | 2620 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12983 | 12984 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12984 | 13020 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12985 | 13020 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12985 | 13019 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13019 | 13033 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13012 | 15581 | 2569 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12990 | 15610 | 2620 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12986 | 13033 | 47 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12986 | 15610 | 2624 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12999 | 15851 | 2852 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13000 | 13001 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13001 | 15581 | 2580 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13014 | 13015 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13015 | 13016 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13016 | 13017 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13017 | 13018 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13018 | 13018 | 0 |
| pCVar12 | (unique, 0x1000155b, 8) | ? | — | 15278 | 15655 | 377 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 60 | 6138 | 6078 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 90 | 6137 | 6047 |
| pCVar12 | (register, 0x40d0, 8) | ? | — | 6138 | 15655 | 9517 |
| pCVar12 | (register, 0x40d0, 8) | ? | — | 6137 | 15655 | 9518 |
| iVar20 | (unique, 0x3d300, 4) | ? | — | 1176 | 3918 | 2742 |
| iVar20 | (unique, 0x3d300, 4) | ? | — | 1161 | 3918 | 2757 |
| iVar20 | (unique, 0x48f00, 4) | ? | — | 2355 | 2373 | 18 |
| iVar20 | (unique, 0x55e00, 4) | ? | — | 1176 | 15735 | 14559 |
| iVar20 | (register, 0x4050, 4) | ? | — | 3918 | 5923 | 2005 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1641 | 6100 | 4459 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2353 | 2421 | 68 |
| lVar21 | (register, 0x4048, 8) | ? | — | 2465 | 2501 | 36 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 1641 | 15208 | 13567 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 1563 | 6100 | 4537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHitEntity | CEntity * | 1 |
| pEntity | CEntity * | 1 |
| pShotTarget | CVector * | 1 |
| this | CWeapon * | 1 |
| pShotOrigin | CVector * | 1 |
| nIncrementalHit | int | 1 |
| pColPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_b0 | (unique, 0x10001479, 4) | 0x806668 | INDIRECT@0x8067e4 |
| fStack_b0 | (unique, 0x10001517, 4) | 0x8061b8 | MULTIEQUAL@0x806668 |
| fStack_b0 | (unique, 0x1000156b, 4) | 0x805d50 | INDIRECT@0x805db4, INDIRECT@0x805d40 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x805d00 | INDIRECT@0x805d10, MULTIEQUAL@0x805d4c |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x805d4c | MULTIEQUAL@0x805d50 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x805e14 | INDIRECT@0x805f18, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTI... |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x805f28 | INDIRECT@0x805f3c, MULTIEQUAL@0x805f58, MULTIEQUAL@0x805f64 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x805f58 | INDIRECT@0x805f5c |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x805f64 | INDIRECT@0x805fac, MULTIEQUAL@0x806118, INDIRECT@0x805fcc |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x80609c | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8060b8 | INDIRECT@0x8060d0, MULTIEQUAL@0x8060fc |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8060fc | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x806118 | MULTIEQUAL@0x8063e8 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8061a0 | MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x806234 | INDIRECT@0x8065a0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x806638, MULTI... |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8062fc | INDIRECT@0x80632c |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8063c8 | INDIRECT@0x8063e0 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8063e8 | INDIRECT@0x8063fc, MULTIEQUAL@0x806414 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x806414 | INDIRECT@0x806414 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x806520 | INDIRECT@0x8066ec, MULTIEQUAL@0x8061b8 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x8065b0 | INDIRECT@0x806634, MULTIEQUAL@0x806638 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x806638 | MULTIEQUAL@0x80671c |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x80671c | INDIRECT@0x806728 |
| pCVar1 | (unique, 0x3b500, 8) | 0x805e40 | PTRSUB@0x805e44, PTRSUB@0x805e80, PTRSUB@0x805ecc, PTRSUB@0x805ed0, PTRSUB@0x805f08, CA... |
| pCVar1 | (unique, 0x3b500, 8) | 0x805f84 | INT_EQUAL@0x805f88, PTRSUB@0x805f8c, INT_EQUAL@0x806110, CALL@0x805fac, INT_EQUAL@0x805fb0 |
| fStack_b4 | (unique, 0x10001475, 4) | 0x806668 | INDIRECT@0x8067e4 |
| fStack_b4 | (unique, 0x10001513, 4) | 0x8061b8 | MULTIEQUAL@0x806668 |
| fStack_b4 | (unique, 0x10001567, 4) | 0x805d50 | INDIRECT@0x805db4, INDIRECT@0x805d40 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x805d00 | INDIRECT@0x805d10, MULTIEQUAL@0x805d4c |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x805d4c | MULTIEQUAL@0x805d50 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x805e14 | INDIRECT@0x805f18, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTI... |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x805f28 | INDIRECT@0x805f3c, MULTIEQUAL@0x805f58, MULTIEQUAL@0x805f64 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x805f58 | INDIRECT@0x805f5c |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x805f64 | INDIRECT@0x805fac, MULTIEQUAL@0x806118, INDIRECT@0x805fcc |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x80609c | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8060b8 | INDIRECT@0x8060d0, MULTIEQUAL@0x8060fc |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8060fc | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x806118 | MULTIEQUAL@0x8063e8 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8061a0 | MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x806234 | INDIRECT@0x8065a0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x806638, MULTI... |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8062fc | INDIRECT@0x80632c |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8063c8 | INDIRECT@0x8063e0 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8063e8 | INDIRECT@0x8063fc, MULTIEQUAL@0x806414 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x806414 | INDIRECT@0x806414 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x806520 | INDIRECT@0x8066ec, MULTIEQUAL@0x8061b8 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8065b0 | INDIRECT@0x806634, MULTIEQUAL@0x806638 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x806638 | MULTIEQUAL@0x80671c |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x80671c | INDIRECT@0x806728 |
| bVar6 | (unique, 0x10000423, 1) | 0x805f28 | CBRANCH@0x805f54, CBRANCH@0x805f40 |
| bVar6 | (unique, 0x10000428, 1) | 0x805ef8 | MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28 |
| bVar8 | (register, 0x40b8, 1) | 0x8063e8 | INT_NOTEQUAL@0x80641c |
| pCVar2 | (unique, 0x3b500, 8) | 0x806314 | PTRSUB@0x806318, PTRSUB@0x806318 |
| pCVar3 | (unique, 0x3b500, 8) | 0x806378 | PTRSUB@0x80637c, PTRSUB@0x80637c, PTRSUB@0x806380 |
| pCVar3 | (unique, 0x3b500, 8) | 0x8065f8 | PTRSUB@0x80660c, PTRSUB@0x80660c, PTRSUB@0x806610 |
| pCVar3 | (unique, 0x3b500, 8) | 0x8066a4 | PTRSUB@0x8066bc, PTRSUB@0x8066bc, PTRSUB@0x8066c0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x806808 | PTRSUB@0x80680c |
| pCVar3 | (unique, 0x3b500, 8) | 0x806828 | PTRSUB@0x80682c |
| pCVar3 | (unique, 0x3b500, 8) | 0x80684c | PTRSUB@0x806850 |
| pCVar5 | (unique, 0x10001552, 8) | 0x805d50 | INT_NOTEQUAL@0x805dc0, INT_NOTEQUAL@0x8061a0, PTRADD@0x8061a4, INT_NOTEQUAL@0x806464 |
| eVar14 | (register, 0x4020, 4) | 0x80671c | CALL@0x806728 |
| CVar15 | (unique, 0x4a100, 1) | 0x805d00 | CAST@0x805d00 |
| CVar15 | (register, 0x4040, 1) | 0x805f28 | CAST@0x805f28 |
| local_88 | (unique, 0x1000147d, 4) | 0x806668 | INDIRECT@0x8067e4 |
| local_88 | (unique, 0x1000151b, 4) | 0x8061b8 | INDIRECT@0x806760, MULTIEQUAL@0x806668 |
| local_88 | (unique, 0x1000156f, 4) | 0x805d50 | INDIRECT@0x805db4, INDIRECT@0x805d40 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x805d00 | INDIRECT@0x805d10, MULTIEQUAL@0x805d4c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x805d4c | MULTIEQUAL@0x805d50 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x805e14 | INDIRECT@0x805f18, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x805f28 | INDIRECT@0x805f3c, MULTIEQUAL@0x805f58, MULTIEQUAL@0x805f64 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x805f58 | INDIRECT@0x805f5c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x805f64 | INDIRECT@0x805fac, MULTIEQUAL@0x806118, INDIRECT@0x805fcc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x80609c | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x8060b8 | INDIRECT@0x8060d0, MULTIEQUAL@0x8060fc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x8060fc | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x806118 | MULTIEQUAL@0x8063e8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x8061a0 | MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x806234 | INDIRECT@0x8065a0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x806638, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x8063c8 | INDIRECT@0x8063e0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x8063e8 | INDIRECT@0x8063fc, MULTIEQUAL@0x806414 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x806414 | INDIRECT@0x806414 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x806520 | INDIRECT@0x8066ec, MULTIEQUAL@0x8061b8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x8065b0 | INDIRECT@0x806634, MULTIEQUAL@0x806638 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x806638 | MULTIEQUAL@0x80671c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x80671c | INDIRECT@0x806728 |
| local_80 | (unique, 0x10001485, 8) | 0x806668 | INDIRECT@0x8067e4 |
| local_80 | (unique, 0x10001523, 8) | 0x8061b8 | INDIRECT@0x806760, MULTIEQUAL@0x806668 |
| local_80 | (unique, 0x10001577, 8) | 0x805d50 | INDIRECT@0x805d40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805d00 | INDIRECT@0x805d10, MULTIEQUAL@0x805d4c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805d4c | MULTIEQUAL@0x805d50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805da4 | INDIRECT@0x805db4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805e14 | INDIRECT@0x805f18, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805f28 | INDIRECT@0x805f3c, MULTIEQUAL@0x805f58, MULTIEQUAL@0x805f64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805f58 | INDIRECT@0x805f5c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x805f64 | INDIRECT@0x805fac, MULTIEQUAL@0x806118, INDIRECT@0x805fcc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x80609c | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8060b8 | INDIRECT@0x8060d0, MULTIEQUAL@0x8060fc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8060fc | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x806118 | INDIRECT@0x806298, MULTIEQUAL@0x8063e8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8061a0 | MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x806234 | INDIRECT@0x8065a0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x806638, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8062fc | INDIRECT@0x80632c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8063c8 | INDIRECT@0x8063e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8063e8 | INDIRECT@0x8063fc, MULTIEQUAL@0x806414 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x806414 | INDIRECT@0x806414 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x806520 | INDIRECT@0x8066ec, MULTIEQUAL@0x8061b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x8065b0 | INDIRECT@0x806634, MULTIEQUAL@0x806638 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x806638 | MULTIEQUAL@0x80671c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x80671c | INDIRECT@0x806728 |
| iVar11 | (unique, 0x3b200, 4) | 0x806438 | MULTIEQUAL@0x806650 |
| iVar11 | (unique, 0x3b200, 4) | 0x805fe4 | CALL@0x80619c, CALL@0x806230, CALL@0x80651c |
| iVar11 | (register, 0x4018, 4) | 0x806650 | CALL@0x806664 |
| local_b8 | (unique, 0x10001471, 4) | 0x806668 | INDIRECT@0x8067e4 |
| local_b8 | (unique, 0x1000150f, 4) | 0x8061b8 | MULTIEQUAL@0x806668 |
| local_b8 | (unique, 0x10001563, 4) | 0x805d50 | INDIRECT@0x805db4, INDIRECT@0x805d40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x805d00 | INDIRECT@0x805d10, MULTIEQUAL@0x805d4c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x805d4c | MULTIEQUAL@0x805d50 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x805e14 | INDIRECT@0x805f18, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTIEQUAL@0x805f28, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x805f28 | INDIRECT@0x805f3c, MULTIEQUAL@0x805f58, MULTIEQUAL@0x805f64 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x805f58 | INDIRECT@0x805f5c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x805f64 | INDIRECT@0x805fac, MULTIEQUAL@0x806118, INDIRECT@0x805fcc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x80609c | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8060b8 | INDIRECT@0x8060d0, MULTIEQUAL@0x8060fc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8060fc | MULTIEQUAL@0x8060b8, MULTIEQUAL@0x8061b8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x806118 | MULTIEQUAL@0x8063e8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8061a0 | MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8, MULTIEQUAL@0x8061b8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x806234 | INDIRECT@0x8065a0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x8065b0, MULTIEQUAL@0x806638, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8062fc | INDIRECT@0x80632c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8063c8 | INDIRECT@0x8063e0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8063e8 | INDIRECT@0x8063fc, MULTIEQUAL@0x806414 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x806414 | INDIRECT@0x806414 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x806520 | INDIRECT@0x8066ec, MULTIEQUAL@0x8061b8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8065b0 | INDIRECT@0x806634, MULTIEQUAL@0x806638 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x806638 | MULTIEQUAL@0x80671c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x80671c | INDIRECT@0x806728 |
| pCVar12 | (unique, 0x1000155b, 8) | 0x805d50 | PTRSUB@0x806334, PTRSUB@0x806458 |
| pCVar12 | (register, 0x40d0, 8) | 0x805d4c | MULTIEQUAL@0x805d50 |
| pCVar12 | (register, 0x40d0, 8) | 0x805d00 | MULTIEQUAL@0x805d4c, MULTIEQUAL@0x805d4c, MULTIEQUAL@0x805d50 |
| iVar20 | (unique, 0x3d300, 4) | 0x806340 | INT_MULT@0x806350 |
| lVar21 | (register, 0x40a8, 8) | 0x8060b8 | INT_MULT@0x8060b8, INT_MULT@0x8060d8, INT_ADD@0x8060fc |
| WeaponDamage | (register, 0x40d0, 4) | 0x8063c8 | CALL@0x8063e0 |
| uVar16 | (register, 0x4040, 8) | 0x8060fc | MULTIEQUAL@0x8060b8, CAST@0x806108 |
| uVar16 | (register, 0x4040, 8) | 0x8060b8 | MULTIEQUAL@0x8060fc |
| CVar18 | (register, 0x4040, 8) | 0x8065b0 | CAST@0x8065b0 |
| fVar31 | (register, 0x5000, 4) | 0x8065e0 | FLOAT_MULT@0x8065e4, COPY@0x8065f0 |
| fVar31 | (register, 0x5000, 4) | 0x80671c | CALL@0x806728 |
| fVar31 | (register, 0x5000, 4) | 0x806490 | CALL@0x8064a4 |
| fVar31 | (register, 0x5000, 4) | 0x806674 | FLOAT_MULT@0x8066c8 |
| fVar32 | (register, 0x5080, 4) | 0x8065f4 | FLOAT_MULT@0x806614, FLOAT_MULT@0x806618, FLOAT_MULT@0x80661c |

### SSA Def-Use Graph

Nodes: 567 | Edges: 1662

## Decompiler AST

Nodes: 4052 | Edges: 4051

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x805c7c | — |
| block_1 | BlockNode | B1 | 0x805cd0 | — |
| block_2 | BlockNode | B2 | 0x805ce0 | — |
| block_3 | BlockNode | B3 | 0x805d00 | — |
| block_4 | BlockNode | B4 | 0x805d0c | — |
| block_5 | BlockNode | B5 | 0x805d4c | — |
| block_6 | BlockNode | B6 | 0x805d18 | — |
| block_7 | BlockNode | B7 | 0x805d50 | — |
| block_8 | BlockNode | B8 | 0x805d54 | — |
| block_9 | BlockNode | B9 | 0x805d94 | — |
| block_10 | BlockNode | B10 | 0x805d58 | — |
| block_11 | BlockNode | B11 | 0x805da4 | — |
| block_12 | BlockNode | B12 | 0x805dc0 | — |
| block_13 | BlockNode | B13 | 0x805dc4 | — |
| block_14 | BlockNode | B14 | 0x805dd0 | — |
| block_15 | BlockNode | B15 | 0x805dec | — |
| block_16 | BlockNode | B16 | 0x805e08 | — |
| block_17 | BlockNode | B17 | 0x805e14 | — |
| block_18 | BlockNode | B18 | 0x805e24 | — |
| block_19 | BlockNode | B19 | 0x805e34 | — |
| block_20 | BlockNode | B20 | 0x805e40 | — |
| block_21 | BlockNode | B21 | 0x805e40 | — |
| block_22 | BlockNode | B22 | 0x805e80 | — |
| block_23 | BlockNode | B23 | 0x805ecc | — |
| block_24 | BlockNode | B24 | 0x805e88 | — |
| block_25 | BlockNode | B25 | 0x805ef8 | — |
| block_26 | BlockNode | B26 | 0x805f08 | — |
| block_27 | BlockNode | B27 | 0x805f24 | — |
| block_28 | BlockNode | B28 | 0x805e58 | — |
| block_29 | BlockNode | B29 | 0x805e90 | — |
| block_30 | BlockNode | B30 | 0x805e9c | — |
| block_31 | BlockNode | B31 | 0x805ea4 | — |
| block_32 | BlockNode | B32 | 0x805e60 | — |
| block_33 | BlockNode | B33 | 0x805e68 | — |
| block_34 | BlockNode | B34 | 0x805ec4 | — |
| block_35 | BlockNode | B35 | 0x805ebc | — |
| block_36 | BlockNode | B36 | 0x805f28 | — |
| block_37 | BlockNode | B37 | 0x805f50 | — |
| block_38 | BlockNode | B38 | 0x805f34 | — |
| block_39 | BlockNode | B39 | 0x805f44 | — |
| block_40 | BlockNode | B40 | 0x805f58 | — |
| block_41 | BlockNode | B41 | 0x805f64 | — |
| block_42 | BlockNode | B42 | 0x805f74 | — |
| block_43 | BlockNode | B43 | 0x805f84 | — |
| block_44 | BlockNode | B44 | 0x805f84 | — |
| block_45 | BlockNode | B45 | 0x805f8c | — |
| block_46 | BlockNode | B46 | 0x805f9c | — |
| block_47 | BlockNode | B47 | 0x806110 | — |
| block_48 | BlockNode | B48 | 0x806864 | — |
| block_49 | BlockNode | B49 | 0x805fa8 | — |
| block_50 | BlockNode | B50 | 0x806864 | — |
| block_51 | BlockNode | B51 | 0x805fb8 | — |
| block_52 | BlockNode | B52 | 0x806864 | — |
| block_53 | BlockNode | B53 | 0x806118 | — |
| block_54 | BlockNode | B54 | 0x806270 | — |
| block_55 | BlockNode | B55 | 0x8062c4 | — |
| block_56 | BlockNode | B56 | 0x8062fc | — |
| block_57 | BlockNode | B57 | 0x806314 | — |
| block_58 | BlockNode | B58 | 0x806314 | — |
| block_59 | BlockNode | B59 | 0x806340 | — |
| block_60 | BlockNode | B60 | 0x806340 | — |
| block_61 | BlockNode | B61 | 0x806358 | — |
| block_62 | BlockNode | B62 | 0x806364 | — |
| block_63 | BlockNode | B63 | 0x806378 | — |
| block_64 | BlockNode | B64 | 0x806378 | — |
| block_65 | BlockNode | B65 | 0x8063ac | — |
| block_66 | BlockNode | B66 | 0x8063b4 | — |
| block_67 | BlockNode | B67 | 0x8063c4 | — |
| block_68 | BlockNode | B68 | 0x8063c8 | — |
| block_69 | BlockNode | B69 | 0x806124 | — |
| block_70 | BlockNode | B70 | 0x8063e8 | — |
| block_71 | BlockNode | B71 | 0x8063f8 | — |
| block_72 | BlockNode | B72 | 0x806404 | — |
| block_73 | BlockNode | B73 | 0x806414 | — |
| block_74 | BlockNode | B74 | 0x806420 | — |
| block_75 | BlockNode | B75 | 0x806428 | — |
| block_76 | BlockNode | B76 | 0x806438 | — |
| block_77 | BlockNode | B77 | 0x806438 | — |
| block_78 | BlockNode | B78 | 0x806444 | — |
| block_79 | BlockNode | B79 | 0x80664c | — |
| block_80 | BlockNode | B80 | 0x806450 | — |
| block_81 | BlockNode | B81 | 0x806650 | — |
| block_82 | BlockNode | B82 | 0x805fc0 | — |
| block_83 | BlockNode | B83 | 0x805fe4 | — |
| block_84 | BlockNode | B84 | 0x805fe4 | — |
| block_85 | BlockNode | B85 | 0x80612c | — |
| block_86 | BlockNode | B86 | 0x806144 | — |
| block_87 | BlockNode | B87 | 0x8061a0 | — |
| block_88 | BlockNode | B88 | 0x8061a4 | — |
| block_89 | BlockNode | B89 | 0x8061ac | — |
| block_90 | BlockNode | B90 | 0x805ff4 | — |
| block_91 | BlockNode | B91 | 0x8061c0 | — |
| block_92 | BlockNode | B92 | 0x8061d8 | — |
| block_93 | BlockNode | B93 | 0x806234 | — |
| block_94 | BlockNode | B94 | 0x806550 | — |
| block_95 | BlockNode | B95 | 0x806558 | — |
| block_96 | BlockNode | B96 | 0x806574 | — |
| block_97 | BlockNode | B97 | 0x806584 | — |
| block_98 | BlockNode | B98 | 0x806590 | — |
| block_99 | BlockNode | B99 | 0x8065b0 | — |
| block_100 | BlockNode | B100 | 0x8065b8 | — |
| block_101 | BlockNode | B101 | 0x8065dc | — |
| block_102 | BlockNode | B102 | 0x8065e0 | — |
| block_103 | BlockNode | B103 | 0x8065f0 | — |
| block_104 | BlockNode | B104 | 0x8065f4 | — |
| block_105 | BlockNode | B105 | 0x8065f8 | — |
| block_106 | BlockNode | B106 | 0x8065f8 | — |
| block_107 | BlockNode | B107 | 0x806240 | — |
| block_108 | BlockNode | B108 | 0x806704 | — |
| block_109 | BlockNode | B109 | 0x806254 | — |
| block_110 | BlockNode | B110 | 0x806638 | — |
| block_111 | BlockNode | B111 | 0x80625c | — |
| block_112 | BlockNode | B112 | 0x80671c | — |
| block_113 | BlockNode | B113 | 0x805ffc | — |
| block_114 | BlockNode | B114 | 0x806004 | — |
| block_115 | BlockNode | B115 | 0x806014 | — |
| block_116 | BlockNode | B116 | 0x806040 | — |
| block_117 | BlockNode | B117 | 0x806050 | — |
| block_118 | BlockNode | B118 | 0x806058 | — |
| block_119 | BlockNode | B119 | 0x80609c | — |
| block_120 | BlockNode | B120 | 0x8060a4 | — |
| block_121 | BlockNode | B121 | 0x8060b8 | — |
| block_122 | BlockNode | B122 | 0x8060c0 | — |
| block_123 | BlockNode | B123 | 0x8060fc | — |
| block_124 | BlockNode | B124 | 0x806458 | — |
| block_125 | BlockNode | B125 | 0x806468 | — |
| block_126 | BlockNode | B126 | 0x80648c | — |
| block_127 | BlockNode | B127 | 0x806490 | — |
| block_128 | BlockNode | B128 | 0x8064c4 | — |
| block_129 | BlockNode | B129 | 0x806520 | — |
| block_130 | BlockNode | B130 | 0x806670 | — |
| block_131 | BlockNode | B131 | 0x806548 | — |
| block_132 | BlockNode | B132 | 0x806674 | — |
| block_133 | BlockNode | B133 | 0x806688 | — |
| block_134 | BlockNode | B134 | 0x8066a4 | — |
| block_135 | BlockNode | B135 | 0x8066a4 | — |
| block_136 | BlockNode | B136 | 0x8061b8 | — |
| block_137 | BlockNode | B137 | 0x806734 | — |
| block_138 | BlockNode | B138 | 0x80678c | — |
| block_139 | BlockNode | B139 | 0x805d30 | — |
| block_140 | BlockNode | B140 | 0x806668 | — |
| block_141 | BlockNode | B141 | 0x8067c8 | — |
| block_142 | BlockNode | B142 | 0x8067d8 | — |
| block_143 | BlockNode | B143 | 0x8067e4 | — |
| block_144 | BlockNode | B144 | 0x806808 | — |
| block_145 | BlockNode | B145 | 0x806808 | — |
| block_146 | BlockNode | B146 | 0x806828 | — |
| block_147 | BlockNode | B147 | 0x806828 | — |
| block_148 | BlockNode | B148 | 0x80684c | — |
| block_149 | BlockNode | B149 | 0x80684c | — |
| block_150 | BlockNode | B150 | 0x806864 | — |
| stmt_0 | StmtNode | load | 0x805ca4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004d3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x805ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x805cc4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x805cc4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x805cc4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x805cc4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x805cc4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x805cc4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x805cc4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x805cc4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x805cc4 | 10 |
| expr_21 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x805cc4 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x805cc4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x805ccc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x805ccc | 14 |
| expr_29 | ExprNode | None (ram, 0x805d4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x805cd0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x805cd0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x805cd4 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001733, 1), (const, 0x7, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x805cd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10001733, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x805cd8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x805cdc | 20 |
| expr_41 | ExprNode | None (ram, 0x805d00, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x805ce0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x805ce0 | 22 |
| expr_45 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x805ce8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10001734, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x805ce8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x805ce8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x805ce8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x805ce8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x805ce8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x805ce8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x805ce8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x805ce8 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x805ce8 | 32 |
| expr_65 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x805ce8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x805ce8 | 34 |
| expr_69 | ExprNode | (unique, 0x10001734, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | call | 0x805cf4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x805cf4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x805cf4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x805cf4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x805cf4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x805cf4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x805cf4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x805cf4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x805cf4 | 43 |
| expr_87 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x805cf4 | 44 |
| expr_89 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x805cf4 | 45 |
| expr_91 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | load | 0x805cf8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x805cf8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x805d00 | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x805d00 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x805d00 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x805d00 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x805d00 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x805d00 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x805d00 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x805d00 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x805d00 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x805d00 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000173c, 1), (const, 0x7, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x805d00 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x805d00 | 59 |
| expr_119 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x805d00 | 60 |
| expr_121 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x805d00 | 61 |
| expr_123 | ExprNode | (unique, 0x1000173c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x805d04 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x805d08 | 63 |
| expr_127 | ExprNode | None (ram, 0x805d4c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | call | 0x805d10 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x1000173d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x805d10 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x805d10 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x805d10 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x805d10 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x805d10 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x805d10 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x805d10 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x805d10 | 72 |
| expr_145 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x6f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x805d10 | 73 |
| expr_147 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x805d10 | 74 |
| expr_149 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x805d10 | 75 |
| expr_151 | ExprNode | (unique, 0x1000173d, 8) (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x805d14 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x805d14 | 77 |
| expr_155 | ExprNode | None (ram, 0x805d4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | call | 0x805d24 | 78 |
| expr_157 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x805d24 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x79, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x805d24 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x805d24 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x805d24 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x805d24 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x79, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x805d24 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x805d24 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x805d24 | 86 |
| expr_173 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x79, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x805d24 | 87 |
| expr_175 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x79, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x805d24 | 88 |
| expr_177 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x79, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x805d24 | 89 |
| expr_179 | ExprNode | (unique, 0x10001745, 8) (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x805d2c | 90 |
| expr_181 | ExprNode | (unique, 0x1000172b, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | load | 0x805d30 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004f3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x805d30 | 92 |
| expr_185 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x805d40 | 93 |
| expr_187 | ExprNode | None (ram, 0x32ba00, 8), (register, 0x4018, 8), (register, 0x4020, 8), (uniqu... | — | — |
| stmt_188 | StmtNode | assignment | 0x805d40 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10001563, 4), (const, 0x84, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x805d40 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10001567, 4), (const, 0x84, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x805d40 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000156b, 4), (const, 0x84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x805d40 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000156f, 4), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x805d40 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10001573, 4), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x805d40 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10001577, 8), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x805d40 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000157f, 4), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x805d40 | 101 |
| expr_203 | ExprNode | (ram, 0x95ebbc, 4) (unique, 0x10001583, 4), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x805d40 | 102 |
| expr_205 | ExprNode | (ram, 0xcba92f, 1) (unique, 0x10001587, 1), (const, 0x84, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x805d40 | 103 |
| expr_207 | ExprNode | (ram, 0xcc24c4, 4) (unique, 0x10001588, 4), (const, 0x84, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x805d4c | 104 |
| expr_209 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x805d4c | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x805d4c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x805d4c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x805d4c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x805d4c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x805d4c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x805d4c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x805d4c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x805d4c | 113 |
| expr_227 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x805d4c | 114 |
| expr_229 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x805d4c | 115 |
| expr_231 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x805d50 | 116 |
| expr_233 | ExprNode | (unique, 0x1000155a, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x805d50 | 117 |
| expr_235 | ExprNode | None (ram, 0x805d30, 1), (unique, 0x1000155a, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x805d50 | 118 |
| expr_237 | ExprNode | (unique, 0x10001552, 8) (unique, 0x10001723, 8), (unique, 0x1000172b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x805d50 | 119 |
| expr_239 | ExprNode | (unique, 0x1000155b, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x805d50 | 120 |
| expr_241 | ExprNode | (unique, 0x10001563, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x805d50 | 121 |
| expr_243 | ExprNode | (unique, 0x10001567, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x805d50 | 122 |
| expr_245 | ExprNode | (unique, 0x1000156b, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x805d50 | 123 |
| expr_247 | ExprNode | (unique, 0x1000156f, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xfffffffffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x805d50 | 124 |
| expr_249 | ExprNode | (unique, 0x10001573, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x805d50 | 125 |
| expr_251 | ExprNode | (unique, 0x10001577, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x805d50 | 126 |
| expr_253 | ExprNode | (unique, 0x1000157f, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x805d50 | 127 |
| expr_255 | ExprNode | (unique, 0x10001583, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x805d50 | 128 |
| expr_257 | ExprNode | (unique, 0x10001587, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x805d50 | 129 |
| expr_259 | ExprNode | (unique, 0x10001588, 4) (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x805d50 | 130 |
| expr_261 | ExprNode | (unique, 0x10001723, 8) (register, 0x40e0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x805d54 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x805d54 | 132 |
| expr_265 | ExprNode | None (ram, 0x805d94, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | load | 0x805d58 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000149e, 8) | — | — |
| stmt_268 | StmtNode | load | 0x805d58 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x805d58 | 135 |
| expr_271 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x805d58 | 136 |
| expr_273 | ExprNode | (unique, 0x10000503, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x805d58 | 137 |
| expr_275 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000503, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x805d58 | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000513, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x805d58 | 139 |
| expr_279 | ExprNode | (unique, 0x10001380, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x805d58 | 140 |
| expr_281 | ExprNode | (unique, 0x1000149e, 8) (unique, 0x10001380, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x805d5c | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10001388, 8) | — | — |
| stmt_284 | StmtNode | load | 0x805d5c | 142 |
| expr_285 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x805d5c | 143 |
| expr_287 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x805d5c | 144 |
| expr_289 | ExprNode | (unique, 0x10000533, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x805d5c | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000533, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x805d5c | 146 |
| expr_293 | ExprNode | (unique, 0x10001388, 8) (unique, 0x1000052b, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x805d60 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x805d60 | 148 |
| expr_297 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x805d60 | 149 |
| expr_299 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x1000054b, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x805d60 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055b, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x805d64 | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x805d64 | 152 |
| expr_305 | ExprNode | (unique, 0x10000573, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x805d64 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000573, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x805d70 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x805d74 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x805d78 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x805d7c | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x805d7c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x805d80 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x805d80 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x805d84 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x805d84 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x805d88 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x805d88 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x805d88 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x805d90 | 166 |
| expr_333 | ExprNode | None (ram, 0x805da4, 1) | — | — |
| stmt_334 | StmtNode | load | 0x805d94 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x805d94 | 168 |
| expr_337 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x805d94 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058b, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x805d9c | 170 |
| expr_341 | ExprNode | (unique, 0x1000158d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x805d9c | 171 |
| expr_343 | ExprNode | (unique, 0x10001595, 8) (unique, 0x1000158d, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x805d9c | 172 |
| expr_345 | ExprNode | (unique, 0x1000159d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x805d9c | 173 |
| expr_347 | ExprNode | (unique, 0x100015a5, 8) (unique, 0x1000159d, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x805ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 1 | 0x805ca4 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x805cc4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 3 | 0x805cc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3c, 4) | inferred |
| 4 | 0x805cc4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x805cc4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x805cc4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x805cc4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x805cc4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | inferred |
| 9 | 0x805cc4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x805cc4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x805cc4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x805cc4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x3c, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x805ccc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x805ccc | if ((unique, 0x31600, 1)) goto (ram, 0x805d4c, 1) |  | (ram, 0x805d4c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x805cd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x805cd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 17 | 0x805cd4 | (unique, 0x24300, 1) = int_and((unique, 0x10001733, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001733, 1), (const, 0x7, 1) | inferred |
| 18 | 0x805cd4 | (unique, 0x10001733, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001733, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x805cd8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 20 | 0x805cdc | if ((register, 0x108, 1)) goto (ram, 0x805d00, 1) |  | (ram, 0x805d00, 1), (register, 0x108, 1) | inferred |
| 21 | 0x805ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 22 | 0x805ce0 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x805ce8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10001734, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10001734, 8) | inferred |
| 24 | 0x805ce8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | inferred |
| 25 | 0x805ce8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x56, 4) | inferred |
| 26 | 0x805ce8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | inferred |
| 27 | 0x805ce8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x56, 4) | inferred |
| 28 | 0x805ce8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x56, 4) | inferred |
| 29 | 0x805ce8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x56, 4) | inferred |
| 30 | 0x805ce8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x56, 4) | inferred |
| 31 | 0x805ce8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x56, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x56, 4) | inferred |
| 32 | 0x805ce8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56, 4) | inferred |
| 33 | 0x805ce8 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x56, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x56, 4) | inferred |
| 34 | 0x805ce8 | (unique, 0x10001734, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001734, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x805cf4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 36 | 0x805cf4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x805cf4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x805cf4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x805cf4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5a, 4) | inferred |
| 40 | 0x805cf4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4) | inferred |
| 41 | 0x805cf4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5a, 4) | inferred |
| 42 | 0x805cf4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x805cf4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x5a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x805cf4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5a, 4) | inferred |
| 45 | 0x805cf4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x5a, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x805cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x805cf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 48 | 0x805d00 | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x805d00 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 50 | 0x805d00 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 51 | 0x805d00 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 52 | 0x805d00 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 53 | 0x805d00 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 54 | 0x805d00 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 55 | 0x805d00 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x805d00 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 57 | 0x805d00 | (unique, 0x24300, 1) = int_and((unique, 0x1000173c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000173c, 1), (const, 0x7, 1) | inferred |
| 58 | 0x805d00 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 59 | 0x805d00 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 60 | 0x805d00 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 61 | 0x805d00 | (unique, 0x1000173c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000173c, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x805d04 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 63 | 0x805d08 | if ((register, 0x108, 1)) goto (ram, 0x805d4c, 1) |  | (ram, 0x805d4c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x805d10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x1000173d, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x1000173d, 8) | inferred |
| 65 | 0x805d10 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6f, 4) | inferred |
| 66 | 0x805d10 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6f, 4) | inferred |
| 67 | 0x805d10 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6f, 4) | inferred |
| 68 | 0x805d10 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6f, 4) | inferred |
| 69 | 0x805d10 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4) | inferred |
| 70 | 0x805d10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | inferred |
| 71 | 0x805d10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6f, 4) | inferred |
| 72 | 0x805d10 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x6f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x6f, 4) | inferred |
| 73 | 0x805d10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f, 4) | inferred |
| 74 | 0x805d10 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x6f, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x6f, 4) | inferred |
| 75 | 0x805d10 | (unique, 0x1000173d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000173d, 8) | (register, 0x4008, 8) | inferred |
| 76 | 0x805d14 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 77 | 0x805d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x805d4c, 1) |  | (ram, 0x805d4c, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x805d24 | (ram, 0x31ed10, 8)((const, 0x1, 4), (register, 0x4010, 8), (unique, 0x10001745, 8)) |  | (ram, 0x31ed10, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique... | inferred |
| 79 | 0x805d24 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x79, 4) | inferred |
| 80 | 0x805d24 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x79, 4) | inferred |
| 81 | 0x805d24 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x79, 4) | inferred |
| 82 | 0x805d24 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x79, 4) | inferred |
| 83 | 0x805d24 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x79, 4) | inferred |
| 84 | 0x805d24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | inferred |
| 85 | 0x805d24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | inferred |
| 86 | 0x805d24 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x79, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x79, 4) | inferred |
| 87 | 0x805d24 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x79, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x79, 4) | inferred |
| 88 | 0x805d24 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x79, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x79, 4) | inferred |
| 89 | 0x805d24 | (unique, 0x10001745, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001745, 8) | (register, 0x4008, 8) | inferred |
| 90 | 0x805d2c | (unique, 0x1000172b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000172b, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x805d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 92 | 0x805d30 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x805d40 | (ram, 0x32ba00, 8)((register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) |  | (ram, 0x32ba00, 8), (register, 0x4018, 8), (register, 0x4020, 8), (... | inferred |
| 94 | 0x805d40 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10001563, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10001563, 4), (const, 0x84, 4) | inferred |
| 95 | 0x805d40 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10001567, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10001567, 4), (const, 0x84, 4) | inferred |
| 96 | 0x805d40 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000156b, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000156b, 4), (const, 0x84, 4) | inferred |
| 97 | 0x805d40 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000156f, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000156f, 4), (const, 0x84, 4) | inferred |
| 98 | 0x805d40 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10001573, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10001573, 4), (const, 0x84, 4) | inferred |
| 99 | 0x805d40 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10001577, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10001577, 8), (const, 0x84, 4) | inferred |
| 100 | 0x805d40 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000157f, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000157f, 4), (const, 0x84, 4) | inferred |
| 101 | 0x805d40 | (ram, 0x95ebbc, 4) = indirect((unique, 0x10001583, 4), (const, 0x84, 4)) | (ram, 0x95ebbc, 4) | (unique, 0x10001583, 4), (const, 0x84, 4) | inferred |
| 102 | 0x805d40 | (ram, 0xcba92f, 1) = indirect((unique, 0x10001587, 1), (const, 0x84, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10001587, 1), (const, 0x84, 4) | inferred |
| 103 | 0x805d40 | (ram, 0xcc24c4, 4) = indirect((unique, 0x10001588, 4), (const, 0x84, 4)) | (ram, 0xcc24c4, 4) | (unique, 0x10001588, 4), (const, 0x84, 4) | inferred |
| 104 | 0x805d4c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x805d4c | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 106 | 0x805d4c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 107 | 0x805d4c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 108 | 0x805d4c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 109 | 0x805d4c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 110 | 0x805d4c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 111 | 0x805d4c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 112 | 0x805d4c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 113 | 0x805d4c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 114 | 0x805d4c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 115 | 0x805d4c | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 116 | 0x805d50 | (unique, 0x1000155a, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000155a, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 117 | 0x805d50 | if ((unique, 0x1000155a, 1)) goto (ram, 0x805d30, 1) |  | (ram, 0x805d30, 1), (unique, 0x1000155a, 1) | inferred |
| 118 | 0x805d50 | (unique, 0x10001552, 8) = phi((unique, 0x10001723, 8), (unique, 0x1000172b, 8)) | (unique, 0x10001552, 8) | (unique, 0x10001723, 8), (unique, 0x1000172b, 8) | inferred |
| 119 | 0x805d50 | (unique, 0x1000155b, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (unique, 0x1000155b, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 120 | 0x805d50 | (unique, 0x10001563, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10001563, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 121 | 0x805d50 | (unique, 0x10001567, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x10001567, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 122 | 0x805d50 | (unique, 0x1000156b, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x1000156b, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 123 | 0x805d50 | (unique, 0x1000156f, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x1000156f, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 124 | 0x805d50 | (unique, 0x10001573, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x10001573, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 125 | 0x805d50 | (unique, 0x10001577, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10001577, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 126 | 0x805d50 | (unique, 0x1000157f, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x1000157f, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 127 | 0x805d50 | (unique, 0x10001583, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (unique, 0x10001583, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 128 | 0x805d50 | (unique, 0x10001587, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10001587, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 129 | 0x805d50 | (unique, 0x10001588, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (unique, 0x10001588, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 130 | 0x805d50 | (unique, 0x10001723, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10001723, 8) | (register, 0x40e0, 8) | inferred |
| 131 | 0x805d54 | (unique, 0x31500, 1) = int_equal((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 132 | 0x805d54 | if ((unique, 0x31500, 1)) goto (ram, 0x805d94, 1) |  | (ram, 0x805d94, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x805d58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000149e, 8) | exact |
| 134 | 0x805d58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x805d58 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 136 | 0x805d58 | (unique, 0x10000503, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 137 | 0x805d58 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 138 | 0x805d58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | inferred |
| 139 | 0x805d58 | (unique, 0x10001380, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10001380, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 140 | 0x805d58 | (unique, 0x1000149e, 8) = ptrsub((unique, 0x10001380, 8), (const, 0x0, 8)) | (unique, 0x1000149e, 8) | (unique, 0x10001380, 8), (const, 0x0, 8) | inferred |
| 141 | 0x805d5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001388, 8) | exact |
| 142 | 0x805d5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 143 | 0x805d5c | (unique, 0x1000052b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 144 | 0x805d5c | (unique, 0x10000533, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 145 | 0x805d5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000533, 8), (const, 0x4, 8) | inferred |
| 146 | 0x805d5c | (unique, 0x10001388, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10001388, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 147 | 0x805d60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x805d60 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 149 | 0x805d60 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 150 | 0x805d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 151 | 0x805d64 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x805d64 | (unique, 0x10000573, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 153 | 0x805d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000573, 8), (const, 0x8, 8) | inferred |
| 154 | 0x805d70 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x805d74 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 156 | 0x805d78 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 157 | 0x805d7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 158 | 0x805d7c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x805d80 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 160 | 0x805d80 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x805d84 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3ecccccd, 4) | inferred |
| 162 | 0x805d84 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x805d88 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 164 | 0x805d88 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x805d88 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x805d90 | branch((ram, 0x805da4, 1)) |  | (ram, 0x805da4, 1) | inferred |
| 167 | 0x805d94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x805d94 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 169 | 0x805d94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058b, 8), (const, 0x8, 8) | inferred |
| 170 | 0x805d9c | (unique, 0x1000158d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000158d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 171 | 0x805d9c | (unique, 0x10001595, 8) = ptrsub((unique, 0x1000158d, 8), (const, 0x0, 8)) | (unique, 0x10001595, 8) | (unique, 0x1000158d, 8), (const, 0x0, 8) | inferred |
| 172 | 0x805d9c | (unique, 0x1000159d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000159d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 173 | 0x805d9c | (unique, 0x100015a5, 8) = ptrsub((unique, 0x1000159d, 8), (const, 0x4, 8)) | (unique, 0x100015a5, 8) | (unique, 0x1000159d, 8), (const, 0x4, 8) | inferred |
| 174 | 0x805d9c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 175 | 0x805d9c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10001595, 8) | exact |
| 176 | 0x805d9c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100015a5, 8) | exact |
| 177 | 0x805da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 178 | 0x805da4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (register, 0x4040, 8) | inferred |
| 179 | 0x805da4 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 180 | 0x805da4 | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x805da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 182 | 0x805db4 | (ram, 0x32ba00, 8)((unique, 0x1000174d, 8), (unique, 0x10001755, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) |  | (ram, 0x32ba00, 8), (unique, 0x1000174d, 8), (unique, 0x10001755, 8... | inferred |
| 183 | 0x805db4 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10001563, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10001563, 4), (const, 0x1bb, 4) | inferred |
| 184 | 0x805db4 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10001567, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10001567, 4), (const, 0x1bb, 4) | inferred |
| 185 | 0x805db4 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000156b, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000156b, 4), (const, 0x1bb, 4) | inferred |
| 186 | 0x805db4 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000156f, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000156f, 4), (const, 0x1bb, 4) | inferred |
| 187 | 0x805db4 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10001573, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10001573, 4), (const, 0x1bb, 4) | inferred |
| 188 | 0x805db4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4) | inferred |
| 189 | 0x805db4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4) | inferred |
| 190 | 0x805db4 | (ram, 0x95ebbc, 4) = indirect((unique, 0x10001583, 4), (const, 0x1bb, 4)) | (ram, 0x95ebbc, 4) | (unique, 0x10001583, 4), (const, 0x1bb, 4) | inferred |
| 191 | 0x805db4 | (ram, 0xcba92f, 1) = indirect((unique, 0x10001587, 1), (const, 0x1bb, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10001587, 1), (const, 0x1bb, 4) | inferred |
| 192 | 0x805db4 | (ram, 0xcc24c4, 4) = indirect((unique, 0x10001588, 4), (const, 0x1bb, 4)) | (ram, 0xcc24c4, 4) | (unique, 0x10001588, 4), (const, 0x1bb, 4) | inferred |
| 193 | 0x805db4 | (unique, 0x1000174d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000174d, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x805db4 | (unique, 0x10001755, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 4)) | (unique, 0x10001755, 8) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 195 | 0x805db8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x805dbc | if ((register, 0x108, 1)) goto (ram, 0x805dc4, 1) |  | (ram, 0x805dc4, 1), (register, 0x108, 1) | inferred |
| 197 | 0x805dc0 | (unique, 0x31400, 1) = int_notequal((unique, 0x10001552, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10001552, 8), (const, 0x0, 8) | inferred |
| 198 | 0x805dc0 | if ((unique, 0x31400, 1)) goto (ram, 0x805dd0, 1) |  | (ram, 0x805dd0, 1), (unique, 0x31400, 1) | inferred |
| 199 | 0x805dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x805dc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 201 | 0x805dc8 | (register, 0x105, 1) = int_less((unique, 0x1000175d, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x1000175d, 1), (const, 0x8, 1) | inferred |
| 202 | 0x805dc8 | (unique, 0x1000175d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000175d, 1) | (unique, 0x4a100, 1) | inferred |
| 203 | 0x805dcc | if ((register, 0x105, 1)) goto (ram, 0x805e78, 1) |  | (ram, 0x805e78, 1), (register, 0x105, 1) | inferred |
| 204 | 0x805dd4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 205 | 0x805dd4 | (register, 0x40a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (const, 0x5a, 8) | inferred |
| 206 | 0x805dd8 | (unique, 0x24300, 1) = int_and((unique, 0x1000175e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000175e, 1), (const, 0x7, 1) | inferred |
| 207 | 0x805dd8 | (unique, 0x1000175e, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x1000175e, 1) | (unique, 0x49f00, 1) | inferred |
| 208 | 0x805ddc | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 209 | 0x805de8 | (unique, 0x1d00, 1) = int_less((unique, 0x1000175f, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000175f, 1), (const, 0x3, 1) | inferred |
| 210 | 0x805de8 | if ((unique, 0x1d00, 1)) goto (ram, 0x805e14, 1) |  | (ram, 0x805e14, 1), (unique, 0x1d00, 1) | inferred |
| 211 | 0x805de8 | (unique, 0x1000175f, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000175f, 1) | (unique, 0x78c00, 1) | inferred |
| 212 | 0x805df0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x80, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x80, 2) | inferred |
| 213 | 0x805df0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ef, 4) | inferred |
| 214 | 0x805df0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1ef, 4) | inferred |
| 215 | 0x805df0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4) | inferred |
| 216 | 0x805df0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4) | inferred |
| 217 | 0x805df0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4) | inferred |
| 218 | 0x805df0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4) | inferred |
| 219 | 0x805df0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4) | inferred |
| 220 | 0x805df0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1ef, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1ef, 4) | inferred |
| 221 | 0x805df0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ef, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ef, 4) | inferred |
| 222 | 0x805df0 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1ef, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1ef, 4) | inferred |
| 223 | 0x805dfc | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x7e, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x7e, 2) | inferred |
| 224 | 0x805dfc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4) | inferred |
| 225 | 0x805dfc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1f7, 4) | inferred |
| 226 | 0x805dfc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4) | inferred |
| 227 | 0x805dfc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4) | inferred |
| 228 | 0x805dfc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4) | inferred |
| 229 | 0x805dfc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f7, 4) | inferred |
| 230 | 0x805dfc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4) | inferred |
| 231 | 0x805dfc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1f7, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1f7, 4) | inferred |
| 232 | 0x805dfc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f7, 4) | inferred |
| 233 | 0x805dfc | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1f7, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1f7, 4) | inferred |
| 234 | 0x805e04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x805e04 | if ((unique, 0x2800, 1)) goto (ram, 0x805e14, 1) |  | (ram, 0x805e14, 1), (unique, 0x2800, 1) | inferred |
| 236 | 0x805e10 | (ram, 0x324570, 8)((const, 0x80, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x80, 2), (const, 0x3f800000, 4) | inferred |
| 237 | 0x805e10 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20f, 4) | inferred |
| 238 | 0x805e10 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x20f, 4) | inferred |
| 239 | 0x805e10 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20f, 4) | inferred |
| 240 | 0x805e10 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x20f, 4) | inferred |
| 241 | 0x805e10 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4) | inferred |
| 242 | 0x805e10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x20f, 4) | inferred |
| 243 | 0x805e10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20f, 4) | inferred |
| 244 | 0x805e10 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x20f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x20f, 4) | inferred |
| 245 | 0x805e10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20f, 4) | inferred |
| 246 | 0x805e10 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x20f, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x20f, 4) | inferred |
| 247 | 0x805e14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005cb, 8) | exact |
| 248 | 0x805e14 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 249 | 0x805e14 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 250 | 0x805e14 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 251 | 0x805e14 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 252 | 0x805e14 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 253 | 0x805e14 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 254 | 0x805e14 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 255 | 0x805e14 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 256 | 0x805e14 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 257 | 0x805e14 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 258 | 0x805e14 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x805e18 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x16, 4) | exact |
| 260 | 0x805e20 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 261 | 0x805e20 | if ((unique, 0x1d00, 1)) goto (ram, 0x805f64, 1) |  | (ram, 0x805f64, 1), (unique, 0x1d00, 1) | inferred |
| 262 | 0x805e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x805e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 264 | 0x805e28 | (unique, 0x24300, 1) = int_and((unique, 0x10001760, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001760, 1), (const, 0x7, 1) | inferred |
| 265 | 0x805e28 | (unique, 0x10001760, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001760, 1) | (unique, 0x4a100, 1) | inferred |
| 266 | 0x805e2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 267 | 0x805e30 | if ((register, 0x108, 1)) goto (ram, 0x805f64, 1) |  | (ram, 0x805f64, 1), (register, 0x108, 1) | inferred |
| 268 | 0x805e38 | (unique, 0x10001761, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001761, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x805e38 | (unique, 0x100005db, 8) = ptradd((register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0x100005db, 8) | (register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 270 | 0x805e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100005db, 8), (const, 0x40, 8) | inferred |
| 271 | 0x805e38 | (register, 0x4040, 8) = cast((unique, 0x10001761, 8)) | (register, 0x4040, 8) | (unique, 0x10001761, 8) | inferred |
| 272 | 0x805e3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 273 | 0x805e40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 274 | 0x805e40 | (unique, 0x3b500, 8) = phi((unique, 0x100016a7, 8), (unique, 0x100016af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100016a7, 8), (unique, 0x100016af, 8) | inferred |
| 275 | 0x805e40 | (unique, 0x100016a7, 8) = copy((unique, 0x10001769, 8)) | (unique, 0x100016a7, 8) | (unique, 0x10001769, 8) | inferred |
| 276 | 0x805e40 | (unique, 0x100016af, 8) = copy((register, 0x4040, 8)) | (unique, 0x100016af, 8) | (register, 0x4040, 8) | inferred |
| 277 | 0x805e40 | (unique, 0x10001769, 8) = cast((register, 0x4010, 8)) | (unique, 0x10001769, 8) | (register, 0x4010, 8) | inferred |
| 278 | 0x805e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 279 | 0x805e44 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 280 | 0x805e44 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 281 | 0x805e44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fb, 8), (const, 0x5a, 8) | inferred |
| 282 | 0x805e4c | (unique, 0x24300, 1) = int_and((unique, 0x10001771, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001771, 1), (const, 0x7, 1) | inferred |
| 283 | 0x805e4c | (unique, 0x10001771, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001771, 1) | (unique, 0x4a100, 1) | inferred |
| 284 | 0x805e50 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 285 | 0x805e54 | if ((register, 0x108, 1)) goto (ram, 0x805e80, 1) |  | (ram, 0x805e80, 1), (register, 0x108, 1) | inferred |
| 286 | 0x805e58 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 287 | 0x805e5c | if ((register, 0x108, 1)) goto (ram, 0x805e90, 1) |  | (ram, 0x805e90, 1), (register, 0x108, 1) | inferred |
| 288 | 0x805e60 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 289 | 0x805e64 | if ((register, 0x108, 1)) goto (ram, 0x805ebc, 1) |  | (ram, 0x805ebc, 1), (register, 0x108, 1) | inferred |
| 290 | 0x805e68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x805e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x6ac, 8) | inferred |
| 292 | 0x805e70 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x805e70 | if ((unique, 0x2b00, 1)) goto (ram, 0x805ebc, 1) |  | (ram, 0x805ebc, 1), (unique, 0x2b00, 1) | inferred |
| 294 | 0x805e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x805e80 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x554, 8)) | (unique, 0x1000061b, 8) | (unique, 0x3b500, 8), (const, 0x554, 8) | inferred |
| 296 | 0x805e80 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0xc, 8)) | (unique, 0x1000062b, 8) | (unique, 0x1000061b, 8), (const, 0xc, 8) | inferred |
| 297 | 0x805e80 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 298 | 0x805e80 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x8, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000063b, 8), (const, 0x8, 8) | inferred |
| 299 | 0x805e80 | (unique, 0x1000177a, 8) = (unique, 0x10001772, 8) + (const, 0x2, 8) | (unique, 0x1000177a, 8) | (unique, 0x10001772, 8), (const, 0x2, 8) | exact |
| 300 | 0x805e80 | (unique, 0x10001772, 8) = cast((unique, 0x1000064b, 8)) | (unique, 0x10001772, 8) | (unique, 0x1000064b, 8) | inferred |
| 301 | 0x805e80 | (unique, 0xbc00, 8) = cast((unique, 0x1000177a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000177a, 8) | inferred |
| 302 | 0x805e84 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000399, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000399, 1), (const, 0x0, 1) | inferred |
| 303 | 0x805e84 | if ((unique, 0x30c00, 1)) goto (ram, 0x805ecc, 1) |  | (ram, 0x805ecc, 1), (unique, 0x30c00, 1) | inferred |
| 304 | 0x805e84 | (unique, 0x10000398, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000398, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 305 | 0x805e84 | (unique, 0x10000399, 1) = int_and((unique, 0x10000398, 1), (const, 0x1, 1)) | (unique, 0x10000399, 1) | (unique, 0x10000398, 1), (const, 0x1, 1) | inferred |
| 306 | 0x805e88 | (unique, 0x1000042a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000042a, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x805e8c | branch((ram, 0x805ef8, 1)) |  | (ram, 0x805ef8, 1) | inferred |
| 308 | 0x805e90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001783, 8) | exact |
| 309 | 0x805e90 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x198, 8)) | (unique, 0x1000065b, 8) | (unique, 0x3b500, 8), (const, 0x198, 8) | inferred |
| 310 | 0x805e90 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 311 | 0x805e90 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x10, 8)) | (unique, 0x1000067b, 8) | (unique, 0x1000066b, 8), (const, 0x10, 8) | inferred |
| 312 | 0x805e90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067b, 8), (const, 0x10, 8) | inferred |
| 313 | 0x805e90 | (unique, 0x10001783, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001783, 8) | (unique, 0xc000, 8) | inferred |
| 314 | 0x805e98 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 315 | 0x805e98 | if ((unique, 0x2b00, 1)) goto (ram, 0x805ebc, 1) |  | (ram, 0x805ebc, 1), (unique, 0x2b00, 1) | inferred |
| 316 | 0x805e9c | (unique, 0x100015ad, 2) = *((const, 0x1b1, 4)) | (unique, 0x100015ad, 2) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 317 | 0x805e9c | (unique, 0x10000693, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x198, 8)) | (unique, 0x10000693, 8) | (unique, 0x3b500, 8), (const, 0x198, 8) | inferred |
| 318 | 0x805e9c | (unique, 0x100006a3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x805e9c | (unique, 0x100006ab, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 320 | 0x805e9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ab, 8), (const, 0x10, 8) | inferred |
| 321 | 0x805e9c | (unique, 0x4a100, 1) = subpiece((unique, 0x100015ad, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100015ad, 2), (const, 0x0, 4) | inferred |
| 322 | 0x805ea0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 323 | 0x805ea0 | if ((unique, 0x31500, 1)) goto (ram, 0x805ebc, 1) |  | (ram, 0x805ebc, 1), (unique, 0x31500, 1) | inferred |
| 324 | 0x805ea4 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x198, 8)) | (unique, 0x100006c3, 8) | (unique, 0x3b500, 8), (const, 0x198, 8) | inferred |
| 325 | 0x805ea4 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 326 | 0x805ea4 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x10, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006d3, 8), (const, 0x10, 8) | inferred |
| 327 | 0x805ea4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100006e3, 8), (const, 0x1c, 8) | inferred |
| 328 | 0x805ea8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000178b, 8) | exact |
| 329 | 0x805ea8 | (unique, 0x1000178b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000178b, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x805eb0 | (unique, 0x10001793, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10001793, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 331 | 0x805eb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x805eb0 | (unique, 0xc000, 8) = cast((unique, 0x10001793, 8)) | (unique, 0xc000, 8) | (unique, 0x10001793, 8) | inferred |
| 333 | 0x805eb4 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x805eb8 | if ((register, 0x100, 1)) goto (ram, 0x805ec4, 1) |  | (ram, 0x805ec4, 1), (register, 0x100, 1) | inferred |
| 335 | 0x805ebc | (unique, 0x1000042b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000042b, 1) | (const, 0x0, 1) | inferred |
| 336 | 0x805ec0 | branch((ram, 0x805f28, 1)) |  | (ram, 0x805f28, 1) | inferred |
| 337 | 0x805ec4 | (unique, 0x1000042c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000042c, 1) | (const, 0x1, 1) | inferred |
| 338 | 0x805ec8 | branch((ram, 0x805f28, 1)) |  | (ram, 0x805f28, 1) | inferred |
| 339 | 0x805ecc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000703, 8) | exact |
| 340 | 0x805ecc | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x634, 8) | inferred |
| 341 | 0x805ecc | (unique, 0x10000703, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x805ed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x805ed0 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 344 | 0x805ed0 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x64, 8)) | (unique, 0x1000071b, 8) | (unique, 0x1000070b, 8), (const, 0x64, 8) | inferred |
| 345 | 0x805ed0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000071b, 8), (const, 0x2, 8) | inferred |
| 346 | 0x805ed4 | (unique, 0x24300, 1) = int_and((unique, 0x10001782, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10001782, 1), (const, 0xf8, 1) | inferred |
| 347 | 0x805ed4 | (unique, 0x10001782, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001782, 1) | (unique, 0x4a100, 1) | inferred |
| 348 | 0x805ed8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 349 | 0x805ee4 | (unique, 0x100003e7, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x100003e7, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x805ee8 | (register, 0x108, 1) = int_equal((unique, 0x1000039e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000039e, 1), (const, 0x0, 1) | inferred |
| 351 | 0x805ee8 | (unique, 0x1000039e, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1000039e, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 352 | 0x805eec | (unique, 0x1000039f, 1) = bool_and((unique, 0x100003e7, 1), (register, 0x108, 1)) | (unique, 0x1000039f, 1) | (unique, 0x100003e7, 1), (register, 0x108, 1) | inferred |
| 353 | 0x805ef4 | (unique, 0x100003a0, 1) = bool_and((register, 0x108, 1), (unique, 0x1000039f, 1)) | (unique, 0x100003a0, 1) | (register, 0x108, 1), (unique, 0x1000039f, 1) | inferred |
| 354 | 0x805ef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x805ef8 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 356 | 0x805ef8 | (unique, 0x10000428, 1) = phi((unique, 0x1000042a, 1), (unique, 0x100003a0, 1)) | (unique, 0x10000428, 1) | (unique, 0x1000042a, 1), (unique, 0x100003a0, 1) | inferred |
| 357 | 0x805ef8 | (unique, 0x10000733, 8) = ptrsub((register, 0x4028, 8), (const, 0x23, 8)) | (unique, 0x10000733, 8) | (register, 0x4028, 8), (const, 0x23, 8) | inferred |
| 358 | 0x805ef8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000733, 8), (const, 0x1, 8) | inferred |
| 359 | 0x805efc | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xd, 4) | exact |
| 360 | 0x805efc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 361 | 0x805f04 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 362 | 0x805f04 | if ((unique, 0x1d00, 1)) goto (ram, 0x805f28, 1) |  | (ram, 0x805f28, 1), (unique, 0x1d00, 1) | inferred |
| 363 | 0x805f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001539, 8) | exact |
| 364 | 0x805f08 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 365 | 0x805f08 | (unique, 0x10001390, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x0, 8)) | (unique, 0x10001390, 8) | (unique, 0x1000074b, 8), (const, 0x0, 8) | inferred |
| 366 | 0x805f08 | (unique, 0x100014a6, 8) = ptrsub((unique, 0x10001390, 8), (const, 0x0, 8)) | (unique, 0x100014a6, 8) | (unique, 0x10001390, 8), (const, 0x0, 8) | inferred |
| 367 | 0x805f08 | (unique, 0x10001539, 8) = ptrsub((unique, 0x100014a6, 8), (const, 0x0, 8)) | (unique, 0x10001539, 8) | (unique, 0x100014a6, 8), (const, 0x0, 8) | inferred |
| 368 | 0x805f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x805f14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2d, 8), (const, 0x8, 8) | inferred |
| 370 | 0x805f18 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8),... | inferred |
| 371 | 0x805f18 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb93, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb93, 4) | inferred |
| 372 | 0x805f18 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb93, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb93, 4) | inferred |
| 373 | 0x805f18 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb93, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb93, 4) | inferred |
| 374 | 0x805f18 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb93, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb93, 4) | inferred |
| 375 | 0x805f18 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb93, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb93, 4) | inferred |
| 376 | 0x805f18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb93, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb93, 4) | inferred |
| 377 | 0x805f18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb93, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb93, 4) | inferred |
| 378 | 0x805f18 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xb93, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xb93, 4) | inferred |
| 379 | 0x805f18 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb93, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb93, 4) | inferred |
| 380 | 0x805f18 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0xb93, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0xb93, 4) | inferred |
| 381 | 0x805f1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x805f1c | (unique, 0x10000753, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 383 | 0x805f1c | (unique, 0x10000763, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x10000753, 8), (const, 0x0, 8) | inferred |
| 384 | 0x805f1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000763, 8), (const, 0x5a, 8) | inferred |
| 385 | 0x805f20 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 386 | 0x805f20 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 387 | 0x805f24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 388 | 0x805f24 | (unique, 0x10000427, 1) = copy((const, 0x0, 1)) | (unique, 0x10000427, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x805f28 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 390 | 0x805f28 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 391 | 0x805f28 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 392 | 0x805f28 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 393 | 0x805f28 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 394 | 0x805f28 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 395 | 0x805f28 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 396 | 0x805f28 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 397 | 0x805f28 | (unique, 0x24300, 1) = int_and((unique, 0x1000179b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000179b, 1), (const, 0x7, 1) | inferred |
| 398 | 0x805f28 | (unique, 0x10000423, 1) = phi((unique, 0x1000042c, 1), (unique, 0x1000042b, 1), (unique, 0x10000428, 1), (unique, 0x10000428, 1), (unique, 0x10000427, 1)) | (unique, 0x10000423, 1) | (unique, 0x1000042c, 1), (unique, 0x1000042b, 1), (unique, 0x100004... | inferred |
| 399 | 0x805f28 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 400 | 0x805f28 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 401 | 0x805f28 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0... | inferred |
| 402 | 0x805f28 | (unique, 0x1000179b, 1) = cast((register, 0x4040, 1)) | (unique, 0x1000179b, 1) | (register, 0x4040, 1) | inferred |
| 403 | 0x805f2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 404 | 0x805f30 | if ((register, 0x108, 1)) goto (ram, 0x805f50, 1) |  | (ram, 0x805f50, 1), (register, 0x108, 1) | inferred |
| 405 | 0x805f3c | (register, 0x4000, 1) = (ram, 0x329000, 8)((unique, 0x3b500, 8), (unique, 0x1000179c, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (unique, 0x3b500, 8), (unique, 0x1000179c, 8) | inferred |
| 406 | 0x805f3c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x298, 4) | inferred |
| 407 | 0x805f3c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x298, 4) | inferred |
| 408 | 0x805f3c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x298, 4) | inferred |
| 409 | 0x805f3c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x298, 4) | inferred |
| 410 | 0x805f3c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x298, 4) | inferred |
| 411 | 0x805f3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x298, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x298, 4) | inferred |
| 412 | 0x805f3c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x298, 4) | inferred |
| 413 | 0x805f3c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x298, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x298, 4) | inferred |
| 414 | 0x805f3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x298, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x298, 4) | inferred |
| 415 | 0x805f3c | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x298, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x298, 4) | inferred |
| 416 | 0x805f3c | (unique, 0x1000179c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000179c, 8) | (register, 0x4008, 8) | inferred |
| 417 | 0x805f40 | if ((unique, 0x10000423, 1)) goto (ram, 0x8066fc, 1) |  | (ram, 0x8066fc, 1), (unique, 0x10000423, 1) | inferred |
| 418 | 0x805f48 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 419 | 0x805f48 | if ((unique, 0x30c00, 1)) goto (ram, 0x805f58, 1) |  | (ram, 0x805f58, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x805f54 | if ((unique, 0x10000423, 1)) goto (ram, 0x805f60, 1) |  | (ram, 0x805f60, 1), (unique, 0x10000423, 1) | inferred |
| 421 | 0x805f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000077b, 8) | exact |
| 422 | 0x805f58 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 423 | 0x805f58 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 424 | 0x805f58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 425 | 0x805f58 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 426 | 0x805f58 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 427 | 0x805f58 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 428 | 0x805f58 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 429 | 0x805f58 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 430 | 0x805f58 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 431 | 0x805f58 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 432 | 0x805f58 | (unique, 0x1000077b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x805f5c | (ram, 0x31f010, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31f010, 8), (unique, 0x48f00, 4) | inferred |
| 434 | 0x805f5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb24, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb24, 4) | inferred |
| 435 | 0x805f5c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb24, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb24, 4) | inferred |
| 436 | 0x805f5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb24, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb24, 4) | inferred |
| 437 | 0x805f5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb24, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb24, 4) | inferred |
| 438 | 0x805f5c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb24, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb24, 4) | inferred |
| 439 | 0x805f5c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb24, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb24, 4) | inferred |
| 440 | 0x805f5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb24, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb24, 4) | inferred |
| 441 | 0x805f5c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xb24, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xb24, 4) | inferred |
| 442 | 0x805f5c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb24, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb24, 4) | inferred |
| 443 | 0x805f5c | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0xb24, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0xb24, 4) | inferred |
| 444 | 0x805f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 445 | 0x805f64 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 446 | 0x805f64 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 447 | 0x805f64 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 448 | 0x805f64 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 449 | 0x805f64 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 450 | 0x805f64 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 451 | 0x805f64 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 452 | 0x805f64 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 453 | 0x805f64 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 454 | 0x805f64 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0... | inferred |
| 455 | 0x805f64 | (register, 0x40a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (const, 0x5a, 8) | inferred |
| 456 | 0x805f68 | (unique, 0x24300, 1) = int_and((unique, 0x100017a4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100017a4, 1), (const, 0x7, 1) | inferred |
| 457 | 0x805f68 | (unique, 0x100017a4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100017a4, 1) | (unique, 0x4a100, 1) | inferred |
| 458 | 0x805f6c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 459 | 0x805f70 | if ((register, 0x108, 1)) goto (ram, 0x805fc0, 1) |  | (ram, 0x805fc0, 1), (register, 0x108, 1) | inferred |
| 460 | 0x805f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 461 | 0x805f74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 462 | 0x805f7c | (unique, 0x24300, 1) = int_and((unique, 0x100017a5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100017a5, 1), (const, 0x7, 1) | inferred |
| 463 | 0x805f7c | (unique, 0x100017a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100017a5, 1) | (unique, 0x4a100, 1) | inferred |
| 464 | 0x805f80 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 465 | 0x805f84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 466 | 0x805f84 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 467 | 0x805f84 | (unique, 0x3b500, 8) = phi((unique, 0x100016d7, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100016d7, 8), (unique, 0x3b500, 8) | inferred |
| 468 | 0x805f84 | (unique, 0x100016d7, 8) = copy((unique, 0x100017a6, 8)) | (unique, 0x100016d7, 8) | (unique, 0x100017a6, 8) | inferred |
| 469 | 0x805f84 | (unique, 0x100017a6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100017a6, 8) | (register, 0x4008, 8) | inferred |
| 470 | 0x805f88 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 471 | 0x805f88 | if ((unique, 0x31600, 1)) goto (ram, 0x806110, 1) |  | (ram, 0x806110, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x805f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x805f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x720, 8) | inferred |
| 474 | 0x805f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100017ae, 8) | exact |
| 475 | 0x805f90 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 476 | 0x805f90 | (unique, 0x100007a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x805f90 | (unique, 0x10001398, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x10001398, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 478 | 0x805f90 | (unique, 0x100017ae, 8) = cast((unique, 0x10001398, 8)) | (unique, 0x100017ae, 8) | (unique, 0x10001398, 8) | inferred |
| 479 | 0x805f94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 480 | 0x805f98 | if ((register, 0x108, 1)) goto (ram, 0x806110, 1) |  | (ram, 0x806110, 1), (register, 0x108, 1) | inferred |
| 481 | 0x805f9c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 482 | 0x805fa0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 483 | 0x805fa4 | if ((register, 0x108, 1)) goto (ram, 0x806110, 1) |  | (ram, 0x806110, 1), (register, 0x108, 1) | inferred |
| 484 | 0x805fac | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x3b500, 8) | inferred |
| 485 | 0x805fac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2ed, 4) | inferred |
| 486 | 0x805fac | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2ed, 4) | inferred |
| 487 | 0x805fac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ed, 4) | inferred |
| 488 | 0x805fac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ed, 4) | inferred |
| 489 | 0x805fac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4) | inferred |
| 490 | 0x805fac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2ed, 4) | inferred |
| 491 | 0x805fac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ed, 4) | inferred |
| 492 | 0x805fac | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2ed, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2ed, 4) | inferred |
| 493 | 0x805fac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2ed, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2ed, 4) | inferred |
| 494 | 0x805fac | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x2ed, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x2ed, 4) | inferred |
| 495 | 0x805fb0 | (register, 0x108, 1) = int_equal((unique, 0x3b500, 8), (unique, 0x100017be, 8)) | (register, 0x108, 1) | (unique, 0x3b500, 8), (unique, 0x100017be, 8) | inferred |
| 496 | 0x805fb0 | (unique, 0x100017be, 8) = cast((register, 0x4010, 8)) | (unique, 0x100017be, 8) | (register, 0x4010, 8) | inferred |
| 497 | 0x805fb4 | if ((register, 0x108, 1)) goto (ram, 0x806864, 1) |  | (ram, 0x806864, 1), (register, 0x108, 1) | inferred |
| 498 | 0x805fb8 | if ((unique, 0x1000042f, 1)) goto (ram, 0x806118, 1) |  | (ram, 0x806118, 1), (unique, 0x1000042f, 1) | inferred |
| 499 | 0x805fb8 | (unique, 0x1000042f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000042f, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1[12] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 151 | **Edges:** 241

```mermaid
flowchart TD
    BB0["Block 0\n0x805c7c\n0x805ccc"]
    BB1["Block 1\n0x805cd0\n0x805cdc"]
    BB2["Block 2\n0x805ce0\n0x805cfc"]
    BB3["Block 3\n0x805d00\n0x805d08"]
    BB4["Block 4\n0x805d0c\n0x805d14"]
    BB5["Block 5\n0x805d4c\n0x805d50"]
    BB6["Block 6\n0x805d18\n0x805d2c"]
    BB7["Block 7\n0x805d50\n0x805d50"]
    BB8["Block 8\n0x805d54\n0x805d54"]
    BB9["Block 9\n0x805d94\n0x805da0"]
    BB10["Block 10\n0x805d58\n0x805d90"]
    BB11["Block 11\n0x805da4\n0x805dbc"]
    BB12["Block 12\n0x805dc0\n0x805dc0"]
    BB13["Block 13\n0x805dc4\n0x805dcc"]
    BB14["Block 14\n0x805dd0\n0x805de8"]
    BB15["Block 15\n0x805dec\n0x805e04"]
    BB16["Block 16\n0x805e08\n0x805e10"]
    BB17["Block 17\n0x805e14\n0x805e20"]
    BB18["Block 18\n0x805e24\n0x805e30"]
    BB19["Block 19\n0x805e34\n0x805e40"]
    BB20["Block 20\n0x805e40\n0x805e40"]
    BB21["Block 21\n0x805e40\n0x805e54"]
    BB22["Block 22\n0x805e80\n0x805e84"]
    BB23["Block 23\n0x805ecc\n0x805ef4"]
    BB24["Block 24\n0x805e88\n0x805e8c"]
    BB25["Block 25\n0x805ef8\n0x805f04"]
    BB26["Block 26\n0x805f08\n0x805f24"]
    BB27["Block 27\n0x805f24\n0x805f24"]
    BB28["Block 28\n0x805e58\n0x805e5c"]
    BB29["Block 29\n0x805e90\n0x805e98"]
    BB30["Block 30\n0x805e9c\n0x805ea0"]
    BB31["Block 31\n0x805ea4\n0x805eb8"]
    BB32["Block 32\n0x805e60\n0x805e64"]
    BB33["Block 33\n0x805e68\n0x805e70"]
    BB34["Block 34\n0x805ec4\n0x805ec8"]
    BB35["Block 35\n0x805ebc\n0x805ec0"]
    BB36["Block 36\n0x805f28\n0x805f30"]
    BB37["Block 37\n0x805f50\n0x805f54"]
    BB38["Block 38\n0x805f34\n0x805f40"]
    BB39["Block 39\n0x805f44\n0x805f48"]
    BB40["Block 40\n0x805f58\n0x805f5c"]
    BB41["Block 41\n0x805f64\n0x805f70"]
    BB42["Block 42\n0x805f74\n0x805f84"]
    BB43["Block 43\n0x805f84\n0x805f84"]
    BB44["Block 44\n0x805f84\n0x805f88"]
    BB45["Block 45\n0x805f8c\n0x805f98"]
    BB46["Block 46\n0x805f9c\n0x805fa4"]
    BB47["Block 47\n0x806110\n0x806114"]
    BB48["Block 48\n0x806864\n0x806884"]
    BB49["Block 49\n0x805fa8\n0x805fb4"]
    BB50["Block 50\n0x806864\n0x806884"]
    BB51["Block 51\n0x805fb8\n0x805fb8"]
    BB52["Block 52\n0x806864\n0x806884"]
    BB53["Block 53\n0x806118\n0x806120"]
    BB54["Block 54\n0x806270\n0x8062c0"]
    BB55["Block 55\n0x8062c4\n0x8062f8"]
    BB56["Block 56\n0x8062fc\n0x806314"]
    BB57["Block 57\n0x806314\n0x806314"]
    BB58["Block 58\n0x806314\n0x806340"]
    BB59["Block 59\n0x806340\n0x806340"]
    BB60["Block 60\n0x806340\n0x806354"]
    BB61["Block 61\n0x806358\n0x806360"]
    BB62["Block 62\n0x806364\n0x806378"]
    BB63["Block 63\n0x806378\n0x806378"]
    BB64["Block 64\n0x806378\n0x8063a8"]
    BB65["Block 65\n0x8063ac\n0x8063b0"]
    BB66["Block 66\n0x8063b4\n0x8063c4"]
    BB67["Block 67\n0x8063c4\n0x8063c4"]
    BB68["Block 68\n0x8063c8\n0x8063e4"]
    BB69["Block 69\n0x806124\n0x806128"]
    BB70["Block 70\n0x8063e8\n0x8063f4"]
    BB71["Block 71\n0x8063f8\n0x806400"]
    BB72["Block 72\n0x806404\n0x806410"]
    BB73["Block 73\n0x806414\n0x80641c"]
    BB74["Block 74\n0x806420\n0x806424"]
    BB75["Block 75\n0x806428\n0x806438"]
    BB76["Block 76\n0x806438\n0x806438"]
    BB77["Block 77\n0x806438\n0x806440"]
    BB78["Block 78\n0x806444\n0x80644c"]
    BB79["Block 79\n0x80664c\n0x80664c"]
    BB80["Block 80\n0x806450\n0x806454"]
    BB81["Block 81\n0x806650\n0x806668"]
    BB82["Block 82\n0x805fc0\n0x805fe4"]
    BB83["Block 83\n0x805fe4\n0x805fe4"]
    BB84["Block 84\n0x805fe4\n0x805ff0"]
    BB85["Block 85\n0x80612c\n0x806140"]
    BB86["Block 86\n0x806144\n0x80619c"]
    BB87["Block 87\n0x8061a0\n0x8061a0"]
    BB88["Block 88\n0x8061a4\n0x8061a8"]
    BB89["Block 89\n0x8061ac\n0x8061b8"]
    BB90["Block 90\n0x805ff4\n0x805ff8"]
    BB91["Block 91\n0x8061c0\n0x8061d4"]
    BB92["Block 92\n0x8061d8\n0x806230"]
    BB93["Block 93\n0x806234\n0x80623c"]
    BB94["Block 94\n0x806550\n0x806554"]
    BB95["Block 95\n0x806558\n0x806570"]
    BB96["Block 96\n0x806574\n0x806580"]
    BB97["Block 97\n0x806584\n0x80658c"]
    BB98["Block 98\n0x806590\n0x8065ac"]
    BB99["Block 99\n0x8065b0\n0x8065b4"]
    BB100["Block 100\n0x8065b8\n0x8065dc"]
    BB101["Block 101\n0x8065dc\n0x8065dc"]
    BB102["Block 102\n0x8065e0\n0x8065f0"]
    BB103["Block 103\n0x8065f0\n0x8065f0"]
    BB104["Block 104\n0x8065f4\n0x8065f8"]
    BB105["Block 105\n0x8065f8\n0x8065f8"]
    BB106["Block 106\n0x8065f8\n0x806634"]
    BB107["Block 107\n0x806240\n0x806250"]
    BB108["Block 108\n0x806704\n0x806718"]
    BB109["Block 109\n0x806254\n0x806258"]
    BB110["Block 110\n0x806638\n0x806648"]
    BB111["Block 111\n0x80625c\n0x80626c"]
    BB112["Block 112\n0x80671c\n0x806728"]
    BB113["Block 113\n0x805ffc\n0x806000"]
    BB114["Block 114\n0x806004\n0x806010"]
    BB115["Block 115\n0x806014\n0x80603c"]
    BB116["Block 116\n0x806040\n0x80604c"]
    BB117["Block 117\n0x806050\n0x806054"]
    BB118["Block 118\n0x806058\n0x806098"]
    BB119["Block 119\n0x80609c\n0x8060a0"]
    BB120["Block 120\n0x8060a4\n0x8060b4"]
    BB121["Block 121\n0x8060b8\n0x8060bc"]
    BB122["Block 122\n0x8060c0\n0x8060f8"]
    BB123["Block 123\n0x8060fc\n0x806108"]
    BB124["Block 124\n0x806458\n0x806464"]
    BB125["Block 125\n0x806468\n0x80648c"]
    BB126["Block 126\n0x80648c\n0x80648c"]
    BB127["Block 127\n0x806490\n0x8064c0"]
    BB128["Block 128\n0x8064c4\n0x80651c"]
    BB129["Block 129\n0x806520\n0x806544"]
    BB130["Block 130\n0x806670\n0x806670"]
    BB131["Block 131\n0x806548\n0x80654c"]
    BB132["Block 132\n0x806674\n0x806684"]
    BB133["Block 133\n0x806688\n0x8066a4"]
    BB134["Block 134\n0x8066a4\n0x8066a4"]
    BB135["Block 135\n0x8066a4\n0x8066f4"]
    BB136["Block 136\n0x8061b8\n0x8061b8"]
    BB137["Block 137\n0x806734\n0x806788"]
    BB138["Block 138\n0x80678c\n0x8067c0"]
    BB139["Block 139\n0x805d30\n0x805d44"]
    BB140["Block 140\n0x806668\n0x806668"]
    BB141["Block 141\n0x8067c8\n0x8067d4"]
    BB142["Block 142\n0x8067d8\n0x8067e0"]
    BB143["Block 143\n0x8067e4\n0x806808"]
    BB144["Block 144\n0x806808\n0x806808"]
    BB145["Block 145\n0x806808\n0x806828"]
    BB146["Block 146\n0x806828\n0x806828"]
    BB147["Block 147\n0x806828\n0x80684c"]
    BB148["Block 148\n0x80684c\n0x80684c"]
    BB149["Block 149\n0x80684c\n0x806860"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB139
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB41
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB41
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB36
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB82
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB53
    BB49 -->|"branch false"| BB51
    BB51 -->|"branch false"| BB53
    BB53 -->|"branch false"| BB69
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB68
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB140
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB140
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB140
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB90
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB136
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB136
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB136
    BB90 -->|"branch false"| BB113
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB107
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB110
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB110
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB99
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB110
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB110
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB112
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB136
    BB113 -->|"branch false"| BB136
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB124
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB136
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB136
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB136
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB136
    BB123 -->|"branch true"| BB121
    BB124 -->|"branch false"| BB127
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"switch case"| BB131
    BB129 -->|"switch case"| BB130
    BB129 -->|"switch case"| BB132
    BB130 -->|"fallthrough"| BB132
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB136
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB135
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB140
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB140
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB147
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB149
    BB148 -->|"fallthrough"| BB149
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805c7c | 0x805ccc | 0 | 2 |
| 1 | 0x805cd0 | 0x805cdc | 1 | 2 |
| 2 | 0x805ce0 | 0x805cfc | 1 | 1 |
| 3 | 0x805d00 | 0x805d08 | 2 | 2 |
| 4 | 0x805d0c | 0x805d14 | 1 | 2 |
| 5 | 0x805d4c | 0x805d50 | 3 | 1 |
| 6 | 0x805d18 | 0x805d2c | 1 | 1 |
| 7 | 0x805d50 | 0x805d50 | 2 | 2 |
| 8 | 0x805d54 | 0x805d54 | 1 | 2 |
| 9 | 0x805d94 | 0x805da0 | 1 | 1 |
| 10 | 0x805d58 | 0x805d90 | 1 | 1 |
| 11 | 0x805da4 | 0x805dbc | 2 | 2 |
| 12 | 0x805dc0 | 0x805dc0 | 1 | 2 |
| 13 | 0x805dc4 | 0x805dcc | 2 | 2 |
| 14 | 0x805dd0 | 0x805de8 | 2 | 2 |
| 15 | 0x805dec | 0x805e04 | 1 | 2 |
| 16 | 0x805e08 | 0x805e10 | 1 | 1 |
| 17 | 0x805e14 | 0x805e20 | 3 | 2 |
| 18 | 0x805e24 | 0x805e30 | 1 | 2 |
| 19 | 0x805e34 | 0x805e40 | 1 | 2 |
| 20 | 0x805e40 | 0x805e40 | 1 | 1 |
| 21 | 0x805e40 | 0x805e54 | 2 | 2 |
| 22 | 0x805e80 | 0x805e84 | 1 | 2 |
| 23 | 0x805ecc | 0x805ef4 | 1 | 1 |
| 24 | 0x805e88 | 0x805e8c | 1 | 1 |
| 25 | 0x805ef8 | 0x805f04 | 2 | 2 |
| 26 | 0x805f08 | 0x805f24 | 1 | 2 |
| 27 | 0x805f24 | 0x805f24 | 1 | 1 |
| 28 | 0x805e58 | 0x805e5c | 1 | 2 |
| 29 | 0x805e90 | 0x805e98 | 1 | 2 |
| 30 | 0x805e9c | 0x805ea0 | 1 | 2 |
| 31 | 0x805ea4 | 0x805eb8 | 1 | 2 |
| 32 | 0x805e60 | 0x805e64 | 1 | 2 |
| 33 | 0x805e68 | 0x805e70 | 1 | 2 |
| 34 | 0x805ec4 | 0x805ec8 | 2 | 1 |
| 35 | 0x805ebc | 0x805ec0 | 5 | 1 |
| 36 | 0x805f28 | 0x805f30 | 5 | 2 |
| 37 | 0x805f50 | 0x805f54 | 1 | 2 |
| 38 | 0x805f34 | 0x805f40 | 1 | 2 |
| 39 | 0x805f44 | 0x805f48 | 1 | 2 |
| 40 | 0x805f58 | 0x805f5c | 2 | 1 |
| 41 | 0x805f64 | 0x805f70 | 7 | 2 |
| 42 | 0x805f74 | 0x805f84 | 1 | 2 |
| 43 | 0x805f84 | 0x805f84 | 1 | 1 |
| 44 | 0x805f84 | 0x805f88 | 2 | 2 |
| 45 | 0x805f8c | 0x805f98 | 1 | 2 |
| 46 | 0x805f9c | 0x805fa4 | 1 | 2 |
| 47 | 0x806110 | 0x806114 | 3 | 2 |
| 48 | 0x806864 | 0x806884 | 1 | 0 |
| 49 | 0x805fa8 | 0x805fb4 | 1 | 2 |
| 50 | 0x806864 | 0x806884 | 1 | 0 |
| 51 | 0x805fb8 | 0x805fb8 | 1 | 2 |
| 52 | 0x806864 | 0x806884 | 1 | 0 |
| 53 | 0x806118 | 0x806120 | 2 | 2 |
| 54 | 0x806270 | 0x8062c0 | 1 | 2 |
| 55 | 0x8062c4 | 0x8062f8 | 1 | 1 |
| 56 | 0x8062fc | 0x806314 | 2 | 2 |
| 57 | 0x806314 | 0x806314 | 1 | 1 |
| 58 | 0x806314 | 0x806340 | 2 | 2 |
| 59 | 0x806340 | 0x806340 | 1 | 1 |
| 60 | 0x806340 | 0x806354 | 2 | 2 |
| 61 | 0x806358 | 0x806360 | 1 | 2 |
| 62 | 0x806364 | 0x806378 | 1 | 2 |
| 63 | 0x806378 | 0x806378 | 1 | 1 |
| 64 | 0x806378 | 0x8063a8 | 2 | 2 |
| 65 | 0x8063ac | 0x8063b0 | 1 | 2 |
| 66 | 0x8063b4 | 0x8063c4 | 1 | 2 |
| 67 | 0x8063c4 | 0x8063c4 | 1 | 1 |
| 68 | 0x8063c8 | 0x8063e4 | 6 | 1 |
| 69 | 0x806124 | 0x806128 | 1 | 1 |
| 70 | 0x8063e8 | 0x8063f4 | 2 | 2 |
| 71 | 0x8063f8 | 0x806400 | 1 | 2 |
| 72 | 0x806404 | 0x806410 | 1 | 1 |
| 73 | 0x806414 | 0x80641c | 3 | 2 |
| 74 | 0x806420 | 0x806424 | 1 | 2 |
| 75 | 0x806428 | 0x806438 | 1 | 2 |
| 76 | 0x806438 | 0x806438 | 1 | 1 |
| 77 | 0x806438 | 0x806440 | 2 | 2 |
| 78 | 0x806444 | 0x80644c | 1 | 2 |
| 79 | 0x80664c | 0x80664c | 1 | 1 |
| 80 | 0x806450 | 0x806454 | 1 | 1 |
| 81 | 0x806650 | 0x806668 | 3 | 1 |
| 82 | 0x805fc0 | 0x805fe4 | 1 | 2 |
| 83 | 0x805fe4 | 0x805fe4 | 1 | 1 |
| 84 | 0x805fe4 | 0x805ff0 | 2 | 2 |
| 85 | 0x80612c | 0x806140 | 1 | 2 |
| 86 | 0x806144 | 0x80619c | 1 | 1 |
| 87 | 0x8061a0 | 0x8061a0 | 2 | 2 |
| 88 | 0x8061a4 | 0x8061a8 | 1 | 2 |
| 89 | 0x8061ac | 0x8061b8 | 1 | 1 |
| 90 | 0x805ff4 | 0x805ff8 | 1 | 2 |
| 91 | 0x8061c0 | 0x8061d4 | 1 | 2 |
| 92 | 0x8061d8 | 0x806230 | 1 | 1 |
| 93 | 0x806234 | 0x80623c | 2 | 2 |
| 94 | 0x806550 | 0x806554 | 1 | 2 |
| 95 | 0x806558 | 0x806570 | 1 | 2 |
| 96 | 0x806574 | 0x806580 | 1 | 2 |
| 97 | 0x806584 | 0x80658c | 1 | 2 |
| 98 | 0x806590 | 0x8065ac | 1 | 1 |
| 99 | 0x8065b0 | 0x8065b4 | 3 | 2 |
| 100 | 0x8065b8 | 0x8065dc | 1 | 2 |
| 101 | 0x8065dc | 0x8065dc | 1 | 1 |
| 102 | 0x8065e0 | 0x8065f0 | 2 | 2 |
| 103 | 0x8065f0 | 0x8065f0 | 1 | 1 |
| 104 | 0x8065f4 | 0x8065f8 | 2 | 2 |
| 105 | 0x8065f8 | 0x8065f8 | 1 | 1 |
| 106 | 0x8065f8 | 0x806634 | 2 | 1 |
| 107 | 0x806240 | 0x806250 | 1 | 2 |
| 108 | 0x806704 | 0x806718 | 1 | 1 |
| 109 | 0x806254 | 0x806258 | 1 | 2 |
| 110 | 0x806638 | 0x806648 | 5 | 1 |
| 111 | 0x80625c | 0x80626c | 1 | 1 |
| 112 | 0x80671c | 0x806728 | 3 | 1 |
| 113 | 0x805ffc | 0x806000 | 1 | 2 |
| 114 | 0x806004 | 0x806010 | 1 | 2 |
| 115 | 0x806014 | 0x80603c | 1 | 2 |
| 116 | 0x806040 | 0x80604c | 1 | 2 |
| 117 | 0x806050 | 0x806054 | 1 | 2 |
| 118 | 0x806058 | 0x806098 | 1 | 1 |
| 119 | 0x80609c | 0x8060a0 | 2 | 2 |
| 120 | 0x8060a4 | 0x8060b4 | 1 | 1 |
| 121 | 0x8060b8 | 0x8060bc | 2 | 2 |
| 122 | 0x8060c0 | 0x8060f8 | 1 | 1 |
| 123 | 0x8060fc | 0x806108 | 2 | 2 |
| 124 | 0x806458 | 0x806464 | 1 | 2 |
| 125 | 0x806468 | 0x80648c | 1 | 2 |
| 126 | 0x80648c | 0x80648c | 1 | 1 |
| 127 | 0x806490 | 0x8064c0 | 3 | 2 |
| 128 | 0x8064c4 | 0x80651c | 1 | 1 |
| 129 | 0x806520 | 0x806544 | 2 | 3 |
| 130 | 0x806670 | 0x806670 | 1 | 1 |
| 131 | 0x806548 | 0x80654c | 1 | 1 |
| 132 | 0x806674 | 0x806684 | 3 | 2 |
| 133 | 0x806688 | 0x8066a4 | 1 | 2 |
| 134 | 0x8066a4 | 0x8066a4 | 1 | 1 |
| 135 | 0x8066a4 | 0x8066f4 | 2 | 1 |
| 136 | 0x8061b8 | 0x8061b8 | 11 | 2 |
| 137 | 0x806734 | 0x806788 | 1 | 2 |
| 138 | 0x80678c | 0x8067c0 | 1 | 1 |
| 139 | 0x805d30 | 0x805d44 | 1 | 1 |
| 140 | 0x806668 | 0x806668 | 7 | 2 |
| 141 | 0x8067c8 | 0x8067d4 | 1 | 2 |
| 142 | 0x8067d8 | 0x8067e0 | 1 | 2 |
| 143 | 0x8067e4 | 0x806808 | 1 | 2 |
| 144 | 0x806808 | 0x806808 | 1 | 1 |
| 145 | 0x806808 | 0x806828 | 2 | 2 |
| 146 | 0x806828 | 0x806828 | 1 | 1 |
| 147 | 0x806828 | 0x80684c | 2 | 2 |
| 148 | 0x80684c | 0x80684c | 1 | 1 |
| 149 | 0x80684c | 0x806860 | 2 | 1 |
| 150 | 0x806864 | 0x806884 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 129 | **Edges:** 211

```mermaid
flowchart TD
    BB0["Block 0\n0x805c7c\n0x805ccf"]
    BB1["Block 1\n0x805cd0\n0x805cdf"]
    BB2["Block 2\n0x805ce0\n0x805cff"]
    BB3["Block 3\n0x805d00\n0x805d0b"]
    BB4["Block 4\n0x805d0c\n0x805d17"]
    BB5["Block 5\n0x805d18\n0x805d2f"]
    BB6["Block 6\n0x805d30\n0x805d47"]
    BB7["Block 7\n0x805d48\n0x805d4b"]
    BB8["Block 8\n0x805d4c\n0x805d53"]
    BB9["Block 9\n0x805d54\n0x805d57"]
    BB10["Block 10\n0x805d58\n0x805d93"]
    BB11["Block 11\n0x805d94\n0x805da3"]
    BB12["Block 12\n0x805da4\n0x805dbf"]
    BB13["Block 13\n0x805dc0\n0x805dc3"]
    BB14["Block 14\n0x805dc4\n0x805dcf"]
    BB15["Block 15\n0x805dd0\n0x805deb"]
    BB16["Block 16\n0x805dec\n0x805e07"]
    BB17["Block 17\n0x805e08\n0x805e13"]
    BB18["Block 18\n0x805e14\n0x805e23"]
    BB19["Block 19\n0x805e24\n0x805e33"]
    BB20["Block 20\n0x805e34\n0x805e57"]
    BB21["Block 21\n0x805e58\n0x805e5f"]
    BB22["Block 22\n0x805e60\n0x805e67"]
    BB23["Block 23\n0x805e68\n0x805e73"]
    BB24["Block 24\n0x805e74\n0x805e77"]
    BB25["Block 25\n0x805e78\n0x805e7f"]
    BB26["Block 26\n0x805e80\n0x805e87"]
    BB27["Block 27\n0x805e88\n0x805e8f"]
    BB28["Block 28\n0x805e90\n0x805e9b"]
    BB29["Block 29\n0x805e9c\n0x805ea3"]
    BB30["Block 30\n0x805ea4\n0x805ebb"]
    BB31["Block 31\n0x805ebc\n0x805ec3"]
    BB32["Block 32\n0x805ec4\n0x805ecb"]
    BB33["Block 33\n0x805ecc\n0x805ef7"]
    BB34["Block 34\n0x805ef8\n0x805f07"]
    BB35["Block 35\n0x805f08\n0x805f27"]
    BB36["Block 36\n0x805f28\n0x805f33"]
    BB37["Block 37\n0x805f34\n0x805f43"]
    BB38["Block 38\n0x805f44\n0x805f4b"]
    BB39["Block 39\n0x805f4c\n0x805f4f"]
    BB40["Block 40\n0x805f50\n0x805f57"]
    BB41["Block 41\n0x805f58\n0x805f5f"]
    BB42["Block 42\n0x805f60\n0x805f63"]
    BB43["Block 43\n0x805f64\n0x805f73"]
    BB44["Block 44\n0x805f74\n0x805f8b"]
    BB45["Block 45\n0x805f8c\n0x805f9b"]
    BB46["Block 46\n0x805f9c\n0x805fa7"]
    BB47["Block 47\n0x805fa8\n0x805fb7"]
    BB48["Block 48\n0x805fb8\n0x805fbb"]
    BB49["Block 49\n0x805fbc\n0x805fbf"]
    BB50["Block 50\n0x805fc0\n0x805ff3"]
    BB51["Block 51\n0x805ff4\n0x805ffb"]
    BB52["Block 52\n0x805ffc\n0x806003"]
    BB53["Block 53\n0x806004\n0x806013"]
    BB54["Block 54\n0x806014\n0x80603f"]
    BB55["Block 55\n0x806040\n0x80604f"]
    BB56["Block 56\n0x806050\n0x806057"]
    BB57["Block 57\n0x806058\n0x80609b"]
    BB58["Block 58\n0x80609c\n0x8060a3"]
    BB59["Block 59\n0x8060a4\n0x8060b7"]
    BB60["Block 60\n0x8060b8\n0x8060bf"]
    BB61["Block 61\n0x8060c0\n0x8060fb"]
    BB62["Block 62\n0x8060fc\n0x80610b"]
    BB63["Block 63\n0x80610c\n0x80610f"]
    BB64["Block 64\n0x806110\n0x806117"]
    BB65["Block 65\n0x806118\n0x806123"]
    BB66["Block 66\n0x806124\n0x80612b"]
    BB67["Block 67\n0x80612c\n0x806143"]
    BB68["Block 68\n0x806144\n0x80619f"]
    BB69["Block 69\n0x8061a0\n0x8061a3"]
    BB70["Block 70\n0x8061a4\n0x8061ab"]
    BB71["Block 71\n0x8061ac\n0x8061bb"]
    BB72["Block 72\n0x8061bc\n0x8061bf"]
    BB73["Block 73\n0x8061c0\n0x8061d7"]
    BB74["Block 74\n0x8061d8\n0x806233"]
    BB75["Block 75\n0x806234\n0x80623f"]
    BB76["Block 76\n0x806240\n0x806253"]
    BB77["Block 77\n0x806254\n0x80625b"]
    BB78["Block 78\n0x80625c\n0x80626f"]
    BB79["Block 79\n0x806270\n0x8062c3"]
    BB80["Block 80\n0x8062c4\n0x8062fb"]
    BB81["Block 81\n0x8062fc\n0x806357"]
    BB82["Block 82\n0x806358\n0x806363"]
    BB83["Block 83\n0x806364\n0x8063ab"]
    BB84["Block 84\n0x8063ac\n0x8063b3"]
    BB85["Block 85\n0x8063b4\n0x8063c7"]
    BB86["Block 86\n0x8063c8\n0x8063e7"]
    BB87["Block 87\n0x8063e8\n0x8063f7"]
    BB88["Block 88\n0x8063f8\n0x806403"]
    BB89["Block 89\n0x806404\n0x806413"]
    BB90["Block 90\n0x806414\n0x80641f"]
    BB91["Block 91\n0x806420\n0x806427"]
    BB92["Block 92\n0x806428\n0x806443"]
    BB93["Block 93\n0x806444\n0x80644f"]
    BB94["Block 94\n0x806450\n0x806457"]
    BB95["Block 95\n0x806458\n0x806467"]
    BB96["Block 96\n0x806468\n0x80648f"]
    BB97["Block 97\n0x806490\n0x8064c3"]
    BB98["Block 98\n0x8064c4\n0x80651f"]
    BB99["Block 99\n0x806520\n0x806533"]
    BB100["Block 100\n0x806534\n0x806543"]
    BB101["Block 101\n0x806544\n0x806547"]
    BB102["Block 102\n0x806548\n0x80654f"]
    BB103["Block 103\n0x806550\n0x806557"]
    BB104["Block 104\n0x806558\n0x806573"]
    BB105["Block 105\n0x806574\n0x806583"]
    BB106["Block 106\n0x806584\n0x80658f"]
    BB107["Block 107\n0x806590\n0x8065af"]
    BB108["Block 108\n0x8065b0\n0x8065b7"]
    BB109["Block 109\n0x8065b8\n0x806637"]
    BB110["Block 110\n0x806638\n0x80664b"]
    BB111["Block 111\n0x80664c\n0x80664f"]
    BB112["Block 112\n0x806650\n0x80666b"]
    BB113["Block 113\n0x80666c\n0x80666f"]
    BB114["Block 114\n0x806670\n0x806673"]
    BB115["Block 115\n0x806674\n0x806687"]
    BB116["Block 116\n0x806688\n0x8066f7"]
    BB117["Block 117\n0x8066f8\n0x8066fb"]
    BB118["Block 118\n0x8066fc\n0x806703"]
    BB119["Block 119\n0x806704\n0x80671b"]
    BB120["Block 120\n0x80671c\n0x80672b"]
    BB121["Block 121\n0x80672c\n0x806733"]
    BB122["Block 122\n0x806734\n0x80678b"]
    BB123["Block 123\n0x80678c\n0x8067c3"]
    BB124["Block 124\n0x8067c4\n0x8067c7"]
    BB125["Block 125\n0x8067c8\n0x8067d7"]
    BB126["Block 126\n0x8067d8\n0x8067e3"]
    BB127["Block 127\n0x8067e4\n0x806863"]
    BB128["Block 128\n0x806864\n0x806887"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB125
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB128
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB43
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"UNCONDITIONAL JUMP"| BB43
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB118
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB64
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB64
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB128
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB65
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB128
    BB50 -->|"CONDITIONAL JUMP"| BB67
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB73
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB121
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB95
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB121
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB121
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB121
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB60
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB121
    BB64 -->|"CONDITIONAL JUMP"| BB128
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB79
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB87
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB121
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB121
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB124
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB122
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB103
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB119
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB110
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB120
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB86
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB124
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB124
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB112
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB111
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB112
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB115
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"COMPUTED JUMP"| BB102
    BB101 -->|"COMPUTED JUMP"| BB114
    BB101 -->|"COMPUTED JUMP"| BB115
    BB102 -->|"UNCONDITIONAL JUMP"| BB115
    BB103 -->|"CONDITIONAL JUMP"| BB110
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB110
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB120
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB125
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB128
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB121
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB124
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB122
    BB118 -->|"UNCONDITIONAL JUMP"| BB42
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB124
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB128
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x805c7c | 0x805ccf | 21 |
| 1 | 0x805cd0 | 0x805cdf | 4 |
| 2 | 0x805ce0 | 0x805cff | 8 |
| 3 | 0x805d00 | 0x805d0b | 3 |
| 4 | 0x805d0c | 0x805d17 | 3 |
| 5 | 0x805d18 | 0x805d2f | 6 |
| 6 | 0x805d30 | 0x805d47 | 6 |
| 7 | 0x805d48 | 0x805d4b | 1 |
| 8 | 0x805d4c | 0x805d53 | 2 |
| 9 | 0x805d54 | 0x805d57 | 1 |
| 10 | 0x805d58 | 0x805d93 | 15 |
| 11 | 0x805d94 | 0x805da3 | 4 |
| 12 | 0x805da4 | 0x805dbf | 7 |
| 13 | 0x805dc0 | 0x805dc3 | 1 |
| 14 | 0x805dc4 | 0x805dcf | 3 |
| 15 | 0x805dd0 | 0x805deb | 7 |
| 16 | 0x805dec | 0x805e07 | 7 |
| 17 | 0x805e08 | 0x805e13 | 3 |
| 18 | 0x805e14 | 0x805e23 | 4 |
| 19 | 0x805e24 | 0x805e33 | 4 |
| 20 | 0x805e34 | 0x805e57 | 9 |
| 21 | 0x805e58 | 0x805e5f | 2 |
| 22 | 0x805e60 | 0x805e67 | 2 |
| 23 | 0x805e68 | 0x805e73 | 3 |
| 24 | 0x805e74 | 0x805e77 | 1 |
| 25 | 0x805e78 | 0x805e7f | 2 |
| 26 | 0x805e80 | 0x805e87 | 2 |
| 27 | 0x805e88 | 0x805e8f | 2 |
| 28 | 0x805e90 | 0x805e9b | 3 |
| 29 | 0x805e9c | 0x805ea3 | 2 |
| 30 | 0x805ea4 | 0x805ebb | 6 |
| 31 | 0x805ebc | 0x805ec3 | 2 |
| 32 | 0x805ec4 | 0x805ecb | 2 |
| 33 | 0x805ecc | 0x805ef7 | 11 |
| 34 | 0x805ef8 | 0x805f07 | 4 |
| 35 | 0x805f08 | 0x805f27 | 8 |
| 36 | 0x805f28 | 0x805f33 | 3 |
| 37 | 0x805f34 | 0x805f43 | 4 |
| 38 | 0x805f44 | 0x805f4b | 2 |
| 39 | 0x805f4c | 0x805f4f | 1 |
| 40 | 0x805f50 | 0x805f57 | 2 |
| 41 | 0x805f58 | 0x805f5f | 2 |
| 42 | 0x805f60 | 0x805f63 | 1 |
| 43 | 0x805f64 | 0x805f73 | 4 |
| 44 | 0x805f74 | 0x805f8b | 6 |
| 45 | 0x805f8c | 0x805f9b | 4 |
| 46 | 0x805f9c | 0x805fa7 | 3 |
| 47 | 0x805fa8 | 0x805fb7 | 4 |
| 48 | 0x805fb8 | 0x805fbb | 1 |
| 49 | 0x805fbc | 0x805fbf | 1 |
| 50 | 0x805fc0 | 0x805ff3 | 13 |
| 51 | 0x805ff4 | 0x805ffb | 2 |
| 52 | 0x805ffc | 0x806003 | 2 |
| 53 | 0x806004 | 0x806013 | 4 |
| 54 | 0x806014 | 0x80603f | 11 |
| 55 | 0x806040 | 0x80604f | 4 |
| 56 | 0x806050 | 0x806057 | 2 |
| 57 | 0x806058 | 0x80609b | 17 |
| 58 | 0x80609c | 0x8060a3 | 2 |
| 59 | 0x8060a4 | 0x8060b7 | 5 |
| 60 | 0x8060b8 | 0x8060bf | 2 |
| 61 | 0x8060c0 | 0x8060fb | 15 |
| 62 | 0x8060fc | 0x80610b | 4 |
| 63 | 0x80610c | 0x80610f | 1 |
| 64 | 0x806110 | 0x806117 | 2 |
| 65 | 0x806118 | 0x806123 | 3 |
| 66 | 0x806124 | 0x80612b | 2 |
| 67 | 0x80612c | 0x806143 | 6 |
| 68 | 0x806144 | 0x80619f | 23 |
| 69 | 0x8061a0 | 0x8061a3 | 1 |
| 70 | 0x8061a4 | 0x8061ab | 2 |
| 71 | 0x8061ac | 0x8061bb | 4 |
| 72 | 0x8061bc | 0x8061bf | 1 |
| 73 | 0x8061c0 | 0x8061d7 | 6 |
| 74 | 0x8061d8 | 0x806233 | 23 |
| 75 | 0x806234 | 0x80623f | 3 |
| 76 | 0x806240 | 0x806253 | 5 |
| 77 | 0x806254 | 0x80625b | 2 |
| 78 | 0x80625c | 0x80626f | 5 |
| 79 | 0x806270 | 0x8062c3 | 21 |
| 80 | 0x8062c4 | 0x8062fb | 14 |
| 81 | 0x8062fc | 0x806357 | 23 |
| 82 | 0x806358 | 0x806363 | 3 |
| 83 | 0x806364 | 0x8063ab | 18 |
| 84 | 0x8063ac | 0x8063b3 | 2 |
| 85 | 0x8063b4 | 0x8063c7 | 5 |
| 86 | 0x8063c8 | 0x8063e7 | 8 |
| 87 | 0x8063e8 | 0x8063f7 | 4 |
| 88 | 0x8063f8 | 0x806403 | 3 |
| 89 | 0x806404 | 0x806413 | 4 |
| 90 | 0x806414 | 0x80641f | 3 |
| 91 | 0x806420 | 0x806427 | 2 |
| 92 | 0x806428 | 0x806443 | 7 |
| 93 | 0x806444 | 0x80644f | 3 |
| 94 | 0x806450 | 0x806457 | 2 |
| 95 | 0x806458 | 0x806467 | 4 |
| 96 | 0x806468 | 0x80648f | 10 |
| 97 | 0x806490 | 0x8064c3 | 13 |
| 98 | 0x8064c4 | 0x80651f | 23 |
| 99 | 0x806520 | 0x806533 | 5 |
| 100 | 0x806534 | 0x806543 | 4 |
| 101 | 0x806544 | 0x806547 | 1 |
| 102 | 0x806548 | 0x80654f | 2 |
| 103 | 0x806550 | 0x806557 | 2 |
| 104 | 0x806558 | 0x806573 | 7 |
| 105 | 0x806574 | 0x806583 | 4 |
| 106 | 0x806584 | 0x80658f | 3 |
| 107 | 0x806590 | 0x8065af | 8 |
| 108 | 0x8065b0 | 0x8065b7 | 2 |
| 109 | 0x8065b8 | 0x806637 | 32 |
| 110 | 0x806638 | 0x80664b | 5 |
| 111 | 0x80664c | 0x80664f | 1 |
| 112 | 0x806650 | 0x80666b | 7 |
| 113 | 0x80666c | 0x80666f | 1 |
| 114 | 0x806670 | 0x806673 | 1 |
| 115 | 0x806674 | 0x806687 | 5 |
| 116 | 0x806688 | 0x8066f7 | 28 |
| 117 | 0x8066f8 | 0x8066fb | 1 |
| 118 | 0x8066fc | 0x806703 | 2 |
| 119 | 0x806704 | 0x80671b | 6 |
| 120 | 0x80671c | 0x80672b | 4 |
| 121 | 0x80672c | 0x806733 | 2 |
| 122 | 0x806734 | 0x80678b | 22 |
| 123 | 0x80678c | 0x8067c3 | 14 |
| 124 | 0x8067c4 | 0x8067c7 | 1 |
| 125 | 0x8067c8 | 0x8067d7 | 4 |
| 126 | 0x8067d8 | 0x8067e3 | 3 |
| 127 | 0x8067e4 | 0x806863 | 32 |
| 128 | 0x806864 | 0x806887 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 21 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 28 | 34 |
| 28 | 35 |
| 21 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 36 | 40 |
| 41 | 42 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 46 | 49 |
| 49 | 51 |
| 44 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 60 | 61 |
| 61 | 62 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 53 | 69 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 73 | 74 |
| 74 | 75 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 77 | 81 |
| 41 | 82 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 84 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 96 | 99 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 93 | 107 |
| 107 | 108 |
| 107 | 109 |
| 109 | 111 |
| 90 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 114 | 124 |
| 124 | 125 |
| 125 | 126 |
| 124 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 129 | 131 |
| 129 | 132 |
| 132 | 133 |
| 136 | 137 |
| 137 | 138 |
| 7 | 139 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 129 | — | 3 | 0..2 | 131, 130, 132 | out_edges=3 |
| indirect_branch | 129 | 0x806544 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHitEntity | CEntity * |
| parameter | pEntity | CEntity * |
| parameter | pShotTarget | CVector * |
| parameter | this | CWeapon * |
| parameter | pShotOrigin | CVector * |
| parameter | nIncrementalHit | int |
| parameter | pColPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x32ba00, 8) |
| call_arg | callee: (ram, 0x32ba00, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x31f010, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x324190, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324700, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x319b10, 8) |
| global_write | addr: (unique, 0x1000186d, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x319b10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |

## Call Graph

```mermaid
flowchart LR
    DoBulletImpact["DoBulletImpact"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> DoBulletImpact
    FireM16_1stPerson_caller["FireM16_1stPerson"]
    FireM16_1stPerson_caller --> DoBulletImpact
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> DoBulletImpact
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoBulletImpact -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DoBulletImpact -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoBulletImpact -->|"call"| GetWeaponInfo_callee
    IsPlayer_callee["IsPlayer"]
    DoBulletImpact -->|"call"| IsPlayer_callee
    ReportCrime_callee["ReportCrime"]
    DoBulletImpact -->|"call"| ReportCrime_callee
    AddTrace_callee["AddTrace"]
    DoBulletImpact -->|"call"| AddTrace_callee
    AddTrace_callee["AddTrace"]
    DoBulletImpact -->|"call"| AddTrace_callee
    GetStatValue_callee["GetStatValue"]
    DoBulletImpact -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    DoBulletImpact -->|"call"| GetStatValue_callee
    IncrementStat_callee["IncrementStat"]
    DoBulletImpact -->|"call"| IncrementStat_callee
    None_callee[""]
    DoBulletImpact --->|"indirect"| None_callee
    AreInSameGroup_callee["AreInSameGroup"]
    DoBulletImpact -->|"call"| AreInSameGroup_callee
    UpdateStatsWhenWeaponHit_callee["UpdateStatsWhenWeaponHit"]
    DoBulletImpact -->|"call"| UpdateStatsWhenWeaponHit_callee
    IsPlayer_callee["IsPlayer"]
    DoBulletImpact -->|"call"| IsPlayer_callee
    WasGlassHitByBullet_callee["WasGlassHitByBullet"]
    DoBulletImpact -->|"call"| WasGlassHitByBullet_callee
    None_callee[""]
    DoBulletImpact --->|"indirect"| None_callee
    AddTyreBurst_callee["AddTyreBurst"]
    DoBulletImpact -->|"call"| AddTyreBurst_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    DoBulletImpact -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    DoBulletImpact -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    DoBulletImpact -->|"call"| _CEventVehicleDamage_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    DoBulletImpact -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    DoBulletImpact -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    DoBulletImpact -->|"call"| _CEventVehicleDamage_callee
    IsSphereVisible_callee["IsSphereVisible"]
    DoBulletImpact -->|"call"| IsSphereVisible_callee
    AddBulletImpact_callee["AddBulletImpact"]
    DoBulletImpact -->|"call"| AddBulletImpact_callee
    IsSphereVisible_callee["IsSphereVisible"]
    DoBulletImpact -->|"call"| IsSphereVisible_callee
    AddBulletImpact_callee["AddBulletImpact"]
    DoBulletImpact -->|"call"| AddBulletImpact_callee
    Normalise_callee["Normalise"]
    DoBulletImpact -->|"call"| Normalise_callee
    asinf_callee["asinf"]
    DoBulletImpact -->|"call"| asinf_callee
    ReportBulletHit_callee["ReportBulletHit"]
    DoBulletImpact -->|"call"| ReportBulletHit_callee
    GetLocalDirection_callee["GetLocalDirection"]
    DoBulletImpact -->|"call"| GetLocalDirection_callee
    IsPlayer_callee["IsPlayer"]
    DoBulletImpact -->|"call"| IsPlayer_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    DoBulletImpact -->|"call"| GenerateDamageEvent_callee
    IsPlayer_callee["IsPlayer"]
    DoBulletImpact -->|"call"| IsPlayer_callee
    ReportCrime_callee["ReportCrime"]
    DoBulletImpact -->|"call"| ReportCrime_callee
    Blood_callee["Blood"]
    DoBulletImpact -->|"call"| Blood_callee
    InflictDamage_callee["InflictDamage"]
    DoBulletImpact -->|"call"| InflictDamage_callee
    IsSphereVisible_callee["IsSphereVisible"]
    DoBulletImpact -->|"call"| IsSphereVisible_callee
    AddBulletImpact_callee["AddBulletImpact"]
    DoBulletImpact -->|"call"| AddBulletImpact_callee
    None_callee[""]
    DoBulletImpact --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    DoBulletImpact -->|"call"| AddToMovingList_callee
    ApplyForce_callee["ApplyForce"]
    DoBulletImpact -->|"call"| ApplyForce_callee
    AddBlood_callee["AddBlood"]
    DoBulletImpact -->|"call"| AddBlood_callee
    None_callee[""]
    DoBulletImpact -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    DoBulletImpact -->|"call"| ApplyForce_callee
    ObjectDamage_callee["ObjectDamage"]
    DoBulletImpact -->|"call"| ObjectDamage_callee
    Normalise_callee["Normalise"]
    DoBulletImpact -->|"call"| Normalise_callee
    asinf_callee["asinf"]
    DoBulletImpact -->|"call"| asinf_callee
    ReportBulletHit_callee["ReportBulletHit"]
    DoBulletImpact -->|"call"| ReportBulletHit_callee
    GetPad_callee["GetPad"]
    DoBulletImpact -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoBulletImpact -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoBulletImpact -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoBulletImpact -->|"call"| FindPlayerPed_callee
    StartShake_Distance_callee["StartShake_Distance"]
    DoBulletImpact -->|"call"| StartShake_Distance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x805cc4` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x805ce8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x805cf4` | No | Yes | GetWeaponInfo |
| `IsPlayer` | `CPed` | `0x328750` | `0x805d10` | No | Yes | IsPlayer |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x805d24` | No | Yes | ReportCrime |
| `AddTrace` | `CBulletTraces` | `0x32ba00` | `0x805d40` | No | Yes | AddTrace |
| `AddTrace` | `CBulletTraces` | `0x32ba00` | `0x805db4` | No | Yes | AddTrace |
| `GetStatValue` | `CStats` | `0x32a930` | `0x805df0` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x805dfc` | No | Yes | GetStatValue |
| `IncrementStat` | `CStats` | `0x324570` | `0x805e10` | No | Yes | IncrementStat |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x805f18` | Yes | No |  |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x805f3c` | No | Yes | AreInSameGroup |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x31f010` | `0x805f5c` | No | Yes | UpdateStatsWhenWeaponHit |
| `IsPlayer` | `CPed` | `0x328750` | `0x805fac` | No | Yes | IsPlayer |
| `WasGlassHitByBullet` | `CGlass` | `0x324190` | `0x805fcc` | No | Yes | WasGlassHitByBullet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x806024` | Yes | No |  |
| `AddTyreBurst` | `Fx_c` | `0x324700` | `0x806038` | No | Yes | AddTyreBurst |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x806068` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x806090` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x806098` | No | Yes | ~CEventVehicleDamage |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x8060d0` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x8060ec` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x8060f4` | No | Yes | ~CEventVehicleDamage |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x80613c` | No | Yes | IsSphereVisible |
| `AddBulletImpact` | `Fx_c` | `0x319b10` | `0x80619c` | No | Yes | AddBulletImpact |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x8061d0` | No | Yes | IsSphereVisible |
| `AddBulletImpact` | `Fx_c` | `0x319b10` | `0x806230` | No | Yes | AddBulletImpact |
| `Normalise` | `CVector` | `0x32b8a0` | `0x806298` | No | Yes | Normalise |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x8062c8` | No | Yes | asinf |
| `ReportBulletHit` | `CAudioEngine` | `0x32f610` | `0x8062f8` | No | Yes | ReportBulletHit |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x80632c` | No | Yes | GetLocalDirection |
| `IsPlayer` | `CPed` | `0x328750` | `0x80635c` | No | Yes | IsPlayer |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` | `0x8063e0` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x8063fc` | No | Yes | IsPlayer |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x806410` | No | Yes | ReportCrime |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x806414` | No | Yes | Blood |
| `InflictDamage` | `CVehicle` | `0x322d80` | `0x8064a4` | No | Yes | InflictDamage |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x8064bc` | No | Yes | IsSphereVisible |
| `AddBulletImpact` | `Fx_c` | `0x319b10` | `0x80651c` | No | Yes | AddBulletImpact |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x8065a0` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x8065a8` | No | Yes | AddToMovingList |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x806634` | No | Yes | ApplyForce |
| `AddBlood` | `Fx_c` | `0x319970` | `0x806664` | No | Yes | AddBlood |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x8066c4` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x8066ec` | No | Yes | ApplyForce |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x806728` | No | Yes | ObjectDamage |
| `Normalise` | `CVector` | `0x32b8a0` | `0x806760` | No | Yes | Normalise |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x806790` | No | Yes | asinf |
| `ReportBulletHit` | `CAudioEngine` | `0x32f610` | `0x8067c0` | No | Yes | ReportBulletHit |
| `GetPad` | `CPad` | `0x32fa20` | `0x8067e4` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x8067f0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x806810` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x806830` | No | Yes | FindPlayerPed |
| `StartShake_Distance` | `CPad` | `0x32d880` | `0x806860` | No | Yes | StartShake_Distance |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b50` | — | — | INDIRECTION | No | Yes |
| `0x910310` | — | — | DATA | No | Yes |
| `0x801f1c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8020c0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802138` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8030ec` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807254` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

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

